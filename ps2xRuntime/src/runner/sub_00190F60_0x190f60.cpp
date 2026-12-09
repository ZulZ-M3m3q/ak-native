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

// Function: sub_00190F60
// Address: 0x190f60 - 0x1911f8
void sub_00190F60_0x190f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190F60_0x190f60");
#endif

    switch (ctx->pc) {
        case 0x190f60u: goto label_190f60;
        case 0x190f64u: goto label_190f64;
        case 0x190f68u: goto label_190f68;
        case 0x190f6cu: goto label_190f6c;
        case 0x190f70u: goto label_190f70;
        case 0x190f74u: goto label_190f74;
        case 0x190f78u: goto label_190f78;
        case 0x190f7cu: goto label_190f7c;
        case 0x190f80u: goto label_190f80;
        case 0x190f84u: goto label_190f84;
        case 0x190f88u: goto label_190f88;
        case 0x190f8cu: goto label_190f8c;
        case 0x190f90u: goto label_190f90;
        case 0x190f94u: goto label_190f94;
        case 0x190f98u: goto label_190f98;
        case 0x190f9cu: goto label_190f9c;
        case 0x190fa0u: goto label_190fa0;
        case 0x190fa4u: goto label_190fa4;
        case 0x190fa8u: goto label_190fa8;
        case 0x190facu: goto label_190fac;
        case 0x190fb0u: goto label_190fb0;
        case 0x190fb4u: goto label_190fb4;
        case 0x190fb8u: goto label_190fb8;
        case 0x190fbcu: goto label_190fbc;
        case 0x190fc0u: goto label_190fc0;
        case 0x190fc4u: goto label_190fc4;
        case 0x190fc8u: goto label_190fc8;
        case 0x190fccu: goto label_190fcc;
        case 0x190fd0u: goto label_190fd0;
        case 0x190fd4u: goto label_190fd4;
        case 0x190fd8u: goto label_190fd8;
        case 0x190fdcu: goto label_190fdc;
        case 0x190fe0u: goto label_190fe0;
        case 0x190fe4u: goto label_190fe4;
        case 0x190fe8u: goto label_190fe8;
        case 0x190fecu: goto label_190fec;
        case 0x190ff0u: goto label_190ff0;
        case 0x190ff4u: goto label_190ff4;
        case 0x190ff8u: goto label_190ff8;
        case 0x190ffcu: goto label_190ffc;
        case 0x191000u: goto label_191000;
        case 0x191004u: goto label_191004;
        case 0x191008u: goto label_191008;
        case 0x19100cu: goto label_19100c;
        case 0x191010u: goto label_191010;
        case 0x191014u: goto label_191014;
        case 0x191018u: goto label_191018;
        case 0x19101cu: goto label_19101c;
        case 0x191020u: goto label_191020;
        case 0x191024u: goto label_191024;
        case 0x191028u: goto label_191028;
        case 0x19102cu: goto label_19102c;
        case 0x191030u: goto label_191030;
        case 0x191034u: goto label_191034;
        case 0x191038u: goto label_191038;
        case 0x19103cu: goto label_19103c;
        case 0x191040u: goto label_191040;
        case 0x191044u: goto label_191044;
        case 0x191048u: goto label_191048;
        case 0x19104cu: goto label_19104c;
        case 0x191050u: goto label_191050;
        case 0x191054u: goto label_191054;
        case 0x191058u: goto label_191058;
        case 0x19105cu: goto label_19105c;
        case 0x191060u: goto label_191060;
        case 0x191064u: goto label_191064;
        case 0x191068u: goto label_191068;
        case 0x19106cu: goto label_19106c;
        case 0x191070u: goto label_191070;
        case 0x191074u: goto label_191074;
        case 0x191078u: goto label_191078;
        case 0x19107cu: goto label_19107c;
        case 0x191080u: goto label_191080;
        case 0x191084u: goto label_191084;
        case 0x191088u: goto label_191088;
        case 0x19108cu: goto label_19108c;
        case 0x191090u: goto label_191090;
        case 0x191094u: goto label_191094;
        case 0x191098u: goto label_191098;
        case 0x19109cu: goto label_19109c;
        case 0x1910a0u: goto label_1910a0;
        case 0x1910a4u: goto label_1910a4;
        case 0x1910a8u: goto label_1910a8;
        case 0x1910acu: goto label_1910ac;
        case 0x1910b0u: goto label_1910b0;
        case 0x1910b4u: goto label_1910b4;
        case 0x1910b8u: goto label_1910b8;
        case 0x1910bcu: goto label_1910bc;
        case 0x1910c0u: goto label_1910c0;
        case 0x1910c4u: goto label_1910c4;
        case 0x1910c8u: goto label_1910c8;
        case 0x1910ccu: goto label_1910cc;
        case 0x1910d0u: goto label_1910d0;
        case 0x1910d4u: goto label_1910d4;
        case 0x1910d8u: goto label_1910d8;
        case 0x1910dcu: goto label_1910dc;
        case 0x1910e0u: goto label_1910e0;
        case 0x1910e4u: goto label_1910e4;
        case 0x1910e8u: goto label_1910e8;
        case 0x1910ecu: goto label_1910ec;
        case 0x1910f0u: goto label_1910f0;
        case 0x1910f4u: goto label_1910f4;
        case 0x1910f8u: goto label_1910f8;
        case 0x1910fcu: goto label_1910fc;
        case 0x191100u: goto label_191100;
        case 0x191104u: goto label_191104;
        case 0x191108u: goto label_191108;
        case 0x19110cu: goto label_19110c;
        case 0x191110u: goto label_191110;
        case 0x191114u: goto label_191114;
        case 0x191118u: goto label_191118;
        case 0x19111cu: goto label_19111c;
        case 0x191120u: goto label_191120;
        case 0x191124u: goto label_191124;
        case 0x191128u: goto label_191128;
        case 0x19112cu: goto label_19112c;
        case 0x191130u: goto label_191130;
        case 0x191134u: goto label_191134;
        case 0x191138u: goto label_191138;
        case 0x19113cu: goto label_19113c;
        case 0x191140u: goto label_191140;
        case 0x191144u: goto label_191144;
        case 0x191148u: goto label_191148;
        case 0x19114cu: goto label_19114c;
        case 0x191150u: goto label_191150;
        case 0x191154u: goto label_191154;
        case 0x191158u: goto label_191158;
        case 0x19115cu: goto label_19115c;
        case 0x191160u: goto label_191160;
        case 0x191164u: goto label_191164;
        case 0x191168u: goto label_191168;
        case 0x19116cu: goto label_19116c;
        case 0x191170u: goto label_191170;
        case 0x191174u: goto label_191174;
        case 0x191178u: goto label_191178;
        case 0x19117cu: goto label_19117c;
        case 0x191180u: goto label_191180;
        case 0x191184u: goto label_191184;
        case 0x191188u: goto label_191188;
        case 0x19118cu: goto label_19118c;
        case 0x191190u: goto label_191190;
        case 0x191194u: goto label_191194;
        case 0x191198u: goto label_191198;
        case 0x19119cu: goto label_19119c;
        case 0x1911a0u: goto label_1911a0;
        case 0x1911a4u: goto label_1911a4;
        case 0x1911a8u: goto label_1911a8;
        case 0x1911acu: goto label_1911ac;
        case 0x1911b0u: goto label_1911b0;
        case 0x1911b4u: goto label_1911b4;
        case 0x1911b8u: goto label_1911b8;
        case 0x1911bcu: goto label_1911bc;
        case 0x1911c0u: goto label_1911c0;
        case 0x1911c4u: goto label_1911c4;
        case 0x1911c8u: goto label_1911c8;
        case 0x1911ccu: goto label_1911cc;
        case 0x1911d0u: goto label_1911d0;
        case 0x1911d4u: goto label_1911d4;
        case 0x1911d8u: goto label_1911d8;
        case 0x1911dcu: goto label_1911dc;
        case 0x1911e0u: goto label_1911e0;
        case 0x1911e4u: goto label_1911e4;
        case 0x1911e8u: goto label_1911e8;
        case 0x1911ecu: goto label_1911ec;
        case 0x1911f0u: goto label_1911f0;
        case 0x1911f4u: goto label_1911f4;
        default: break;
    }

    ctx->pc = 0x190f60u;

