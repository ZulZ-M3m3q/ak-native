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

// Function: sub_00248EF0
// Address: 0x248ef0 - 0x249158
void sub_00248EF0_0x248ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248EF0_0x248ef0");
#endif

    switch (ctx->pc) {
        case 0x248ef0u: goto label_248ef0;
        case 0x248ef4u: goto label_248ef4;
        case 0x248ef8u: goto label_248ef8;
        case 0x248efcu: goto label_248efc;
        case 0x248f00u: goto label_248f00;
        case 0x248f04u: goto label_248f04;
        case 0x248f08u: goto label_248f08;
        case 0x248f0cu: goto label_248f0c;
        case 0x248f10u: goto label_248f10;
        case 0x248f14u: goto label_248f14;
        case 0x248f18u: goto label_248f18;
        case 0x248f1cu: goto label_248f1c;
        case 0x248f20u: goto label_248f20;
        case 0x248f24u: goto label_248f24;
        case 0x248f28u: goto label_248f28;
        case 0x248f2cu: goto label_248f2c;
        case 0x248f30u: goto label_248f30;
        case 0x248f34u: goto label_248f34;
        case 0x248f38u: goto label_248f38;
        case 0x248f3cu: goto label_248f3c;
        case 0x248f40u: goto label_248f40;
        case 0x248f44u: goto label_248f44;
        case 0x248f48u: goto label_248f48;
        case 0x248f4cu: goto label_248f4c;
        case 0x248f50u: goto label_248f50;
        case 0x248f54u: goto label_248f54;
        case 0x248f58u: goto label_248f58;
        case 0x248f5cu: goto label_248f5c;
        case 0x248f60u: goto label_248f60;
        case 0x248f64u: goto label_248f64;
        case 0x248f68u: goto label_248f68;
        case 0x248f6cu: goto label_248f6c;
        case 0x248f70u: goto label_248f70;
        case 0x248f74u: goto label_248f74;
        case 0x248f78u: goto label_248f78;
        case 0x248f7cu: goto label_248f7c;
        case 0x248f80u: goto label_248f80;
        case 0x248f84u: goto label_248f84;
        case 0x248f88u: goto label_248f88;
        case 0x248f8cu: goto label_248f8c;
        case 0x248f90u: goto label_248f90;
        case 0x248f94u: goto label_248f94;
        case 0x248f98u: goto label_248f98;
        case 0x248f9cu: goto label_248f9c;
        case 0x248fa0u: goto label_248fa0;
        case 0x248fa4u: goto label_248fa4;
        case 0x248fa8u: goto label_248fa8;
        case 0x248facu: goto label_248fac;
        case 0x248fb0u: goto label_248fb0;
        case 0x248fb4u: goto label_248fb4;
        case 0x248fb8u: goto label_248fb8;
        case 0x248fbcu: goto label_248fbc;
        case 0x248fc0u: goto label_248fc0;
        case 0x248fc4u: goto label_248fc4;
        case 0x248fc8u: goto label_248fc8;
        case 0x248fccu: goto label_248fcc;
        case 0x248fd0u: goto label_248fd0;
        case 0x248fd4u: goto label_248fd4;
        case 0x248fd8u: goto label_248fd8;
        case 0x248fdcu: goto label_248fdc;
        case 0x248fe0u: goto label_248fe0;
        case 0x248fe4u: goto label_248fe4;
        case 0x248fe8u: goto label_248fe8;
        case 0x248fecu: goto label_248fec;
        case 0x248ff0u: goto label_248ff0;
        case 0x248ff4u: goto label_248ff4;
        case 0x248ff8u: goto label_248ff8;
        case 0x248ffcu: goto label_248ffc;
        case 0x249000u: goto label_249000;
        case 0x249004u: goto label_249004;
        case 0x249008u: goto label_249008;
        case 0x24900cu: goto label_24900c;
        case 0x249010u: goto label_249010;
        case 0x249014u: goto label_249014;
        case 0x249018u: goto label_249018;
        case 0x24901cu: goto label_24901c;
        case 0x249020u: goto label_249020;
        case 0x249024u: goto label_249024;
        case 0x249028u: goto label_249028;
        case 0x24902cu: goto label_24902c;
        case 0x249030u: goto label_249030;
        case 0x249034u: goto label_249034;
        case 0x249038u: goto label_249038;
        case 0x24903cu: goto label_24903c;
        case 0x249040u: goto label_249040;
        case 0x249044u: goto label_249044;
        case 0x249048u: goto label_249048;
        case 0x24904cu: goto label_24904c;
        case 0x249050u: goto label_249050;
        case 0x249054u: goto label_249054;
        case 0x249058u: goto label_249058;
        case 0x24905cu: goto label_24905c;
        case 0x249060u: goto label_249060;
        case 0x249064u: goto label_249064;
        case 0x249068u: goto label_249068;
        case 0x24906cu: goto label_24906c;
        case 0x249070u: goto label_249070;
        case 0x249074u: goto label_249074;
        case 0x249078u: goto label_249078;
        case 0x24907cu: goto label_24907c;
        case 0x249080u: goto label_249080;
        case 0x249084u: goto label_249084;
        case 0x249088u: goto label_249088;
        case 0x24908cu: goto label_24908c;
        case 0x249090u: goto label_249090;
        case 0x249094u: goto label_249094;
        case 0x249098u: goto label_249098;
        case 0x24909cu: goto label_24909c;
        case 0x2490a0u: goto label_2490a0;
        case 0x2490a4u: goto label_2490a4;
        case 0x2490a8u: goto label_2490a8;
        case 0x2490acu: goto label_2490ac;
        case 0x2490b0u: goto label_2490b0;
        case 0x2490b4u: goto label_2490b4;
        case 0x2490b8u: goto label_2490b8;
        case 0x2490bcu: goto label_2490bc;
        case 0x2490c0u: goto label_2490c0;
        case 0x2490c4u: goto label_2490c4;
        case 0x2490c8u: goto label_2490c8;
        case 0x2490ccu: goto label_2490cc;
        case 0x2490d0u: goto label_2490d0;
        case 0x2490d4u: goto label_2490d4;
        case 0x2490d8u: goto label_2490d8;
        case 0x2490dcu: goto label_2490dc;
        case 0x2490e0u: goto label_2490e0;
        case 0x2490e4u: goto label_2490e4;
        case 0x2490e8u: goto label_2490e8;
        case 0x2490ecu: goto label_2490ec;
        case 0x2490f0u: goto label_2490f0;
        case 0x2490f4u: goto label_2490f4;
        case 0x2490f8u: goto label_2490f8;
        case 0x2490fcu: goto label_2490fc;
        case 0x249100u: goto label_249100;
        case 0x249104u: goto label_249104;
        case 0x249108u: goto label_249108;
        case 0x24910cu: goto label_24910c;
        case 0x249110u: goto label_249110;
        case 0x249114u: goto label_249114;
        case 0x249118u: goto label_249118;
        case 0x24911cu: goto label_24911c;
        case 0x249120u: goto label_249120;
        case 0x249124u: goto label_249124;
        case 0x249128u: goto label_249128;
        case 0x24912cu: goto label_24912c;
        case 0x249130u: goto label_249130;
        case 0x249134u: goto label_249134;
        case 0x249138u: goto label_249138;
        case 0x24913cu: goto label_24913c;
        case 0x249140u: goto label_249140;
        case 0x249144u: goto label_249144;
        case 0x249148u: goto label_249148;
        case 0x24914cu: goto label_24914c;
        case 0x249150u: goto label_249150;
        case 0x249154u: goto label_249154;
        default: break;
    }

    ctx->pc = 0x248ef0u;

