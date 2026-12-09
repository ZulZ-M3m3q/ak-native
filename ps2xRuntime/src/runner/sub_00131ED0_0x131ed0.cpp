#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00131ED0
// Address: 0x131ed0 - 0x132248
void sub_00131ED0_0x131ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131ED0_0x131ed0");
#endif

    switch (ctx->pc) {
        case 0x131ed0u: goto label_131ed0;
        case 0x131ed4u: goto label_131ed4;
        case 0x131ed8u: goto label_131ed8;
        case 0x131edcu: goto label_131edc;
        case 0x131ee0u: goto label_131ee0;
        case 0x131ee4u: goto label_131ee4;
        case 0x131ee8u: goto label_131ee8;
        case 0x131eecu: goto label_131eec;
        case 0x131ef0u: goto label_131ef0;
        case 0x131ef4u: goto label_131ef4;
        case 0x131ef8u: goto label_131ef8;
        case 0x131efcu: goto label_131efc;
        case 0x131f00u: goto label_131f00;
        case 0x131f04u: goto label_131f04;
        case 0x131f08u: goto label_131f08;
        case 0x131f0cu: goto label_131f0c;
        case 0x131f10u: goto label_131f10;
        case 0x131f14u: goto label_131f14;
        case 0x131f18u: goto label_131f18;
        case 0x131f1cu: goto label_131f1c;
        case 0x131f20u: goto label_131f20;
        case 0x131f24u: goto label_131f24;
        case 0x131f28u: goto label_131f28;
        case 0x131f2cu: goto label_131f2c;
        case 0x131f30u: goto label_131f30;
        case 0x131f34u: goto label_131f34;
        case 0x131f38u: goto label_131f38;
        case 0x131f3cu: goto label_131f3c;
        case 0x131f40u: goto label_131f40;
        case 0x131f44u: goto label_131f44;
        case 0x131f48u: goto label_131f48;
        case 0x131f4cu: goto label_131f4c;
        case 0x131f50u: goto label_131f50;
        case 0x131f54u: goto label_131f54;
        case 0x131f58u: goto label_131f58;
        case 0x131f5cu: goto label_131f5c;
        case 0x131f60u: goto label_131f60;
        case 0x131f64u: goto label_131f64;
        case 0x131f68u: goto label_131f68;
        case 0x131f6cu: goto label_131f6c;
        case 0x131f70u: goto label_131f70;
        case 0x131f74u: goto label_131f74;
        case 0x131f78u: goto label_131f78;
        case 0x131f7cu: goto label_131f7c;
        case 0x131f80u: goto label_131f80;
        case 0x131f84u: goto label_131f84;
        case 0x131f88u: goto label_131f88;
        case 0x131f8cu: goto label_131f8c;
        case 0x131f90u: goto label_131f90;
        case 0x131f94u: goto label_131f94;
        case 0x131f98u: goto label_131f98;
        case 0x131f9cu: goto label_131f9c;
        case 0x131fa0u: goto label_131fa0;
        case 0x131fa4u: goto label_131fa4;
        case 0x131fa8u: goto label_131fa8;
        case 0x131facu: goto label_131fac;
        case 0x131fb0u: goto label_131fb0;
        case 0x131fb4u: goto label_131fb4;
        case 0x131fb8u: goto label_131fb8;
        case 0x131fbcu: goto label_131fbc;
        case 0x131fc0u: goto label_131fc0;
        case 0x131fc4u: goto label_131fc4;
        case 0x131fc8u: goto label_131fc8;
        case 0x131fccu: goto label_131fcc;
        case 0x131fd0u: goto label_131fd0;
        case 0x131fd4u: goto label_131fd4;
        case 0x131fd8u: goto label_131fd8;
        case 0x131fdcu: goto label_131fdc;
        case 0x131fe0u: goto label_131fe0;
        case 0x131fe4u: goto label_131fe4;
        case 0x131fe8u: goto label_131fe8;
        case 0x131fecu: goto label_131fec;
        case 0x131ff0u: goto label_131ff0;
        case 0x131ff4u: goto label_131ff4;
        case 0x131ff8u: goto label_131ff8;
        case 0x131ffcu: goto label_131ffc;
        case 0x132000u: goto label_132000;
        case 0x132004u: goto label_132004;
        case 0x132008u: goto label_132008;
        case 0x13200cu: goto label_13200c;
        case 0x132010u: goto label_132010;
        case 0x132014u: goto label_132014;
        case 0x132018u: goto label_132018;
        case 0x13201cu: goto label_13201c;
        case 0x132020u: goto label_132020;
        case 0x132024u: goto label_132024;
        case 0x132028u: goto label_132028;
        case 0x13202cu: goto label_13202c;
        case 0x132030u: goto label_132030;
        case 0x132034u: goto label_132034;
        case 0x132038u: goto label_132038;
        case 0x13203cu: goto label_13203c;
        case 0x132040u: goto label_132040;
        case 0x132044u: goto label_132044;
        case 0x132048u: goto label_132048;
        case 0x13204cu: goto label_13204c;
        case 0x132050u: goto label_132050;
        case 0x132054u: goto label_132054;
        case 0x132058u: goto label_132058;
        case 0x13205cu: goto label_13205c;
        case 0x132060u: goto label_132060;
        case 0x132064u: goto label_132064;
        case 0x132068u: goto label_132068;
        case 0x13206cu: goto label_13206c;
        case 0x132070u: goto label_132070;
        case 0x132074u: goto label_132074;
        case 0x132078u: goto label_132078;
        case 0x13207cu: goto label_13207c;
        case 0x132080u: goto label_132080;
        case 0x132084u: goto label_132084;
        case 0x132088u: goto label_132088;
        case 0x13208cu: goto label_13208c;
        case 0x132090u: goto label_132090;
        case 0x132094u: goto label_132094;
        case 0x132098u: goto label_132098;
        case 0x13209cu: goto label_13209c;
        case 0x1320a0u: goto label_1320a0;
        case 0x1320a4u: goto label_1320a4;
        case 0x1320a8u: goto label_1320a8;
        case 0x1320acu: goto label_1320ac;
        case 0x1320b0u: goto label_1320b0;
        case 0x1320b4u: goto label_1320b4;
        case 0x1320b8u: goto label_1320b8;
        case 0x1320bcu: goto label_1320bc;
        case 0x1320c0u: goto label_1320c0;
        case 0x1320c4u: goto label_1320c4;
        case 0x1320c8u: goto label_1320c8;
        case 0x1320ccu: goto label_1320cc;
        case 0x1320d0u: goto label_1320d0;
        case 0x1320d4u: goto label_1320d4;
        case 0x1320d8u: goto label_1320d8;
        case 0x1320dcu: goto label_1320dc;
        case 0x1320e0u: goto label_1320e0;
        case 0x1320e4u: goto label_1320e4;
        case 0x1320e8u: goto label_1320e8;
        case 0x1320ecu: goto label_1320ec;
        case 0x1320f0u: goto label_1320f0;
        case 0x1320f4u: goto label_1320f4;
        case 0x1320f8u: goto label_1320f8;
        case 0x1320fcu: goto label_1320fc;
        case 0x132100u: goto label_132100;
        case 0x132104u: goto label_132104;
        case 0x132108u: goto label_132108;
        case 0x13210cu: goto label_13210c;
        case 0x132110u: goto label_132110;
        case 0x132114u: goto label_132114;
        case 0x132118u: goto label_132118;
        case 0x13211cu: goto label_13211c;
        case 0x132120u: goto label_132120;
        case 0x132124u: goto label_132124;
        case 0x132128u: goto label_132128;
        case 0x13212cu: goto label_13212c;
        case 0x132130u: goto label_132130;
        case 0x132134u: goto label_132134;
        case 0x132138u: goto label_132138;
        case 0x13213cu: goto label_13213c;
        case 0x132140u: goto label_132140;
        case 0x132144u: goto label_132144;
        case 0x132148u: goto label_132148;
        case 0x13214cu: goto label_13214c;
        case 0x132150u: goto label_132150;
        case 0x132154u: goto label_132154;
        case 0x132158u: goto label_132158;
        case 0x13215cu: goto label_13215c;
        case 0x132160u: goto label_132160;
        case 0x132164u: goto label_132164;
        case 0x132168u: goto label_132168;
        case 0x13216cu: goto label_13216c;
        case 0x132170u: goto label_132170;
        case 0x132174u: goto label_132174;
        case 0x132178u: goto label_132178;
        case 0x13217cu: goto label_13217c;
        case 0x132180u: goto label_132180;
        case 0x132184u: goto label_132184;
        case 0x132188u: goto label_132188;
        case 0x13218cu: goto label_13218c;
        case 0x132190u: goto label_132190;
        case 0x132194u: goto label_132194;
        case 0x132198u: goto label_132198;
        case 0x13219cu: goto label_13219c;
        case 0x1321a0u: goto label_1321a0;
        case 0x1321a4u: goto label_1321a4;
        case 0x1321a8u: goto label_1321a8;
        case 0x1321acu: goto label_1321ac;
        case 0x1321b0u: goto label_1321b0;
        case 0x1321b4u: goto label_1321b4;
        case 0x1321b8u: goto label_1321b8;
        case 0x1321bcu: goto label_1321bc;
        case 0x1321c0u: goto label_1321c0;
        case 0x1321c4u: goto label_1321c4;
        case 0x1321c8u: goto label_1321c8;
        case 0x1321ccu: goto label_1321cc;
        case 0x1321d0u: goto label_1321d0;
        case 0x1321d4u: goto label_1321d4;
        case 0x1321d8u: goto label_1321d8;
        case 0x1321dcu: goto label_1321dc;
        case 0x1321e0u: goto label_1321e0;
        case 0x1321e4u: goto label_1321e4;
        case 0x1321e8u: goto label_1321e8;
        case 0x1321ecu: goto label_1321ec;
        case 0x1321f0u: goto label_1321f0;
        case 0x1321f4u: goto label_1321f4;
        case 0x1321f8u: goto label_1321f8;
        case 0x1321fcu: goto label_1321fc;
        case 0x132200u: goto label_132200;
        case 0x132204u: goto label_132204;
        case 0x132208u: goto label_132208;
        case 0x13220cu: goto label_13220c;
        case 0x132210u: goto label_132210;
        case 0x132214u: goto label_132214;
        case 0x132218u: goto label_132218;
        case 0x13221cu: goto label_13221c;
        case 0x132220u: goto label_132220;
        case 0x132224u: goto label_132224;
        case 0x132228u: goto label_132228;
        case 0x13222cu: goto label_13222c;
        case 0x132230u: goto label_132230;
        case 0x132234u: goto label_132234;
        case 0x132238u: goto label_132238;
        case 0x13223cu: goto label_13223c;
        case 0x132240u: goto label_132240;
        case 0x132244u: goto label_132244;
        default: break;
    }

    ctx->pc = 0x131ed0u;