label_190f60:
    // 0x190f60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x190f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_190f64:
    // 0x190f64: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x190f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_190f68:
    // 0x190f68: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x190f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_190f6c:
    // 0x190f6c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x190f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_190f70:
    // 0x190f70: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x190f70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_190f74:
    // 0x190f74: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x190f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_190f78:
    // 0x190f78: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x190f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_190f7c:
    // 0x190f7c: 0xc06c6bc  jal         func_1B1AF0
label_190f80:
    if (ctx->pc == 0x190F80u) {
        ctx->pc = 0x190F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190F7Cu;
        // 0x190f80: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190F84u;
        goto label_190f84;
    }
    ctx->pc = 0x190F7Cu;
    SET_GPR_U32(ctx, 31, 0x190F84u);
    ctx->pc = 0x190F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190F7Cu;
    // 0x190f80: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1AF0u, 0x190F7Cu, 0x190F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190F84u;
label_190f84:
    // 0x190f84: 0xde4f0230  ld          $t7, 0x230($s2)
    ctx->pc = 0x190f84u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 18), 560)));
label_190f88:
    // 0x190f88: 0x264e0020  addiu       $t6, $s2, 0x20
    ctx->pc = 0x190f88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
label_190f8c:
    // 0x190f8c: 0x4f102f  dsubu       $v0, $v0, $t7
    ctx->pc = 0x190f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) - GPR_U64(ctx, 15));