label_248ef0:
    // 0x248ef0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x248ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_248ef4:
    // 0x248ef4: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x248ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_248ef8:
    // 0x248ef8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x248ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_248efc:
    // 0x248efc: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x248efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_248f00:
    // 0x248f00: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x248f00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_248f04:
    // 0x248f04: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x248f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_248f08:
    // 0x248f08: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x248f08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_248f0c:
    // 0x248f0c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x248f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_248f10:
    // 0x248f10: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x248f10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_248f14:
    // 0x248f14: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x248f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_248f18:
    // 0x248f18: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x248f18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_248f1c:
    // 0x248f1c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x248f1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_248f20:
    // 0x248f20: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x248f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_248f24:
    // 0x248f24: 0x40f809  jalr        $v0
label_248f28:
    if (ctx->pc == 0x248F28u) {
        ctx->pc = 0x248F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248F24u;
        // 0x248f28: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248F2Cu;
        goto label_248f2c;
    }
    ctx->pc = 0x248F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x248F2Cu);
        ctx->pc = 0x248F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248F24u;
        // 0x248f28: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248F24u, 0x248F2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248F2Cu;
label_248f2c:
    // 0x248f2c: 0x1600004b  bnez        $s0, . + 4 + (0x4B << 2)
label_248f30:
    if (ctx->pc == 0x248F30u) {
        ctx->pc = 0x248F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248F2Cu;
        // 0x248f30: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248F34u;
        goto label_248f34;
    }
    ctx->pc = 0x248F2Cu;
    {
        const bool branch_taken_0x248f2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x248F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248F2Cu;
        // 0x248f30: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248f2c) {
            ctx->pc = 0x24905Cu;
            goto label_24905c;
        }
    }
    ctx->pc = 0x248F34u;