label_131ed0:
    // 0x131ed0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x131ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_131ed4:
    // 0x131ed4: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x131ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_131ed8:
    // 0x131ed8: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x131ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_131edc:
    // 0x131edc: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x131edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_131ee0:
    // 0x131ee0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x131ee0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_131ee4:
    // 0x131ee4: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x131ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_131ee8:
    // 0x131ee8: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x131ee8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_131eec:
    // 0x131eec: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x131eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_131ef0:
    // 0x131ef0: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x131ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_131ef4:
    // 0x131ef4: 0x14c00023  bnez        $a2, . + 4 + (0x23 << 2)
label_131ef8:
    if (ctx->pc == 0x131EF8u) {
        ctx->pc = 0x131EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131EF4u;
        // 0x131ef8: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131EFCu;
        goto label_131efc;
    }
    ctx->pc = 0x131EF4u;
    {
        const bool branch_taken_0x131ef4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x131EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131EF4u;
        // 0x131ef8: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131ef4) {
            ctx->pc = 0x131F84u;
            goto label_131f84;
        }
    }
    ctx->pc = 0x131EFCu;
label_131efc:
    // 0x131efc: 0xc04e254  jal         func_138950
label_131f00:
    if (ctx->pc == 0x131F00u) {
        ctx->pc = 0x131F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131EFCu;
        // 0x131f00: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131F04u;
        goto label_131f04;
    }
    ctx->pc = 0x131EFCu;
    SET_GPR_U32(ctx, 31, 0x131F04u);
    ctx->pc = 0x131F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131EFCu;
    // 0x131f00: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x131EFCu, 0x131F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131F04u;
