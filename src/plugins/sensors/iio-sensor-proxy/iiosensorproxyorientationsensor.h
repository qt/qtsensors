// Copyright (C) 2016 Alexander Volkov <a.volkov@rusbitech.ru>
// Copyright (C) 2016 The Qt Company Ltd.
// SPDX-License-Identifier: LicenseRef-Qt-Commercial OR LGPL-3.0-only OR GPL-2.0-only OR GPL-3.0-only
// Qt-Security score:significant reason:default

#ifndef IIOSENSORPROXY_ORIENTATIONSENSOR_H
#define IIOSENSORPROXY_ORIENTATIONSENSOR_H

#include "iiosensorproxysensorbase.h"

#include <qorientationsensor.h>

QT_BEGIN_NAMESPACE

namespace QtSensorsPrivate {

class NetHadessSensorProxyInterface;

} // namespace QtSensorsPrivate

class IIOSensorProxyOrientationSensor : public IIOSensorProxySensorBase
{
    Q_OBJECT
public:
    static char const * const id;

    IIOSensorProxyOrientationSensor(QSensor *sensor);
    ~IIOSensorProxyOrientationSensor();

    void start() override;
    void stop() override;

protected:
    void updateProperties(const QVariantMap &changedProperties) override;

private:
    static QString dbusPath();

    void updateOrientation(const QString &orientation);

    QOrientationReading m_reading;
    QtSensorsPrivate::NetHadessSensorProxyInterface *m_sensorProxyInterface;
};


QT_END_NAMESPACE

#endif // IIOSENSORPROXY_ORIENTATIONSENSOR_H