label_248f34:
    // 0x248f34: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x248f34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_248f38:
    // 0x248f38: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_248f3c:
    if (ctx->pc == 0x248F3Cu) {
        ctx->pc = 0x248F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248F38u;
        // 0x248f3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248F40u;
        goto label_248f40;
    }
    ctx->pc = 0x248F38u;
    {
        const bool branch_taken_0x248f38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x248F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248F38u;
        // 0x248f3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248f38) {
            ctx->pc = 0x248F58u;
            goto label_248f58;
        }
    }
    ctx->pc = 0x248F40u;
label_248f40:
    // 0x248f40: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x248f40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_248f44:
    // 0x248f44: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x248f44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_248f48:
    // 0x248f48: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x248f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_248f4c:
    // 0x248f4c: 0x24c681b0  addiu       $a2, $a2, -0x7E50
    ctx->pc = 0x248f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934960));
label_248f50:
    // 0x248f50: 0xc07b2c6  jal         func_1ECB18
label_248f54:
    if (ctx->pc == 0x248F54u) {
        ctx->pc = 0x248F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248F50u;
        // 0x248f54: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248F58u;
        goto label_248f58;
    }
    ctx->pc = 0x248F50u;
    SET_GPR_U32(ctx, 31, 0x248F58u);
    ctx->pc = 0x248F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248F50u;
    // 0x248f54: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x248F50u, 0x248F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248F58u;
label_248f58:
    // 0x248f58: 0x137880  sll         $t7, $s3, 2
    ctx->pc = 0x248f58u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_248f5c:
    // 0x248f5c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x248f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
label_248f60:
    // 0x248f60: 0x8de2004c  lw          $v0, 0x4C($t7)
    ctx->pc = 0x248f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
label_248f64:
    // 0x248f64: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_248f68:
    if (ctx->pc == 0x248F68u) {
        ctx->pc = 0x248F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248F64u;
        // 0x248f68: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248F6Cu;
        goto label_248f6c;
    }
    ctx->pc = 0x248F64u;
    {
        const bool branch_taken_0x248f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x248F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248F64u;
        // 0x248f68: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248f64) {
            ctx->pc = 0x248F88u;
            goto label_248f88;
        }
    }
    ctx->pc = 0x248F6Cu;
label_248f6c:
    // 0x248f6c: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x248f6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_248f70:
    // 0x248f70: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x248f70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_248f74:
    // 0x248f74: 0x1e0f809  jalr        $t7
label_248f78:
    if (ctx->pc == 0x248F78u) {
        ctx->pc = 0x248F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248F74u;
        // 0x248f78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248F7Cu;
        goto label_248f7c;
    }
    ctx->pc = 0x248F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x248F7Cu);
        ctx->pc = 0x248F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248F74u;
        // 0x248f78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248F74u, 0x248F7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248F7Cu;
label_248f7c:
    // 0x248f7c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x248f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_248f80:
    // 0x248f80: 0x5440002d  bnel        $v0, $zero, . + 4 + (0x2D << 2)
label_248f84:
    if (ctx->pc == 0x248F84u) {
        ctx->pc = 0x248F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248F80u;
        // 0x248f84: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248F88u;
        goto label_248f88;
    }
    ctx->pc = 0x248F80u;
    {
        const bool branch_taken_0x248f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x248f80) {
            ctx->pc = 0x248F84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248F80u;
            // 0x248f84: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x249038u;
            goto label_249038;
        }
    }
    ctx->pc = 0x248F88u;