label_131f04:
    // 0x131f04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x131f04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_131f08:
    // 0x131f08: 0xc04e37c  jal         func_138DF0
label_131f0c:
    if (ctx->pc == 0x131F0Cu) {
        ctx->pc = 0x131F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131F08u;
        // 0x131f0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131F10u;
        goto label_131f10;
    }
    ctx->pc = 0x131F08u;
    SET_GPR_U32(ctx, 31, 0x131F10u);
    ctx->pc = 0x131F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131F08u;
    // 0x131f0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x131F08u, 0x131F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131F10u;
label_131f10:
    // 0x131f10: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x131f10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_131f14:
    // 0x131f14: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x131f14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_131f18:
    // 0x131f18: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x131f18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_131f1c:
    // 0x131f1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x131f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_131f20:
    // 0x131f20: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x131f20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_131f24:
    // 0x131f24: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x131f24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_131f28:
    // 0x131f28: 0x1e0f809  jalr        $t7
label_131f2c:
    if (ctx->pc == 0x131F2Cu) {
        ctx->pc = 0x131F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131F28u;
        // 0x131f2c: 0x8e660000  lw          $a2, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131F30u;
        goto label_131f30;
    }
    ctx->pc = 0x131F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x131F30u);
        ctx->pc = 0x131F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131F28u;
        // 0x131f2c: 0x8e660000  lw          $a2, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131F28u, 0x131F30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x131F30u;
label_131f30:
    // 0x131f30: 0xc04e254  jal         func_138950
label_131f34:
    if (ctx->pc == 0x131F34u) {
        ctx->pc = 0x131F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131F30u;
        // 0x131f34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131F38u;
        goto label_131f38;
    }
    ctx->pc = 0x131F30u;
    SET_GPR_U32(ctx, 31, 0x131F38u);
    ctx->pc = 0x131F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131F30u;
    // 0x131f34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x131F30u, 0x131F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131F38u;
label_131f38:
    // 0x131f38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x131f38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_131f3c:
    // 0x131f3c: 0xc04e37c  jal         func_138DF0
label_131f40:
    if (ctx->pc == 0x131F40u) {
        ctx->pc = 0x131F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131F3Cu;
        // 0x131f40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131F44u;
        goto label_131f44;
    }
    ctx->pc = 0x131F3Cu;
    SET_GPR_U32(ctx, 31, 0x131F44u);
    ctx->pc = 0x131F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131F3Cu;
    // 0x131f40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x131F3Cu, 0x131F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131F44u;
label_131f44:
    // 0x131f44: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x131f44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_131f48:
    // 0x131f48: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x131f48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_131f4c:
    // 0x131f4c: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x131f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_131f50:
    // 0x131f50: 0x40f809  jalr        $v0
label_131f54:
    if (ctx->pc == 0x131F54u) {
        ctx->pc = 0x131F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131F50u;
        // 0x131f54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131F58u;
        goto label_131f58;
    }
    ctx->pc = 0x131F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x131F58u);
        ctx->pc = 0x131F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131F50u;
        // 0x131f54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131F50u, 0x131F58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x131F58u;
label_131f58:
    // 0x131f58: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x131f58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_131f5c:
    // 0x131f5c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x131f5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_131f60:
    // 0x131f60: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x131f60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_131f64:
    // 0x131f64: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x131f64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_131f68:
    // 0x131f68: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x131f68u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
label_131f6c:
    // 0x131f6c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x131f6cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_131f70:
    // 0x131f70: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x131f70u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_131f74:
    // 0x131f74: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x131f74u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_131f78:
    // 0x131f78: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x131f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_131f7c:
    // 0x131f7c: 0x3e00008  jr          $ra
label_131f80:
    if (ctx->pc == 0x131F80u) {
        ctx->pc = 0x131F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131F7Cu;
        // 0x131f80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131F84u;
        goto label_131f84;
    }
    ctx->pc = 0x131F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131F7Cu;
        // 0x131f80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131F84u;
label_131f84:
    // 0x131f84: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x131f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
label_131f88:
    // 0x131f88: 0xc040df4  jal         func_1037D0
label_131f8c:
    if (ctx->pc == 0x131F8Cu) {
        ctx->pc = 0x131F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131F88u;
        // 0x131f8c: 0xffa00010  sd          $zero, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131F90u;
        goto label_131f90;
    }
    ctx->pc = 0x131F88u;
    SET_GPR_U32(ctx, 31, 0x131F90u);
    ctx->pc = 0x131F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131F88u;
    // 0x131f8c: 0xffa00010  sd          $zero, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x131F88u, 0x131F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131F90u;