label_190f90:
    // 0x190f90: 0xfe420238  sd          $v0, 0x238($s2)
    ctx->pc = 0x190f90u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 568), GPR_U64(ctx, 2));
label_190f94:
    // 0x190f94: 0x8dcf0080  lw          $t7, 0x80($t6)
    ctx->pc = 0x190f94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 128)));
label_190f98:
    // 0x190f98: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
label_190f9c:
    if (ctx->pc == 0x190F9Cu) {
        ctx->pc = 0x190F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190F98u;
        // 0x190f9c: 0x1c0802d  daddu       $s0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190FA0u;
        goto label_190fa0;
    }
    ctx->pc = 0x190F98u;
    {
        const bool branch_taken_0x190f98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x190F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190F98u;
        // 0x190f9c: 0x1c0802d  daddu       $s0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190f98) {
            ctx->pc = 0x190FC4u;
            goto label_190fc4;
        }
    }
    ctx->pc = 0x190FA0u;
label_190fa0:
    // 0x190fa0: 0x1c0982d  daddu       $s3, $t6, $zero
    ctx->pc = 0x190fa0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_190fa4:
    // 0x190fa4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x190fa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_190fa8:
    // 0x190fa8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x190fa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_190fac:
    // 0x190fac: 0x1e0f809  jalr        $t7
label_190fb0:
    if (ctx->pc == 0x190FB0u) {
        ctx->pc = 0x190FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190FACu;
        // 0x190fb0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190FB4u;
        goto label_190fb4;
    }
    ctx->pc = 0x190FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x190FB4u);
        ctx->pc = 0x190FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190FACu;
        // 0x190fb0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190FACu, 0x190FB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x190FB4u;
label_190fb4:
    // 0x190fb4: 0x8e6f0080  lw          $t7, 0x80($s3)
    ctx->pc = 0x190fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 128)));
label_190fb8:
    // 0x190fb8: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x190fb8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_190fbc:
    // 0x190fbc: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
label_190fc0:
    if (ctx->pc == 0x190FC0u) {
        ctx->pc = 0x190FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190FBCu;
        // 0x190fc0: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190FC4u;
        goto label_190fc4;
    }
    ctx->pc = 0x190FBCu;
    {
        const bool branch_taken_0x190fbc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x190FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190FBCu;
        // 0x190fc0: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190fbc) {
            ctx->pc = 0x190FA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_190fa4;
        }
    }
    ctx->pc = 0x190FC4u;
label_190fc4:
    // 0x190fc4: 0xae400018  sw          $zero, 0x18($s2)
    ctx->pc = 0x190fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
label_190fc8:
    // 0x190fc8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x190fc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_190fcc:
    // 0x190fcc: 0xc082928  jal         func_20A4A0
label_190fd0:
    if (ctx->pc == 0x190FD0u) {
        ctx->pc = 0x190FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190FCCu;
        // 0x190fd0: 0x8e440240  lw          $a0, 0x240($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190FD4u;
        goto label_190fd4;
    }
    ctx->pc = 0x190FCCu;
    SET_GPR_U32(ctx, 31, 0x190FD4u);
    ctx->pc = 0x190FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190FCCu;
    // 0x190fd0: 0x8e440240  lw          $a0, 0x240($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 576)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A4A0u, 0x190FCCu, 0x190FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190FD4u;
label_190fd4:
    // 0x190fd4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x190fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_190fd8:
    // 0x190fd8: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_190fdc:
    if (ctx->pc == 0x190FDCu) {
        ctx->pc = 0x190FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190FD8u;
        // 0x190fdc: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190FE0u;
        goto label_190fe0;
    }
    ctx->pc = 0x190FD8u;
    {
        const bool branch_taken_0x190fd8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x190FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190FD8u;
        // 0x190fdc: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190fd8) {
            ctx->pc = 0x190FECu;
            goto label_190fec;
        }
    }
    ctx->pc = 0x190FE0u;
label_190fe0:
    // 0x190fe0: 0xc082914  jal         func_20A450
label_190fe4:
    if (ctx->pc == 0x190FE4u) {
        ctx->pc = 0x190FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190FE0u;
        // 0x190fe4: 0x8e440240  lw          $a0, 0x240($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190FE8u;
        goto label_190fe8;
    }
    ctx->pc = 0x190FE0u;
    SET_GPR_U32(ctx, 31, 0x190FE8u);
    ctx->pc = 0x190FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190FE0u;
    // 0x190fe4: 0x8e440240  lw          $a0, 0x240($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 576)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A450u, 0x190FE0u, 0x190FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190FE8u;
label_190fe8:
    // 0x190fe8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x190fe8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_190fec:
    // 0x190fec: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x190fecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_190ff0:
    // 0x190ff0: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x190ff0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_190ff4:
    // 0x190ff4: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x190ff4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_190ff8:
    // 0x190ff8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x190ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_190ffc:
    // 0x190ffc: 0x3e00008  jr          $ra