label_248f88:
    // 0x248f88: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x248f88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_248f8c:
    // 0x248f8c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x248f8cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_248f90:
    // 0x248f90: 0x25ef7820  addiu       $t7, $t7, 0x7820
    ctx->pc = 0x248f90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30752));
label_248f94:
    // 0x248f94: 0x25c43750  addiu       $a0, $t6, 0x3750
    ctx->pc = 0x248f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 14160));
label_248f98:
    // 0x248f98: 0xadcf3750  sw          $t7, 0x3750($t6)
    ctx->pc = 0x248f98u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 14160), GPR_U32(ctx, 15));
label_248f9c:
    // 0x248f9c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x248f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_248fa0:
    // 0x248fa0: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x248fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_248fa4:
    // 0x248fa4: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_248fa8:
    if (ctx->pc == 0x248FA8u) {
        ctx->pc = 0x248FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248FA4u;
        // 0x248fa8: 0xae840000  sw          $a0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248FACu;
        goto label_248fac;
    }
    ctx->pc = 0x248FA4u;
    {
        const bool branch_taken_0x248fa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x248FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248FA4u;
        // 0x248fa8: 0xae840000  sw          $a0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248fa4) {
            ctx->pc = 0x248FC0u;
            goto label_248fc0;
        }
    }
    ctx->pc = 0x248FACu;
label_248fac:
    // 0x248fac: 0x8dce3750  lw          $t6, 0x3750($t6)
    ctx->pc = 0x248facu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 14160)));
label_248fb0:
    // 0x248fb0: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x248fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_248fb4:
    // 0x248fb4: 0x1e0f809  jalr        $t7
label_248fb8:
    if (ctx->pc == 0x248FB8u) {
        ctx->pc = 0x248FBCu;
        goto label_248fbc;
    }
    ctx->pc = 0x248FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x248FBCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248FB4u, 0x248FBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248FBCu;
label_248fbc:
    // 0x248fbc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x248fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_248fc0:
    // 0x248fc0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_248fc4:
    if (ctx->pc == 0x248FC4u) {
        ctx->pc = 0x248FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248FC0u;
        // 0x248fc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248FC8u;
        goto label_248fc8;
    }
    ctx->pc = 0x248FC0u;
    {
        const bool branch_taken_0x248fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x248FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248FC0u;
        // 0x248fc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248fc0) {
            ctx->pc = 0x249014u;
            goto label_249014;
        }
    }
    ctx->pc = 0x248FC8u;
label_248fc8:
    // 0x248fc8: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x248fc8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_248fcc:
    // 0x248fcc: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x248fccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_248fd0:
    // 0x248fd0: 0x1e0f809  jalr        $t7
label_248fd4:
    if (ctx->pc == 0x248FD4u) {
        ctx->pc = 0x248FD8u;
        goto label_248fd8;
    }
    ctx->pc = 0x248FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x248FD8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248FD0u, 0x248FD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248FD8u;
label_248fd8:
    // 0x248fd8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x248fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_248fdc:
    // 0x248fdc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x248fdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_248fe0:
    // 0x248fe0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x248fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_248fe4:
    // 0x248fe4: 0x40f809  jalr        $v0
label_248fe8:
    if (ctx->pc == 0x248FE8u) {
        ctx->pc = 0x248FECu;
        goto label_248fec;
    }
    ctx->pc = 0x248FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x248FECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248FE4u, 0x248FECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248FECu;
label_248fec:
    // 0x248fec: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_248ff0:
    if (ctx->pc == 0x248FF0u) {
        ctx->pc = 0x248FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248FECu;
        // 0x248ff0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248FF4u;
        goto label_248ff4;
    }
    ctx->pc = 0x248FECu;
    {
        const bool branch_taken_0x248fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x248fec) {
            ctx->pc = 0x248FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248FECu;
            // 0x248ff0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x249014u;
            goto label_249014;
        }
    }
    ctx->pc = 0x248FF4u;