label_131f90:
    // 0x131f90: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x131f90u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_131f94:
    // 0x131f94: 0xc040b08  jal         func_102C20
label_131f98:
    if (ctx->pc == 0x131F98u) {
        ctx->pc = 0x131F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131F94u;
        // 0x131f98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131F9Cu;
        goto label_131f9c;
    }
    ctx->pc = 0x131F94u;
    SET_GPR_U32(ctx, 31, 0x131F9Cu);
    ctx->pc = 0x131F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131F94u;
    // 0x131f98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C20u, 0x131F94u, 0x131F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131F9Cu;
label_131f9c:
    // 0x131f9c: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x131f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_131fa0:
    // 0x131fa0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x131fa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_131fa4:
    // 0x131fa4: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x131fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_131fa8:
    // 0x131fa8: 0x40f809  jalr        $v0
label_131fac:
    if (ctx->pc == 0x131FACu) {
        ctx->pc = 0x131FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131FA8u;
        // 0x131fac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131FB0u;
        goto label_131fb0;
    }
    ctx->pc = 0x131FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x131FB0u);
        ctx->pc = 0x131FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131FA8u;
        // 0x131fac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131FA8u, 0x131FB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x131FB0u;
label_131fb0:
    // 0x131fb0: 0x2442ffef  addiu       $v0, $v0, -0x11
    ctx->pc = 0x131fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967279));
label_131fb4:
    // 0x131fb4: 0x2c4f000b  sltiu       $t7, $v0, 0xB
    ctx->pc = 0x131fb4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_131fb8:
    // 0x131fb8: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
label_131fbc:
    if (ctx->pc == 0x131FBCu) {
        ctx->pc = 0x131FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131FB8u;
        // 0x131fbc: 0x3c0e0036  lui         $t6, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131FC0u;
        goto label_131fc0;
    }
    ctx->pc = 0x131FB8u;
    {
        const bool branch_taken_0x131fb8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x131FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131FB8u;
        // 0x131fbc: 0x3c0e0036  lui         $t6, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131fb8) {
            ctx->pc = 0x132010u;
            goto label_132010;
        }
    }
    ctx->pc = 0x131FC0u;
label_131fc0:
    // 0x131fc0: 0x27880  sll         $t7, $v0, 2
    ctx->pc = 0x131fc0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_131fc4:
    // 0x131fc4: 0x25cecd1c  addiu       $t6, $t6, -0x32E4
    ctx->pc = 0x131fc4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294954268));
label_131fc8:
    // 0x131fc8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x131fc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_131fcc:
    // 0x131fcc: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x131fccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_131fd0:
    // 0x131fd0: 0x1a00008  jr          $t5
label_131fd4:
    if (ctx->pc == 0x131FD4u) {
        ctx->pc = 0x131FD8u;
        goto label_131fd8;
    }
    ctx->pc = 0x131FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x131FD8u: goto label_131fd8;
            case 0x132010u: goto label_132010;
            case 0x1320E8u: goto label_1320e8;
            case 0x132128u: goto label_132128;
            case 0x13215Cu: goto label_13215c;
            case 0x132178u: goto label_132178;
            case 0x1321B8u: goto label_1321b8;
            case 0x1321D0u: goto label_1321d0;
            case 0x1321F0u: goto label_1321f0;
            case 0x132208u: goto label_132208;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131FD0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x131FD8u;
label_131fd8:
    // 0x131fd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x131fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_131fdc:
    // 0x131fdc: 0xc040af6  jal         func_102BD8
label_131fe0:
    if (ctx->pc == 0x131FE0u) {
        ctx->pc = 0x131FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131FDCu;
        // 0x131fe0: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131FE4u;
        goto label_131fe4;
    }
    ctx->pc = 0x131FDCu;
    SET_GPR_U32(ctx, 31, 0x131FE4u);
    ctx->pc = 0x131FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131FDCu;
    // 0x131fe0: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102BD8u, 0x131FDCu, 0x131FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131FE4u;
label_131fe4:
    // 0x131fe4: 0x8f8f8990  lw          $t7, -0x7670($gp)
    ctx->pc = 0x131fe4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936976)));
label_131fe8:
    // 0x131fe8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x131fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_131fec:
    // 0x131fec: 0x8f8e8994  lw          $t6, -0x766C($gp)
    ctx->pc = 0x131fecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936980)));
label_131ff0:
    // 0x131ff0: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x131ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_131ff4:
    // 0x131ff4: 0x1e2700b  movn        $t6, $t7, $v0
    ctx->pc = 0x131ff4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 15));
label_131ff8:
    // 0x131ff8: 0xc040af6  jal         func_102BD8
label_131ffc:
    if (ctx->pc == 0x131FFCu) {
        ctx->pc = 0x131FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131FF8u;
        // 0x131ffc: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132000u;
        goto label_132000;
    }
    ctx->pc = 0x131FF8u;
    SET_GPR_U32(ctx, 31, 0x132000u);
    ctx->pc = 0x131FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131FF8u;
    // 0x131ffc: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102BD8u, 0x131FF8u, 0x132000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132000u;
label_132000:
    // 0x132000: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x132000u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_132004:
    // 0x132004: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x132004u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_132008:
    // 0x132008: 0x1c2780a  movz        $t7, $t6, $v0
    ctx->pc = 0x132008u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 14));
label_13200c:
    // 0x13200c: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x13200cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_132010:
    // 0x132010: 0xc04e254  jal         func_138950
label_132014:
    if (ctx->pc == 0x132014u) {
        ctx->pc = 0x132014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132010u;
        // 0x132014: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132018u;
        goto label_132018;
    }
    ctx->pc = 0x132010u;
    SET_GPR_U32(ctx, 31, 0x132018u);
    ctx->pc = 0x132014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132010u;
    // 0x132014: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x132010u, 0x132018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132018u;
