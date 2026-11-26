// Copyright (C) 2016 Alexander Volkov <a.volkov@rusbitech.ru>
// Copyright (C) 2016 The Qt Company Ltd.
// SPDX-License-Identifier: LicenseRef-Qt-Commercial OR LGPL-3.0-only OR GPL-2.0-only OR GPL-3.0-only
// Qt-Security score:significant reason:default

#ifndef IIOSENSORPROXY_LIGHTSENSOR_H
#define IIOSENSORPROXY_LIGHTSENSOR_H

#include "iiosensorproxysensorbase.h"

#include <qlightsensor.h>

QT_BEGIN_NAMESPACE

namespace QtSensorsPrivate {

class NetHadessSensorProxyInterface;

} // namespace QtSensorsPrivate

class IIOSensorProxyLightSensor : public IIOSensorProxySensorBase
{
    Q_OBJECT
public:
    static char const * const id;

    IIOSensorProxyLightSensor(QSensor *sensor);
    ~IIOSensorProxyLightSensor();

    void start() override;
    void stop() override;

protected:
    void updateProperties(const QVariantMap &changedProperties) override;

private:
    static QString dbusPath();

    void updateLightLevel(double lux);

    QLightReading m_reading;
    QtSensorsPrivate::NetHadessSensorProxyInterface *m_sensorProxyInterface;
};


QT_END_NAMESPACE

#endif // IIOSENSORPROXY_LIGHTSENSOR_H