label_248ff4:
    // 0x248ff4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x248ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_248ff8:
    // 0x248ff8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_248ffc:
    if (ctx->pc == 0x248FFCu) {
        ctx->pc = 0x248FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248FF8u;
        // 0x248ffc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249000u;
        goto label_249000;
    }
    ctx->pc = 0x248FF8u;
    {
        const bool branch_taken_0x248ff8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x248ff8) {
            ctx->pc = 0x248FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248FF8u;
            // 0x248ffc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x249014u;
            goto label_249014;
        }
    }
    ctx->pc = 0x249000u;
label_249000:
    // 0x249000: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x249000u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_249004:
    // 0x249004: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x249004u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_249008:
    // 0x249008: 0x1e0f809  jalr        $t7
label_24900c:
    if (ctx->pc == 0x24900Cu) {
        ctx->pc = 0x249010u;
        goto label_249010;
    }
    ctx->pc = 0x249008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x249010u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249008u, 0x249010u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x249010u;
label_249010:
    // 0x249010: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x249010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_249014:
    // 0x249014: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x249014u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_249018:
    // 0x249018: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x249018u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24901c:
    // 0x24901c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x24901cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_249020:
    // 0x249020: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x249020u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_249024:
    // 0x249024: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x249024u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_249028:
    // 0x249028: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x249028u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_24902c:
    // 0x24902c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x24902cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_249030:
    // 0x249030: 0x3e00008  jr          $ra
label_249034:
    if (ctx->pc == 0x249034u) {
        ctx->pc = 0x249034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249030u;
        // 0x249034: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249038u;
        goto label_249038;
    }
    ctx->pc = 0x249030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249030u;
        // 0x249034: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249038u;
label_249038:
    // 0x249038: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x249038u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24903c:
    // 0x24903c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x24903cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_249040:
    // 0x249040: 0x1c0f809  jalr        $t6
label_249044:
    if (ctx->pc == 0x249044u) {
        ctx->pc = 0x249044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249040u;
        // 0x249044: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249048u;
        goto label_249048;
    }
    ctx->pc = 0x249040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x249048u);
        ctx->pc = 0x249044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249040u;
        // 0x249044: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249040u, 0x249048u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x249048u;
label_249048:
    // 0x249048: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x249048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_24904c:
    // 0x24904c: 0x1080fff2  beqz        $a0, . + 4 + (-0xE << 2)
label_249050:
    if (ctx->pc == 0x249050u) {
        ctx->pc = 0x249050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24904Cu;
        // 0x249050: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249054u;
        goto label_249054;
    }
    ctx->pc = 0x24904Cu;
    {
        const bool branch_taken_0x24904c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x249050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24904Cu;
        // 0x249050: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24904c) {
            ctx->pc = 0x249018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_249018;
        }
    }
    ctx->pc = 0x249054u;
label_249054:
    // 0x249054: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
label_249058:
    if (ctx->pc == 0x249058u) {
        ctx->pc = 0x249058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249054u;
        // 0x249058: 0x8c8e0000  lw          $t6, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24905Cu;
        goto label_24905c;
    }
    ctx->pc = 0x249054u;
    {
        const bool branch_taken_0x249054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249054u;
        // 0x249058: 0x8c8e0000  lw          $t6, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249054) {
            ctx->pc = 0x248FCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248fcc;
        }
    }
    ctx->pc = 0x24905Cu;
label_24905c:
    // 0x24905c: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x24905cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_249060:
    // 0x249060: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x249060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_249064:
    // 0x249064: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x249064u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_249068:
    // 0x249068: 0x8dc2001c  lw          $v0, 0x1C($t6)
    ctx->pc = 0x249068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
label_24906c:
    // 0x24906c: 0x40f809  jalr        $v0
label_249070:
    if (ctx->pc == 0x249070u) {
        ctx->pc = 0x249074u;
        goto label_249074;
    }
    ctx->pc = 0x24906Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x249074u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24906Cu, 0x249074u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x249074u;
label_249074:
    // 0x249074: 0x240f000d  addiu       $t7, $zero, 0xD
    ctx->pc = 0x249074u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_249078:
    // 0x249078: 0x144f0032  bne         $v0, $t7, . + 4 + (0x32 << 2)
label_24907c:
    if (ctx->pc == 0x24907Cu) {
        ctx->pc = 0x24907Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249078u;
        // 0x24907c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249080u;
        goto label_249080;
    }
    ctx->pc = 0x249078u;
    {
        const bool branch_taken_0x249078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x24907Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249078u;
        // 0x24907c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249078) {
            ctx->pc = 0x249144u;
            goto label_249144;
        }
    }
    ctx->pc = 0x249080u;