label_132018:
    // 0x132018: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x132018u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13201c:
    // 0x13201c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13201cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132020:
    // 0x132020: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x132020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_132024:
    // 0x132024: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x132024u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_132028:
    // 0x132028: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x132028u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_13202c:
    // 0x13202c: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x13202cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_132030:
    // 0x132030: 0x1c0f809  jalr        $t6
label_132034:
    if (ctx->pc == 0x132034u) {
        ctx->pc = 0x132034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132030u;
        // 0x132034: 0x8fa80000  lw          $t0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132038u;
        goto label_132038;
    }
    ctx->pc = 0x132030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x132038u);
        ctx->pc = 0x132034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132030u;
        // 0x132034: 0x8fa80000  lw          $t0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132030u, 0x132038u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132038u;
label_132038:
    // 0x132038: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x132038u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_13203c:
    // 0x13203c: 0x11e0ffbc  beqz        $t7, . + 4 + (-0x44 << 2)
label_132040:
    if (ctx->pc == 0x132040u) {
        ctx->pc = 0x132040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13203Cu;
        // 0x132040: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132044u;
        goto label_132044;
    }
    ctx->pc = 0x13203Cu;
    {
        const bool branch_taken_0x13203c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x132040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13203Cu;
        // 0x132040: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13203c) {
            ctx->pc = 0x131F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131f30;
        }
    }
    ctx->pc = 0x132044u;
label_132044:
    // 0x132044: 0xc04e254  jal         func_138950
label_132048:
    if (ctx->pc == 0x132048u) {
        ctx->pc = 0x132048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132044u;
        // 0x132048: 0x3c100038  lui         $s0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13204Cu;
        goto label_13204c;
    }
    ctx->pc = 0x132044u;
    SET_GPR_U32(ctx, 31, 0x13204Cu);
    ctx->pc = 0x132048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132044u;
    // 0x132048: 0x3c100038  lui         $s0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x132044u, 0x13204Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13204Cu;
label_13204c:
    // 0x13204c: 0x2610a508  addiu       $s0, $s0, -0x5AF8
    ctx->pc = 0x13204cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944008));
label_132050:
    // 0x132050: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x132050u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_132054:
    // 0x132054: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x132054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132058:
    // 0x132058: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x132058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_13205c:
    // 0x13205c: 0x40f809  jalr        $v0
label_132060:
    if (ctx->pc == 0x132060u) {
        ctx->pc = 0x132060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13205Cu;
        // 0x132060: 0x8f858988  lw          $a1, -0x7678($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936968)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132064u;
        goto label_132064;
    }
    ctx->pc = 0x13205Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x132064u);
        ctx->pc = 0x132060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13205Cu;
        // 0x132060: 0x8f858988  lw          $a1, -0x7678($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936968)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13205Cu, 0x132064u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132064u;
label_132064:
    // 0x132064: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x132064u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132068:
    // 0x132068: 0xc04e254  jal         func_138950
label_13206c:
    if (ctx->pc == 0x13206Cu) {
        ctx->pc = 0x13206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132068u;
        // 0x13206c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132070u;
        goto label_132070;
    }
    ctx->pc = 0x132068u;
    SET_GPR_U32(ctx, 31, 0x132070u);
    ctx->pc = 0x13206Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132068u;
    // 0x13206c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x132068u, 0x132070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132070u;
label_132070:
    // 0x132070: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x132070u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_132074:
    // 0x132074: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x132074u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_132078:
    // 0x132078: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x132078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_13207c:
    // 0x13207c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x13207cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_132080:
    // 0x132080: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x132080u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_132084:
    // 0x132084: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x132084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132088:
    // 0x132088: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x132088u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_13208c:
    // 0x13208c: 0x1c0f809  jalr        $t6
label_132090:
    if (ctx->pc == 0x132090u) {
        ctx->pc = 0x132090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13208Cu;
        // 0x132090: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132094u;
        goto label_132094;
    }
    ctx->pc = 0x13208Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x132094u);
        ctx->pc = 0x132090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13208Cu;
        // 0x132090: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13208Cu, 0x132094u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132094u;
label_132094:
    // 0x132094: 0xc04e254  jal         func_138950
label_132098:
    if (ctx->pc == 0x132098u) {
        ctx->pc = 0x132098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132094u;
        // 0x132098: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13209Cu;
        goto label_13209c;
    }
    ctx->pc = 0x132094u;
    SET_GPR_U32(ctx, 31, 0x13209Cu);
    ctx->pc = 0x132098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132094u;
    // 0x132098: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x132094u, 0x13209Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13209Cu;
label_13209c:
    // 0x13209c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x13209cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1320a0:
    // 0x1320a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1320a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1320a4:
    // 0x1320a4: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1320a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1320a8:
    // 0x1320a8: 0x40f809  jalr        $v0
label_1320ac:
    if (ctx->pc == 0x1320ACu) {
        ctx->pc = 0x1320ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1320A8u;
        // 0x1320ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1320B0u;
        goto label_1320b0;
    }
    ctx->pc = 0x1320A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1320B0u);
        ctx->pc = 0x1320ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1320A8u;
        // 0x1320ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1320A8u, 0x1320B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1320B0u;
label_1320b0:
    // 0x1320b0: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1320b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_1320b4:
    // 0x1320b4: 0xc04e254  jal         func_138950
label_1320b8:
    if (ctx->pc == 0x1320B8u) {
        ctx->pc = 0x1320B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1320B4u;
        // 0x1320b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1320BCu;
        goto label_1320bc;
    }
    ctx->pc = 0x1320B4u;
    SET_GPR_U32(ctx, 31, 0x1320BCu);
    ctx->pc = 0x1320B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1320B4u;
    // 0x1320b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x1320B4u, 0x1320BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1320BCu;