label_191000:
    if (ctx->pc == 0x191000u) {
        ctx->pc = 0x191000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190FFCu;
        // 0x191000: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191004u;
        goto label_191004;
    }
    ctx->pc = 0x190FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190FFCu;
        // 0x191000: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191004u;
label_191004:
    // 0x191004: 0x0  nop
    ctx->pc = 0x191004u;
    // NOP
label_191008:
    // 0x191008: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x191008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_19100c:
    // 0x19100c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x19100cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_191010:
    // 0x191010: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x191010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_191014:
    // 0x191014: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x191014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_191018:
    // 0x191018: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x191018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_19101c:
    // 0x19101c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19101cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_191020:
    // 0x191020: 0xc063ede  jal         func_18FB78
label_191024:
    if (ctx->pc == 0x191024u) {
        ctx->pc = 0x191024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191020u;
        // 0x191024: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191028u;
        goto label_191028;
    }
    ctx->pc = 0x191020u;
    SET_GPR_U32(ctx, 31, 0x191028u);
    ctx->pc = 0x191024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191020u;
    // 0x191024: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB78u, 0x191020u, 0x191028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191028u;
label_191028:
    // 0x191028: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x191028u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
label_19102c:
    // 0x19102c: 0xc065402  jal         func_195008
label_191030:
    if (ctx->pc == 0x191030u) {
        ctx->pc = 0x191030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19102Cu;
        // 0x191030: 0x24840b00  addiu       $a0, $a0, 0xB00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2816));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191034u;
        goto label_191034;
    }
    ctx->pc = 0x19102Cu;
    SET_GPR_U32(ctx, 31, 0x191034u);
    ctx->pc = 0x191030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19102Cu;
    // 0x191030: 0x24840b00  addiu       $a0, $a0, 0xB00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195008u, 0x19102Cu, 0x191034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191034u;
label_191034:
    // 0x191034: 0xc08291c  jal         func_20A470
label_191038:
    if (ctx->pc == 0x191038u) {
        ctx->pc = 0x191038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191034u;
        // 0x191038: 0x8e64001c  lw          $a0, 0x1C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19103Cu;
        goto label_19103c;
    }
    ctx->pc = 0x191034u;
    SET_GPR_U32(ctx, 31, 0x19103Cu);
    ctx->pc = 0x191038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191034u;
    // 0x191038: 0x8e64001c  lw          $a0, 0x1C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A470u, 0x191034u, 0x19103Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19103Cu;
label_19103c:
    // 0x19103c: 0x8e6f0018  lw          $t7, 0x18($s3)
    ctx->pc = 0x19103cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_191040:
    // 0x191040: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_191044:
    if (ctx->pc == 0x191044u) {
        ctx->pc = 0x191044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191040u;
        // 0x191044: 0x3c04002e  lui         $a0, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191048u;
        goto label_191048;
    }
    ctx->pc = 0x191040u;
    {
        const bool branch_taken_0x191040 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x191044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191040u;
        // 0x191044: 0x3c04002e  lui         $a0, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191040) {
            ctx->pc = 0x191054u;
            goto label_191054;
        }
    }
    ctx->pc = 0x191048u;
label_191048:
    // 0x191048: 0xc082918  jal         func_20A460
label_19104c:
    if (ctx->pc == 0x19104Cu) {
        ctx->pc = 0x19104Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191048u;
        // 0x19104c: 0x8e640240  lw          $a0, 0x240($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191050u;
        goto label_191050;
    }
    ctx->pc = 0x191048u;
    SET_GPR_U32(ctx, 31, 0x191050u);
    ctx->pc = 0x19104Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191048u;
    // 0x19104c: 0x8e640240  lw          $a0, 0x240($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 576)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x191048u, 0x191050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191050u;
label_191050:
    // 0x191050: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x191050u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
label_191054:
    // 0x191054: 0x267100a4  addiu       $s1, $s3, 0xA4
    ctx->pc = 0x191054u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 164));
label_191058:
    // 0x191058: 0x24844140  addiu       $a0, $a0, 0x4140
    ctx->pc = 0x191058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16704));
label_19105c:
    // 0x19105c: 0xc06697c  jal         func_19A5F0
label_191060:
    if (ctx->pc == 0x191060u) {
        ctx->pc = 0x191060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19105Cu;
        // 0x191060: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191064u;
        goto label_191064;
    }
    ctx->pc = 0x19105Cu;
    SET_GPR_U32(ctx, 31, 0x191064u);
    ctx->pc = 0x191060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19105Cu;
    // 0x191060: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19A5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A5F0u, 0x19105Cu, 0x191064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191064u;
label_191064:
    // 0x191064: 0x8e2f0080  lw          $t7, 0x80($s1)
    ctx->pc = 0x191064u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