label_249080:
    // 0x249080: 0xc05b890  jal         func_16E240
label_249084:
    if (ctx->pc == 0x249084u) {
        ctx->pc = 0x249084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249080u;
        // 0x249084: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249088u;
        goto label_249088;
    }
    ctx->pc = 0x249080u;
    SET_GPR_U32(ctx, 31, 0x249088u);
    ctx->pc = 0x249084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249080u;
    // 0x249084: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E240u, 0x249080u, 0x249088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249088u;
label_249088:
    // 0x249088: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x249088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_24908c:
    // 0x24908c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_249090:
    if (ctx->pc == 0x249090u) {
        ctx->pc = 0x249090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24908Cu;
        // 0x249090: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249094u;
        goto label_249094;
    }
    ctx->pc = 0x24908Cu;
    {
        const bool branch_taken_0x24908c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x249090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24908Cu;
        // 0x249090: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24908c) {
            ctx->pc = 0x2490B0u;
            goto label_2490b0;
        }
    }
    ctx->pc = 0x249094u;
label_249094:
    // 0x249094: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x249094u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_249098:
    // 0x249098: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x249098u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_24909c:
    // 0x24909c: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x24909cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_2490a0:
    // 0x2490a0: 0x24c681b0  addiu       $a2, $a2, -0x7E50
    ctx->pc = 0x2490a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934960));
label_2490a4:
    // 0x2490a4: 0xc07b2c6  jal         func_1ECB18
label_2490a8:
    if (ctx->pc == 0x2490A8u) {
        ctx->pc = 0x2490A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2490A4u;
        // 0x2490a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2490ACu;
        goto label_2490ac;
    }
    ctx->pc = 0x2490A4u;
    SET_GPR_U32(ctx, 31, 0x2490ACu);
    ctx->pc = 0x2490A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2490A4u;
    // 0x2490a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x2490A4u, 0x2490ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2490ACu;
label_2490ac:
    // 0x2490ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2490acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2490b0:
    // 0x2490b0: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x2490b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_2490b4:
    // 0x2490b4: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x2490b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2490b8:
    // 0x2490b8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2490bc:
    if (ctx->pc == 0x2490BCu) {
        ctx->pc = 0x2490BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2490B8u;
        // 0x2490bc: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2490C0u;
        goto label_2490c0;
    }
    ctx->pc = 0x2490B8u;
    {
        const bool branch_taken_0x2490b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2490BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2490B8u;
        // 0x2490bc: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2490b8) {
            ctx->pc = 0x2490D0u;
            goto label_2490d0;
        }
    }
    ctx->pc = 0x2490C0u;
label_2490c0:
    // 0x2490c0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2490c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2490c4:
    // 0x2490c4: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x2490c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_2490c8:
    // 0x2490c8: 0x1e0f809  jalr        $t7
label_2490cc:
    if (ctx->pc == 0x2490CCu) {
        ctx->pc = 0x2490D0u;
        goto label_2490d0;
    }
    ctx->pc = 0x2490C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2490D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2490C8u, 0x2490D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2490D0u;
label_2490d0:
    // 0x2490d0: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x2490d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_2490d4:
    // 0x2490d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2490d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2490d8:
    // 0x2490d8: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2490d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_2490dc:
    // 0x2490dc: 0xc08ef32  jal         func_23BCC8
label_2490e0:
    if (ctx->pc == 0x2490E0u) {
        ctx->pc = 0x2490E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2490DCu;
        // 0x2490e0: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2490E4u;
        goto label_2490e4;
    }
    ctx->pc = 0x2490DCu;
    SET_GPR_U32(ctx, 31, 0x2490E4u);
    ctx->pc = 0x2490E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2490DCu;
    // 0x2490e0: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x2490DCu, 0x2490E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2490E4u;
label_2490e4:
    // 0x2490e4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2490e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2490e8:
    // 0x2490e8: 0x5080ffca  beql        $a0, $zero, . + 4 + (-0x36 << 2)