label_1320bc:
    // 0x1320bc: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1320bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1320c0:
    // 0x1320c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1320c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1320c4:
    // 0x1320c4: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1320c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1320c8:
    // 0x1320c8: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x1320c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1320cc:
    // 0x1320cc: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x1320ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1320d0:
    // 0x1320d0: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x1320d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
label_1320d4:
    // 0x1320d4: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x1320d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1320d8:
    // 0x1320d8: 0x1c0f809  jalr        $t6
label_1320dc:
    if (ctx->pc == 0x1320DCu) {
        ctx->pc = 0x1320DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1320D8u;
        // 0x1320dc: 0x8fa80004  lw          $t0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1320E0u;
        goto label_1320e0;
    }
    ctx->pc = 0x1320D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1320E0u);
        ctx->pc = 0x1320DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1320D8u;
        // 0x1320dc: 0x8fa80004  lw          $t0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1320D8u, 0x1320E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1320E0u;
label_1320e0:
    // 0x1320e0: 0x1000ff93  b           . + 4 + (-0x6D << 2)
label_1320e4:
    if (ctx->pc == 0x1320E4u) {
        ctx->pc = 0x1320E8u;
        goto label_1320e8;
    }
    ctx->pc = 0x1320E0u;
    {
        const bool branch_taken_0x1320e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1320e0) {
            ctx->pc = 0x131F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131f30;
        }
    }
    ctx->pc = 0x1320E8u;
label_1320e8:
    // 0x1320e8: 0xc040b50  jal         func_102D40
label_1320ec:
    if (ctx->pc == 0x1320ECu) {
        ctx->pc = 0x1320ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1320E8u;
        // 0x1320ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1320F0u;
        goto label_1320f0;
    }
    ctx->pc = 0x1320E8u;
    SET_GPR_U32(ctx, 31, 0x1320F0u);
    ctx->pc = 0x1320ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1320E8u;
    // 0x1320ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102D40u, 0x1320E8u, 0x1320F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1320F0u;
label_1320f0:
    // 0x1320f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1320f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1320f4:
    // 0x1320f4: 0xc040b54  jal         func_102D50
label_1320f8:
    if (ctx->pc == 0x1320F8u) {
        ctx->pc = 0x1320F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1320F4u;
        // 0x1320f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1320FCu;
        goto label_1320fc;
    }
    ctx->pc = 0x1320F4u;
    SET_GPR_U32(ctx, 31, 0x1320FCu);
    ctx->pc = 0x1320F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1320F4u;
    // 0x1320f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102D50u, 0x1320F4u, 0x1320FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1320FCu;
label_1320fc:
    // 0x1320fc: 0x240f03e8  addiu       $t7, $zero, 0x3E8
    ctx->pc = 0x1320fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_132100:
    // 0x132100: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x132100u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_132104:
    // 0x132104: 0x20f001b  divu        $zero, $s0, $t7
    ctx->pc = 0x132104u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
label_132108:
    // 0x132108: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x132108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_13210c:
    // 0x13210c: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
label_132110:
    if (ctx->pc == 0x132110u) {
        ctx->pc = 0x132110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13210Cu;
        // 0x132110: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x132114u;
        goto label_132114;
    }
    ctx->pc = 0x13210Cu;
    {
        const bool branch_taken_0x13210c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x13210c) {
            ctx->pc = 0x132110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13210Cu;
            // 0x132110: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x132114u;
            goto label_132114;
        }
    }
    ctx->pc = 0x132114u;
label_132114:
    // 0x132114: 0xc04db12  jal         func_136C48
label_132118:
    if (ctx->pc == 0x132118u) {
        ctx->pc = 0x132118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132114u;
        // 0x132118: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x13211Cu;
        goto label_13211c;
    }
    ctx->pc = 0x132114u;
    SET_GPR_U32(ctx, 31, 0x13211Cu);
    ctx->pc = 0x132118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132114u;
    // 0x132118: 0x2010  mfhi        $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ctx->hi);
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x132114u, 0x13211Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13211Cu;
label_13211c:
    // 0x13211c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x13211cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_132120:
    // 0x132120: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
label_132124:
    if (ctx->pc == 0x132124u) {
        ctx->pc = 0x132124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132120u;
        // 0x132124: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132128u;
        goto label_132128;
    }
    ctx->pc = 0x132120u;
    {
        const bool branch_taken_0x132120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132120u;
        // 0x132124: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132120) {
            ctx->pc = 0x132010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132010;
        }
    }
    ctx->pc = 0x132128u;
label_132128:
    // 0x132128: 0xc040da0  jal         func_103680
label_13212c:
    if (ctx->pc == 0x13212Cu) {
        ctx->pc = 0x13212Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132128u;
        // 0x13212c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132130u;
        goto label_132130;
    }
    ctx->pc = 0x132128u;
    SET_GPR_U32(ctx, 31, 0x132130u);
    ctx->pc = 0x13212Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132128u;
    // 0x13212c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103680u, 0x132128u, 0x132130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132130u;
label_132130:
    // 0x132130: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_132134:
    if (ctx->pc == 0x132134u) {
        ctx->pc = 0x132134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132130u;
        // 0x132134: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132138u;
        goto label_132138;
    }
    ctx->pc = 0x132130u;
    {
        const bool branch_taken_0x132130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x132134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132130u;
        // 0x132134: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132130) {
            ctx->pc = 0x13214Cu;
            goto label_13214c;
        }
    }
    ctx->pc = 0x132138u;
label_132138:
    // 0x132138: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x132138u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
label_13213c:
    // 0x13213c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x13213cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_132140:
    // 0x132140: 0x25efcd10  addiu       $t7, $t7, -0x32F0
    ctx->pc = 0x132140u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294954256));