label_191068:
    // 0x191068: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
label_19106c:
    if (ctx->pc == 0x19106Cu) {
        ctx->pc = 0x19106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191068u;
        // 0x19106c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191070u;
        goto label_191070;
    }
    ctx->pc = 0x191068u;
    {
        const bool branch_taken_0x191068 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191068u;
        // 0x19106c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191068) {
            ctx->pc = 0x191090u;
            goto label_191090;
        }
    }
    ctx->pc = 0x191070u;
label_191070:
    // 0x191070: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x191070u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_191074:
    // 0x191074: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x191074u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_191078:
    // 0x191078: 0x1e0f809  jalr        $t7
label_19107c:
    if (ctx->pc == 0x19107Cu) {
        ctx->pc = 0x19107Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191078u;
        // 0x19107c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191080u;
        goto label_191080;
    }
    ctx->pc = 0x191078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x191080u);
        ctx->pc = 0x19107Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191078u;
        // 0x19107c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191078u, 0x191080u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191080u;
label_191080:
    // 0x191080: 0x8e2f0080  lw          $t7, 0x80($s1)
    ctx->pc = 0x191080u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
label_191084:
    // 0x191084: 0x24f782b  sltu        $t7, $s2, $t7
    ctx->pc = 0x191084u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_191088:
    // 0x191088: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
label_19108c:
    if (ctx->pc == 0x19108Cu) {
        ctx->pc = 0x19108Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191088u;
        // 0x19108c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191090u;
        goto label_191090;
    }
    ctx->pc = 0x191088u;
    {
        const bool branch_taken_0x191088 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19108Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191088u;
        // 0x19108c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191088) {
            ctx->pc = 0x191070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_191070;
        }
    }
    ctx->pc = 0x191090u;
label_191090:
    // 0x191090: 0x8e6f0014  lw          $t7, 0x14($s3)
    ctx->pc = 0x191090u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_191094:
    // 0x191094: 0x15e00033  bnez        $t7, . + 4 + (0x33 << 2)
label_191098:
    if (ctx->pc == 0x191098u) {
        ctx->pc = 0x191098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191094u;
        // 0x191098: 0x3c10002e  lui         $s0, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19109Cu;
        goto label_19109c;
    }
    ctx->pc = 0x191094u;
    {
        const bool branch_taken_0x191094 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x191098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191094u;
        // 0x191098: 0x3c10002e  lui         $s0, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191094) {
            ctx->pc = 0x191164u;
            goto label_191164;
        }
    }
    ctx->pc = 0x19109Cu;
label_19109c:
    // 0x19109c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19109cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1910a0:
    // 0x1910a0: 0x26103c80  addiu       $s0, $s0, 0x3C80
    ctx->pc = 0x1910a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15488));
label_1910a4:
    // 0x1910a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1910a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1910a8:
    // 0x1910a8: 0xc06bac6  jal         func_1AEB18
label_1910ac:
    if (ctx->pc == 0x1910ACu) {
        ctx->pc = 0x1910ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1910A8u;
        // 0x1910ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1910B0u;
        goto label_1910b0;
    }
    ctx->pc = 0x1910A8u;
    SET_GPR_U32(ctx, 31, 0x1910B0u);
    ctx->pc = 0x1910ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1910A8u;
    // 0x1910ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AEB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEB18u, 0x1910A8u, 0x1910B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1910B0u;
label_1910b0:
    // 0x1910b0: 0xc082918  jal         func_20A460
label_1910b4:
    if (ctx->pc == 0x1910B4u) {
        ctx->pc = 0x1910B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1910B0u;
        // 0x1910b4: 0x8e64001c  lw          $a0, 0x1C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1910B8u;
        goto label_1910b8;
    }
    ctx->pc = 0x1910B0u;
    SET_GPR_U32(ctx, 31, 0x1910B8u);
    ctx->pc = 0x1910B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1910B0u;
    // 0x1910b4: 0x8e64001c  lw          $a0, 0x1C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1910B0u, 0x1910B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1910B8u;
label_1910b8:
    // 0x1910b8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1910b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1910bc:
    // 0x1910bc: 0x8e640240  lw          $a0, 0x240($s3)
    ctx->pc = 0x1910bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 576)));
label_1910c0:
    // 0x1910c0: 0xc08291c  jal         func_20A470
label_1910c4:
    if (ctx->pc == 0x1910C4u) {
        ctx->pc = 0x1910C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1910C0u;
        // 0x1910c4: 0xae6f0018  sw          $t7, 0x18($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1910C8u;
        goto label_1910c8;
    }
    ctx->pc = 0x1910C0u;
    SET_GPR_U32(ctx, 31, 0x1910C8u);
    ctx->pc = 0x1910C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1910C0u;
    // 0x1910c4: 0xae6f0018  sw          $t7, 0x18($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A470u, 0x1910C0u, 0x1910C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1910C8u;