label_2490ec:
    if (ctx->pc == 0x2490ECu) {
        ctx->pc = 0x2490ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2490E8u;
        // 0x2490ec: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2490F0u;
        goto label_2490f0;
    }
    ctx->pc = 0x2490E8u;
    {
        const bool branch_taken_0x2490e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2490e8) {
            ctx->pc = 0x2490ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2490E8u;
            // 0x2490ec: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x249014u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_249014;
        }
    }
    ctx->pc = 0x2490F0u;
label_2490f0:
    // 0x2490f0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2490f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2490f4:
    // 0x2490f4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2490f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2490f8:
    // 0x2490f8: 0x1e0f809  jalr        $t7
label_2490fc:
    if (ctx->pc == 0x2490FCu) {
        ctx->pc = 0x249100u;
        goto label_249100;
    }
    ctx->pc = 0x2490F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x249100u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2490F8u, 0x249100u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x249100u;
label_249100:
    // 0x249100: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x249100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_249104:
    // 0x249104: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x249104u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_249108:
    // 0x249108: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x249108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_24910c:
    // 0x24910c: 0x40f809  jalr        $v0
label_249110:
    if (ctx->pc == 0x249110u) {
        ctx->pc = 0x249114u;
        goto label_249114;
    }
    ctx->pc = 0x24910Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x249114u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24910Cu, 0x249114u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x249114u;
label_249114:
    // 0x249114: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_249118:
    if (ctx->pc == 0x249118u) {
        ctx->pc = 0x249118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249114u;
        // 0x249118: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24911Cu;
        goto label_24911c;
    }
    ctx->pc = 0x249114u;
    {
        const bool branch_taken_0x249114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x249114) {
            ctx->pc = 0x249118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x249114u;
            // 0x249118: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24913Cu;
            goto label_24913c;
        }
    }
    ctx->pc = 0x24911Cu;
label_24911c:
    // 0x24911c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x24911cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_249120:
    // 0x249120: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_249124:
    if (ctx->pc == 0x249124u) {
        ctx->pc = 0x249124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249120u;
        // 0x249124: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249128u;
        goto label_249128;
    }
    ctx->pc = 0x249120u;
    {
        const bool branch_taken_0x249120 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x249120) {
            ctx->pc = 0x249124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x249120u;
            // 0x249124: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24913Cu;
            goto label_24913c;
        }
    }
    ctx->pc = 0x249128u;
label_249128:
    // 0x249128: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x249128u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24912c:
    // 0x24912c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x24912cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_249130:
    // 0x249130: 0x1e0f809  jalr        $t7
label_249134:
    if (ctx->pc == 0x249134u) {
        ctx->pc = 0x249138u;
        goto label_249138;
    }
    ctx->pc = 0x249130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x249138u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249130u, 0x249138u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x249138u;
label_249138:
    // 0x249138: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x249138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_24913c:
    // 0x24913c: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
label_249140:
    if (ctx->pc == 0x249140u) {
        ctx->pc = 0x249140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24913Cu;
        // 0x249140: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249144u;
        goto label_249144;
    }
    ctx->pc = 0x24913Cu;
    {
        const bool branch_taken_0x24913c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24913Cu;
        // 0x249140: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24913c) {
            ctx->pc = 0x249014u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_249014;
        }
    }
    ctx->pc = 0x249144u;
label_249144:
    // 0x249144: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x249144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_249148:
    // 0x249148: 0xc05b88a  jal         func_16E228
label_24914c:
    if (ctx->pc == 0x24914Cu) {
        ctx->pc = 0x24914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249148u;
        // 0x24914c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249150u;
        goto label_249150;
    }
    ctx->pc = 0x249148u;
    SET_GPR_U32(ctx, 31, 0x249150u);
    ctx->pc = 0x24914Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249148u;
    // 0x24914c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E228u, 0x249148u, 0x249150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249150u;
label_249150:
    // 0x249150: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
label_249154:
    if (ctx->pc == 0x249154u) {
        ctx->pc = 0x249154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249150u;
        // 0x249154: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249158u;
        goto label_fallthrough_0x249150;
    }
    ctx->pc = 0x249150u;
    {
        const bool branch_taken_0x249150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249150u;
        // 0x249154: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249150) {
            ctx->pc = 0x249014u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_249014;
        }
    }
label_fallthrough_0x249150:
    ctx->pc = 0x249158u;
}