label_132144:
    // 0x132144: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
label_132148:
    if (ctx->pc == 0x132148u) {
        ctx->pc = 0x132148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132144u;
        // 0x132148: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13214Cu;
        goto label_13214c;
    }
    ctx->pc = 0x132144u;
    {
        const bool branch_taken_0x132144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132144u;
        // 0x132148: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132144) {
            ctx->pc = 0x132010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132010;
        }
    }
    ctx->pc = 0x13214Cu;
label_13214c:
    // 0x13214c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x13214cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
label_132150:
    // 0x132150: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x132150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
label_132154:
    // 0x132154: 0x1000fffb  b           . + 4 + (-0x5 << 2)
label_132158:
    if (ctx->pc == 0x132158u) {
        ctx->pc = 0x132158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132154u;
        // 0x132158: 0x25efccd0  addiu       $t7, $t7, -0x3330 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294954192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13215Cu;
        goto label_13215c;
    }
    ctx->pc = 0x132154u;
    {
        const bool branch_taken_0x132154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132154u;
        // 0x132158: 0x25efccd0  addiu       $t7, $t7, -0x3330 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294954192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132154) {
            ctx->pc = 0x132144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132144;
        }
    }
    ctx->pc = 0x13215Cu;
label_13215c:
    // 0x13215c: 0x102103  sra         $a0, $s0, 4
    ctx->pc = 0x13215cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 4));
label_132160:
    // 0x132160: 0xc04db8e  jal         func_136E38
label_132164:
    if (ctx->pc == 0x132164u) {
        ctx->pc = 0x132164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132160u;
        // 0x132164: 0x30840001  andi        $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x132168u;
        goto label_132168;
    }
    ctx->pc = 0x132160u;
    SET_GPR_U32(ctx, 31, 0x132168u);
    ctx->pc = 0x132164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132160u;
    // 0x132164: 0x30840001  andi        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x136E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136E38u, 0x132160u, 0x132168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132168u;
label_132168:
    // 0x132168: 0x1078fa  dsrl        $t7, $s0, 3
    ctx->pc = 0x132168u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) >> 3);
label_13216c:
    // 0x13216c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x13216cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_132170:
    // 0x132170: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
label_132174:
    if (ctx->pc == 0x132174u) {
        ctx->pc = 0x132174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132170u;
        // 0x132174: 0x31ef0002  andi        $t7, $t7, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x132178u;
        goto label_132178;
    }
    ctx->pc = 0x132170u;
    {
        const bool branch_taken_0x132170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132170u;
        // 0x132174: 0x31ef0002  andi        $t7, $t7, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x132170) {
            ctx->pc = 0x13200Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13200c;
        }
    }
    ctx->pc = 0x132178u;
label_132178:
    // 0x132178: 0x8f898978  lw          $t1, -0x7688($gp)
    ctx->pc = 0x132178u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936952)));
label_13217c:
    // 0x13217c: 0x320b0004  andi        $t3, $s0, 0x4
    ctx->pc = 0x13217cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
label_132180:
    // 0x132180: 0x8f8e8988  lw          $t6, -0x7678($gp)
    ctx->pc = 0x132180u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936968)));
label_132184:
    // 0x132184: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x132184u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_132188:
    // 0x132188: 0x320c0008  andi        $t4, $s0, 0x8
    ctx->pc = 0x132188u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
label_13218c:
    // 0x13218c: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x13218cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_132190:
    // 0x132190: 0x1c0502d  daddu       $t2, $t6, $zero
    ctx->pc = 0x132190u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_132194:
    // 0x132194: 0x12b500b  movn        $t2, $t1, $t3
    ctx->pc = 0x132194u;
    if (GPR_U64(ctx, 11) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 9));
label_132198:
    // 0x132198: 0xb780a  movz        $t7, $zero, $t3
    ctx->pc = 0x132198u;
    if (GPR_U64(ctx, 11) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
label_13219c:
    // 0x13219c: 0x12c700b  movn        $t6, $t1, $t4
    ctx->pc = 0x13219cu;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 9));
label_1321a0:
    // 0x1321a0: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x1321a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
label_1321a4:
    // 0x1321a4: 0xc680a  movz        $t5, $zero, $t4
    ctx->pc = 0x1321a4u;
    if (GPR_U64(ctx, 12) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
label_1321a8:
    // 0x1321a8: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x1321a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_1321ac:
    // 0x1321ac: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x1321acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
label_1321b0:
    // 0x1321b0: 0x1000ff97  b           . + 4 + (-0x69 << 2)
label_1321b4:
    if (ctx->pc == 0x1321B4u) {
        ctx->pc = 0x1321B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1321B0u;
        // 0x1321b4: 0xafad0014  sw          $t5, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1321B8u;
        goto label_1321b8;
    }
    ctx->pc = 0x1321B0u;
    {
        const bool branch_taken_0x1321b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1321B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1321B0u;
        // 0x1321b4: 0xafad0014  sw          $t5, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1321b0) {
            ctx->pc = 0x132010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132010;
        }
    }
    ctx->pc = 0x1321B8u;
label_1321b8:
    // 0x1321b8: 0x102043  sra         $a0, $s0, 1
    ctx->pc = 0x1321b8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 1));
label_1321bc:
    // 0x1321bc: 0xc04db8e  jal         func_136E38
label_1321c0:
    if (ctx->pc == 0x1321C0u) {
        ctx->pc = 0x1321C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1321BCu;
        // 0x1321c0: 0x30840001  andi        $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1321C4u;
        goto label_1321c4;
    }
    ctx->pc = 0x1321BCu;
    SET_GPR_U32(ctx, 31, 0x1321C4u);
    ctx->pc = 0x1321C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1321BCu;
    // 0x1321c0: 0x30840001  andi        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x136E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136E38u, 0x1321BCu, 0x1321C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1321C4u;