label_1910c8:
    // 0x1910c8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x1910c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_1910cc:
    // 0x1910cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1910ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1910d0:
    // 0x1910d0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1910d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1910d4:
    // 0x1910d4: 0xc06ba9e  jal         func_1AEA78
label_1910d8:
    if (ctx->pc == 0x1910D8u) {
        ctx->pc = 0x1910D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1910D4u;
        // 0x1910d8: 0x24a50f60  addiu       $a1, $a1, 0xF60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3936));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1910DCu;
        goto label_1910dc;
    }
    ctx->pc = 0x1910D4u;
    SET_GPR_U32(ctx, 31, 0x1910DCu);
    ctx->pc = 0x1910D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1910D4u;
    // 0x1910d8: 0x24a50f60  addiu       $a1, $a1, 0xF60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AEA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEA78u, 0x1910D4u, 0x1910DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1910DCu;
label_1910dc:
    // 0x1910dc: 0xc06ba78  jal         func_1AE9E0
label_1910e0:
    if (ctx->pc == 0x1910E0u) {
        ctx->pc = 0x1910E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1910DCu;
        // 0x1910e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1910E4u;
        goto label_1910e4;
    }
    ctx->pc = 0x1910DCu;
    SET_GPR_U32(ctx, 31, 0x1910E4u);
    ctx->pc = 0x1910E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1910DCu;
    // 0x1910e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AE9E0u, 0x1910DCu, 0x1910E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1910E4u;
label_1910e4:
    // 0x1910e4: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x1910e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_1910e8:
    // 0x1910e8: 0x26710128  addiu       $s1, $s3, 0x128
    ctx->pc = 0x1910e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 296));
label_1910ec:
    // 0x1910ec: 0xae600014  sw          $zero, 0x14($s3)
    ctx->pc = 0x1910ecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
label_1910f0:
    // 0x1910f0: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x1910f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1910f4:
    // 0x1910f4: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x1910f4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
label_1910f8:
    // 0x1910f8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1910f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1910fc:
    // 0x1910fc: 0xc06c6bc  jal         func_1B1AF0
label_191100:
    if (ctx->pc == 0x191100u) {
        ctx->pc = 0x191100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1910FCu;
        // 0x191100: 0xae600008  sw          $zero, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191104u;
        goto label_191104;
    }
    ctx->pc = 0x1910FCu;
    SET_GPR_U32(ctx, 31, 0x191104u);
    ctx->pc = 0x191100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1910FCu;
    // 0x191100: 0xae600008  sw          $zero, 0x8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1AF0u, 0x1910FCu, 0x191104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191104u;
label_191104:
    // 0x191104: 0xc06b762  jal         func_1ADD88
label_191108:
    if (ctx->pc == 0x191108u) {
        ctx->pc = 0x191108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191104u;
        // 0x191108: 0xfe620230  sd          $v0, 0x230($s3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 19), 560), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19110Cu;
        goto label_19110c;
    }
    ctx->pc = 0x191104u;
    SET_GPR_U32(ctx, 31, 0x19110Cu);
    ctx->pc = 0x191108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191104u;
    // 0x191108: 0xfe620230  sd          $v0, 0x230($s3) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 19), 560), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ADD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ADD88u, 0x191104u, 0x19110Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19110Cu;
label_19110c:
    // 0x19110c: 0xc063ed6  jal         func_18FB58
label_191110:
    if (ctx->pc == 0x191110u) {
        ctx->pc = 0x191114u;
        goto label_191114;
    }
    ctx->pc = 0x19110Cu;
    SET_GPR_U32(ctx, 31, 0x191114u);
    ctx->pc = 0x18FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB58u, 0x19110Cu, 0x191114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191114u;
label_191114:
    // 0x191114: 0xc063ece  jal         func_18FB38
label_191118:
    if (ctx->pc == 0x191118u) {
        ctx->pc = 0x191118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191114u;
        // 0x191118: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19111Cu;
        goto label_19111c;
    }
    ctx->pc = 0x191114u;
    SET_GPR_U32(ctx, 31, 0x19111Cu);
    ctx->pc = 0x191118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191114u;
    // 0x191118: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB38u, 0x191114u, 0x19111Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19111Cu;
label_19111c:
    // 0x19111c: 0x8e2f0080  lw          $t7, 0x80($s1)
    ctx->pc = 0x19111cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
label_191120:
    // 0x191120: 0x51e0000a  beql        $t7, $zero, . + 4 + (0xA << 2)
label_191124:
    if (ctx->pc == 0x191124u) {
        ctx->pc = 0x191124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191120u;
        // 0x191124: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191128u;
        goto label_191128;
    }
    ctx->pc = 0x191120u;
    {
        const bool branch_taken_0x191120 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x191120) {
            ctx->pc = 0x191124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x191120u;
            // 0x191124: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19114Cu;
            goto label_19114c;
        }
    }
    ctx->pc = 0x191128u;
label_191128:
    // 0x191128: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x191128u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19112c:
    // 0x19112c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x19112cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_191130:
    // 0x191130: 0x1e0f809  jalr        $t7
label_191134:
    if (ctx->pc == 0x191134u) {
        ctx->pc = 0x191134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191130u;
        // 0x191134: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191138u;
        goto label_191138;
    }
    ctx->pc = 0x191130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x191138u);
        ctx->pc = 0x191134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191130u;
        // 0x191134: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191130u, 0x191138u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191138u;
label_191138:
    // 0x191138: 0x8e2f0080  lw          $t7, 0x80($s1)
    ctx->pc = 0x191138u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
label_19113c:
    // 0x19113c: 0x24f782b  sltu        $t7, $s2, $t7
    ctx->pc = 0x19113cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_191140:
    // 0x191140: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
label_191144:
    if (ctx->pc == 0x191144u) {
        ctx->pc = 0x191144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191140u;
        // 0x191144: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191148u;
        goto label_191148;
    }
    ctx->pc = 0x191140u;
    {
        const bool branch_taken_0x191140 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x191144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191140u;
        // 0x191144: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191140) {
            ctx->pc = 0x191128u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_191128;
        }
    }
    ctx->pc = 0x191148u;
label_191148:
    // 0x191148: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x191148u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19114c:
    // 0x19114c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19114cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_191150:
    // 0x191150: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x191150u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_191154:
    // 0x191154: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x191154u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_191158:
    // 0x191158: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x191158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_19115c:
    // 0x19115c: 0x3e00008  jr          $ra
label_191160:
    if (ctx->pc == 0x191160u) {
        ctx->pc = 0x191160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19115Cu;
        // 0x191160: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191164u;
        goto label_191164;
    }
    ctx->pc = 0x19115Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19115Cu;
        // 0x191160: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19115Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191164u;
label_191164:
    // 0x191164: 0xc082918  jal         func_20A460
label_191168:
    if (ctx->pc == 0x191168u) {
        ctx->pc = 0x191168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191164u;
        // 0x191168: 0x8e64001c  lw          $a0, 0x1C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19116Cu;
        goto label_19116c;
    }
    ctx->pc = 0x191164u;
    SET_GPR_U32(ctx, 31, 0x19116Cu);
    ctx->pc = 0x191168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191164u;
    // 0x191168: 0x8e64001c  lw          $a0, 0x1C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x191164u, 0x19116Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19116Cu;
label_19116c:
    // 0x19116c: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19116cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
label_191170:
    // 0x191170: 0xc06ba8c  jal         func_1AEA30
label_191174:
    if (ctx->pc == 0x191174u) {
        ctx->pc = 0x191174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191170u;
        // 0x191174: 0x24843c80  addiu       $a0, $a0, 0x3C80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191178u;
        goto label_191178;
    }
    ctx->pc = 0x191170u;
    SET_GPR_U32(ctx, 31, 0x191178u);
    ctx->pc = 0x191174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191170u;
    // 0x191174: 0x24843c80  addiu       $a0, $a0, 0x3C80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AEA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEA30u, 0x191170u, 0x191178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191178u;
label_191178:
    // 0x191178: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
label_19117c:
    if (ctx->pc == 0x19117Cu) {
        ctx->pc = 0x19117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191178u;
        // 0x19117c: 0x8e6f0004  lw          $t7, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191180u;
        goto label_191180;
    }
    ctx->pc = 0x191178u;
    {
        const bool branch_taken_0x191178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191178u;
        // 0x19117c: 0x8e6f0004  lw          $t7, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191178) {
            ctx->pc = 0x1910E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1910e8;
        }
    }
    ctx->pc = 0x191180u;
label_191180:
    // 0x191180: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x191180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_191184:
    // 0x191184: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x191184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_191188:
    // 0x191188: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x191188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_19118c:
    // 0x19118c: 0xc063ede  jal         func_18FB78
label_191190:
    if (ctx->pc == 0x191190u) {
        ctx->pc = 0x191190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19118Cu;
        // 0x191190: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191194u;
        goto label_191194;
    }
    ctx->pc = 0x19118Cu;
    SET_GPR_U32(ctx, 31, 0x191194u);
    ctx->pc = 0x191190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19118Cu;
    // 0x191190: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB78u, 0x19118Cu, 0x191194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191194u;
label_191194:
    // 0x191194: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x191194u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
label_191198:
    // 0x191198: 0xc065402  jal         func_195008
label_19119c:
    if (ctx->pc == 0x19119Cu) {
        ctx->pc = 0x19119Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191198u;
        // 0x19119c: 0x24840b00  addiu       $a0, $a0, 0xB00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2816));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1911A0u;
        goto label_1911a0;
    }
    ctx->pc = 0x191198u;
    SET_GPR_U32(ctx, 31, 0x1911A0u);
    ctx->pc = 0x19119Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191198u;
    // 0x19119c: 0x24840b00  addiu       $a0, $a0, 0xB00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195008u, 0x191198u, 0x1911A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1911A0u;