label_1321c4:
    // 0x1321c4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1321c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_1321c8:
    // 0x1321c8: 0x1000ff90  b           . + 4 + (-0x70 << 2)
label_1321cc:
    if (ctx->pc == 0x1321CCu) {
        ctx->pc = 0x1321CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1321C8u;
        // 0x1321cc: 0x320f0002  andi        $t7, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1321D0u;
        goto label_1321d0;
    }
    ctx->pc = 0x1321C8u;
    {
        const bool branch_taken_0x1321c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1321CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1321C8u;
        // 0x1321cc: 0x320f0002  andi        $t7, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1321c8) {
            ctx->pc = 0x13200Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13200c;
        }
    }
    ctx->pc = 0x1321D0u;
label_1321d0:
    // 0x1321d0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x1321d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_1321d4:
    // 0x1321d4: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x1321d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1321d8:
    // 0x1321d8: 0xc04db8e  jal         func_136E38
label_1321dc:
    if (ctx->pc == 0x1321DCu) {
        ctx->pc = 0x1321DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1321D8u;
        // 0x1321dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1321E0u;
        goto label_1321e0;
    }
    ctx->pc = 0x1321D8u;
    SET_GPR_U32(ctx, 31, 0x1321E0u);
    ctx->pc = 0x1321DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1321D8u;
    // 0x1321dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136E38u, 0x1321D8u, 0x1321E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1321E0u;
label_1321e0:
    // 0x1321e0: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x1321e0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_1321e4:
    // 0x1321e4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1321e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_1321e8:
    // 0x1321e8: 0x1000ff89  b           . + 4 + (-0x77 << 2)
label_1321ec:
    if (ctx->pc == 0x1321ECu) {
        ctx->pc = 0x1321ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1321E8u;
        // 0x1321ec: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1321F0u;
        goto label_1321f0;
    }
    ctx->pc = 0x1321E8u;
    {
        const bool branch_taken_0x1321e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1321ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1321E8u;
        // 0x1321ec: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1321e8) {
            ctx->pc = 0x132010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132010;
        }
    }
    ctx->pc = 0x1321F0u;
label_1321f0:
    // 0x1321f0: 0x8f898978  lw          $t1, -0x7688($gp)
    ctx->pc = 0x1321f0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936952)));
label_1321f4:
    // 0x1321f4: 0x320b0100  andi        $t3, $s0, 0x100
    ctx->pc = 0x1321f4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)256);
label_1321f8:
    // 0x1321f8: 0x8f8e8988  lw          $t6, -0x7678($gp)
    ctx->pc = 0x1321f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936968)));
label_1321fc:
    // 0x1321fc: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1321fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_132200:
    // 0x132200: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
label_132204:
    if (ctx->pc == 0x132204u) {
        ctx->pc = 0x132204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132200u;
        // 0x132204: 0x320c0200  andi        $t4, $s0, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        ctx->pc = 0x132208u;
        goto label_132208;
    }
    ctx->pc = 0x132200u;
    {
        const bool branch_taken_0x132200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132200u;
        // 0x132204: 0x320c0200  andi        $t4, $s0, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x132200) {
            ctx->pc = 0x13218Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13218c;
        }
    }
    ctx->pc = 0x132208u;
label_132208:
    // 0x132208: 0x8f8e8988  lw          $t6, -0x7678($gp)
    ctx->pc = 0x132208u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936968)));
label_13220c:
    // 0x13220c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x13220cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_132210:
    // 0x132210: 0x8f898978  lw          $t1, -0x7688($gp)
    ctx->pc = 0x132210u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936952)));
label_132214:
    // 0x132214: 0x320b0400  andi        $t3, $s0, 0x400
    ctx->pc = 0x132214u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1024);
label_132218:
    // 0x132218: 0x320c0800  andi        $t4, $s0, 0x800
    ctx->pc = 0x132218u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2048);
label_13221c:
    // 0x13221c: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x13221cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_132220:
    // 0x132220: 0x1c0502d  daddu       $t2, $t6, $zero
    ctx->pc = 0x132220u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_132224:
    // 0x132224: 0xb780a  movz        $t7, $zero, $t3
    ctx->pc = 0x132224u;
    if (GPR_U64(ctx, 11) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
label_132228:
    // 0x132228: 0x12b500b  movn        $t2, $t1, $t3
    ctx->pc = 0x132228u;
    if (GPR_U64(ctx, 11) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 9));
label_13222c:
    // 0x13222c: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x13222cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
label_132230:
    // 0x132230: 0x12c700b  movn        $t6, $t1, $t4
    ctx->pc = 0x132230u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 9));
label_132234:
    // 0x132234: 0xafaa0004  sw          $t2, 0x4($sp)
    ctx->pc = 0x132234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 10));
label_132238:
    // 0x132238: 0xc680a  movz        $t5, $zero, $t4
    ctx->pc = 0x132238u;
    if (GPR_U64(ctx, 12) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
label_13223c:
    // 0x13223c: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x13223cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
label_132240:
    // 0x132240: 0x1000ff73  b           . + 4 + (-0x8D << 2)
label_132244:
    if (ctx->pc == 0x132244u) {
        ctx->pc = 0x132244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132240u;
        // 0x132244: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132248u;
        goto label_fallthrough_0x132240;
    }
    ctx->pc = 0x132240u;
    {
        const bool branch_taken_0x132240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132240u;
        // 0x132244: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132240) {
            ctx->pc = 0x132010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132010;
        }
    }
label_fallthrough_0x132240:
    ctx->pc = 0x132248u;
}