label_1911a0:
    // 0x1911a0: 0x8e0f0018  lw          $t7, 0x18($s0)
    ctx->pc = 0x1911a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1911a4:
    // 0x1911a4: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
label_1911a8:
    if (ctx->pc == 0x1911A8u) {
        ctx->pc = 0x1911A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1911A4u;
        // 0x1911a8: 0x3c04002e  lui         $a0, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1911ACu;
        goto label_1911ac;
    }
    ctx->pc = 0x1911A4u;
    {
        const bool branch_taken_0x1911a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1911a4) {
            ctx->pc = 0x1911A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1911A4u;
            // 0x1911a8: 0x3c04002e  lui         $a0, 0x2E (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1911B8u;
            goto label_1911b8;
        }
    }
    ctx->pc = 0x1911ACu;
label_1911ac:
    // 0x1911ac: 0xc082918  jal         func_20A460
label_1911b0:
    if (ctx->pc == 0x1911B0u) {
        ctx->pc = 0x1911B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1911ACu;
        // 0x1911b0: 0x8e040240  lw          $a0, 0x240($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1911B4u;
        goto label_1911b4;
    }
    ctx->pc = 0x1911ACu;
    SET_GPR_U32(ctx, 31, 0x1911B4u);
    ctx->pc = 0x1911B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1911ACu;
    // 0x1911b0: 0x8e040240  lw          $a0, 0x240($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 576)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1911ACu, 0x1911B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1911B4u;
label_1911b4:
    // 0x1911b4: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1911b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
label_1911b8:
    // 0x1911b8: 0xc06697c  jal         func_19A5F0
label_1911bc:
    if (ctx->pc == 0x1911BCu) {
        ctx->pc = 0x1911BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1911B8u;
        // 0x1911bc: 0x24844140  addiu       $a0, $a0, 0x4140 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16704));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1911C0u;
        goto label_1911c0;
    }
    ctx->pc = 0x1911B8u;
    SET_GPR_U32(ctx, 31, 0x1911C0u);
    ctx->pc = 0x1911BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1911B8u;
    // 0x1911bc: 0x24844140  addiu       $a0, $a0, 0x4140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19A5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A5F0u, 0x1911B8u, 0x1911C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1911C0u;
label_1911c0:
    // 0x1911c0: 0xc082918  jal         func_20A460
label_1911c4:
    if (ctx->pc == 0x1911C4u) {
        ctx->pc = 0x1911C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1911C0u;
        // 0x1911c4: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1911C8u;
        goto label_1911c8;
    }
    ctx->pc = 0x1911C0u;
    SET_GPR_U32(ctx, 31, 0x1911C8u);
    ctx->pc = 0x1911C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1911C0u;
    // 0x1911c4: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1911C0u, 0x1911C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1911C8u;
label_1911c8:
    // 0x1911c8: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1911c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
label_1911cc:
    // 0x1911cc: 0xc06ba8c  jal         func_1AEA30
label_1911d0:
    if (ctx->pc == 0x1911D0u) {
        ctx->pc = 0x1911D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1911CCu;
        // 0x1911d0: 0x24843c80  addiu       $a0, $a0, 0x3C80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1911D4u;
        goto label_1911d4;
    }
    ctx->pc = 0x1911CCu;
    SET_GPR_U32(ctx, 31, 0x1911D4u);
    ctx->pc = 0x1911D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1911CCu;
    // 0x1911d0: 0x24843c80  addiu       $a0, $a0, 0x3C80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AEA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEA30u, 0x1911CCu, 0x1911D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1911D4u;
label_1911d4:
    // 0x1911d4: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1911d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1911d8:
    // 0x1911d8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x1911d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_1911dc:
    // 0x1911dc: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1911dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_1911e0:
    // 0x1911e0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1911e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_1911e4:
    // 0x1911e4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1911e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1911e8:
    // 0x1911e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1911e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1911ec:
    // 0x1911ec: 0x806b762  j           func_1ADD88
label_1911f0:
    if (ctx->pc == 0x1911F0u) {
        ctx->pc = 0x1911F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1911ECu;
        // 0x1911f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1911F4u;
        goto label_1911f4;
    }
    ctx->pc = 0x1911ECu;
    ctx->pc = 0x1911F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1911ECu;
    // 0x1911f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ADD88u;
    sub_001ADD88_0x1add88(rdram, ctx, runtime); return;
    ctx->pc = 0x1911F4u;
label_1911f4:
    // 0x1911f4: 0x0  nop
    ctx->pc = 0x1911f4u;
    // NOP
    ctx->pc = 0x1911f8u;
}
