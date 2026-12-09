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

// Function: sub_00132F38
// Address: 0x132f38 - 0x1331d0
void sub_00132F38_0x132f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132F38_0x132f38");
#endif

    switch (ctx->pc) {
        case 0x132f38u: goto label_132f38;
        case 0x132f3cu: goto label_132f3c;
        case 0x132f40u: goto label_132f40;
        case 0x132f44u: goto label_132f44;
        case 0x132f48u: goto label_132f48;
        case 0x132f4cu: goto label_132f4c;
        case 0x132f50u: goto label_132f50;
        case 0x132f54u: goto label_132f54;
        case 0x132f58u: goto label_132f58;
        case 0x132f5cu: goto label_132f5c;
        case 0x132f60u: goto label_132f60;
        case 0x132f64u: goto label_132f64;
        case 0x132f68u: goto label_132f68;
        case 0x132f6cu: goto label_132f6c;
        case 0x132f70u: goto label_132f70;
        case 0x132f74u: goto label_132f74;
        case 0x132f78u: goto label_132f78;
        case 0x132f7cu: goto label_132f7c;
        case 0x132f80u: goto label_132f80;
        case 0x132f84u: goto label_132f84;
        case 0x132f88u: goto label_132f88;
        case 0x132f8cu: goto label_132f8c;
        case 0x132f90u: goto label_132f90;
        case 0x132f94u: goto label_132f94;
        case 0x132f98u: goto label_132f98;
        case 0x132f9cu: goto label_132f9c;
        case 0x132fa0u: goto label_132fa0;
        case 0x132fa4u: goto label_132fa4;
        case 0x132fa8u: goto label_132fa8;
        case 0x132facu: goto label_132fac;
        case 0x132fb0u: goto label_132fb0;
        case 0x132fb4u: goto label_132fb4;
        case 0x132fb8u: goto label_132fb8;
        case 0x132fbcu: goto label_132fbc;
        case 0x132fc0u: goto label_132fc0;
        case 0x132fc4u: goto label_132fc4;
        case 0x132fc8u: goto label_132fc8;
        case 0x132fccu: goto label_132fcc;
        case 0x132fd0u: goto label_132fd0;
        case 0x132fd4u: goto label_132fd4;
        case 0x132fd8u: goto label_132fd8;
        case 0x132fdcu: goto label_132fdc;
        case 0x132fe0u: goto label_132fe0;
        case 0x132fe4u: goto label_132fe4;
        case 0x132fe8u: goto label_132fe8;
        case 0x132fecu: goto label_132fec;
        case 0x132ff0u: goto label_132ff0;
        case 0x132ff4u: goto label_132ff4;
        case 0x132ff8u: goto label_132ff8;
        case 0x132ffcu: goto label_132ffc;
        case 0x133000u: goto label_133000;
        case 0x133004u: goto label_133004;
        case 0x133008u: goto label_133008;
        case 0x13300cu: goto label_13300c;
        case 0x133010u: goto label_133010;
        case 0x133014u: goto label_133014;
        case 0x133018u: goto label_133018;
        case 0x13301cu: goto label_13301c;
        case 0x133020u: goto label_133020;
        case 0x133024u: goto label_133024;
        case 0x133028u: goto label_133028;
        case 0x13302cu: goto label_13302c;
        case 0x133030u: goto label_133030;
        case 0x133034u: goto label_133034;
        case 0x133038u: goto label_133038;
        case 0x13303cu: goto label_13303c;
        case 0x133040u: goto label_133040;
        case 0x133044u: goto label_133044;
        case 0x133048u: goto label_133048;
        case 0x13304cu: goto label_13304c;
        case 0x133050u: goto label_133050;
        case 0x133054u: goto label_133054;
        case 0x133058u: goto label_133058;
        case 0x13305cu: goto label_13305c;
        case 0x133060u: goto label_133060;
        case 0x133064u: goto label_133064;
        case 0x133068u: goto label_133068;
        case 0x13306cu: goto label_13306c;
        case 0x133070u: goto label_133070;
        case 0x133074u: goto label_133074;
        case 0x133078u: goto label_133078;
        case 0x13307cu: goto label_13307c;
        case 0x133080u: goto label_133080;
        case 0x133084u: goto label_133084;
        case 0x133088u: goto label_133088;
        case 0x13308cu: goto label_13308c;
        case 0x133090u: goto label_133090;
        case 0x133094u: goto label_133094;
        case 0x133098u: goto label_133098;
        case 0x13309cu: goto label_13309c;
        case 0x1330a0u: goto label_1330a0;
        case 0x1330a4u: goto label_1330a4;
        case 0x1330a8u: goto label_1330a8;
        case 0x1330acu: goto label_1330ac;
        case 0x1330b0u: goto label_1330b0;
        case 0x1330b4u: goto label_1330b4;
        case 0x1330b8u: goto label_1330b8;
        case 0x1330bcu: goto label_1330bc;
        case 0x1330c0u: goto label_1330c0;
        case 0x1330c4u: goto label_1330c4;
        case 0x1330c8u: goto label_1330c8;
        case 0x1330ccu: goto label_1330cc;
        case 0x1330d0u: goto label_1330d0;
        case 0x1330d4u: goto label_1330d4;
        case 0x1330d8u: goto label_1330d8;
        case 0x1330dcu: goto label_1330dc;
        case 0x1330e0u: goto label_1330e0;
        case 0x1330e4u: goto label_1330e4;
        case 0x1330e8u: goto label_1330e8;
        case 0x1330ecu: goto label_1330ec;
        case 0x1330f0u: goto label_1330f0;
        case 0x1330f4u: goto label_1330f4;
        case 0x1330f8u: goto label_1330f8;
        case 0x1330fcu: goto label_1330fc;
        case 0x133100u: goto label_133100;
        case 0x133104u: goto label_133104;
        case 0x133108u: goto label_133108;
        case 0x13310cu: goto label_13310c;
        case 0x133110u: goto label_133110;
        case 0x133114u: goto label_133114;
        case 0x133118u: goto label_133118;
        case 0x13311cu: goto label_13311c;
        case 0x133120u: goto label_133120;
        case 0x133124u: goto label_133124;
        case 0x133128u: goto label_133128;
        case 0x13312cu: goto label_13312c;
        case 0x133130u: goto label_133130;
        case 0x133134u: goto label_133134;
        case 0x133138u: goto label_133138;
        case 0x13313cu: goto label_13313c;
        case 0x133140u: goto label_133140;
        case 0x133144u: goto label_133144;
        case 0x133148u: goto label_133148;
        case 0x13314cu: goto label_13314c;
        case 0x133150u: goto label_133150;
        case 0x133154u: goto label_133154;
        case 0x133158u: goto label_133158;
        case 0x13315cu: goto label_13315c;
        case 0x133160u: goto label_133160;
        case 0x133164u: goto label_133164;
        case 0x133168u: goto label_133168;
        case 0x13316cu: goto label_13316c;
        case 0x133170u: goto label_133170;
        case 0x133174u: goto label_133174;
        case 0x133178u: goto label_133178;
        case 0x13317cu: goto label_13317c;
        case 0x133180u: goto label_133180;
        case 0x133184u: goto label_133184;
        case 0x133188u: goto label_133188;
        case 0x13318cu: goto label_13318c;
        case 0x133190u: goto label_133190;
        case 0x133194u: goto label_133194;
        case 0x133198u: goto label_133198;
        case 0x13319cu: goto label_13319c;
        case 0x1331a0u: goto label_1331a0;
        case 0x1331a4u: goto label_1331a4;
        case 0x1331a8u: goto label_1331a8;
        case 0x1331acu: goto label_1331ac;
        case 0x1331b0u: goto label_1331b0;
        case 0x1331b4u: goto label_1331b4;
        case 0x1331b8u: goto label_1331b8;
        case 0x1331bcu: goto label_1331bc;
        case 0x1331c0u: goto label_1331c0;
        case 0x1331c4u: goto label_1331c4;
        case 0x1331c8u: goto label_1331c8;
        case 0x1331ccu: goto label_1331cc;
        default: break;
    }

    ctx->pc = 0x132f38u;

label_132f38:
    // 0x132f38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x132f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_132f3c:
    // 0x132f3c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x132f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_132f40:
    // 0x132f40: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x132f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_132f44:
    // 0x132f44: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x132f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_132f48:
    // 0x132f48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x132f48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_132f4c:
    // 0x132f4c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x132f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_132f50:
    // 0x132f50: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x132f50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_132f54:
    // 0x132f54: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x132f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_132f58:
    // 0x132f58: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x132f58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_132f5c:
    // 0x132f5c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x132f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_132f60:
    // 0x132f60: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x132f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_132f64:
    // 0x132f64: 0x14c0002f  bnez        $a2, . + 4 + (0x2F << 2)
label_132f68:
    if (ctx->pc == 0x132F68u) {
        ctx->pc = 0x132F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F64u;
        // 0x132f68: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132F6Cu;
        goto label_132f6c;
    }
    ctx->pc = 0x132F64u;
    {
        const bool branch_taken_0x132f64 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x132F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F64u;
        // 0x132f68: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132f64) {
            ctx->pc = 0x133024u;
            goto label_133024;
        }
    }
    ctx->pc = 0x132F6Cu;
label_132f6c:
    // 0x132f6c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x132f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_132f70:
    // 0x132f70: 0xc04e2e0  jal         func_138B80
label_132f74:
    if (ctx->pc == 0x132F74u) {
        ctx->pc = 0x132F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F70u;
        // 0x132f74: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132F78u;
        goto label_132f78;
    }
    ctx->pc = 0x132F70u;
    SET_GPR_U32(ctx, 31, 0x132F78u);
    ctx->pc = 0x132F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132F70u;
    // 0x132f74: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B80u, 0x132F70u, 0x132F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132F78u;
label_132f78:
    // 0x132f78: 0x920f0004  lbu         $t7, 0x4($s0)
    ctx->pc = 0x132f78u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_132f7c:
    // 0x132f7c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_132f80:
    if (ctx->pc == 0x132F80u) {
        ctx->pc = 0x132F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F7Cu;
        // 0x132f80: 0x2880a  movz        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132F84u;
        goto label_132f84;
    }
    ctx->pc = 0x132F7Cu;
    {
        const bool branch_taken_0x132f7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x132F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F7Cu;
        // 0x132f80: 0x2880a  movz        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132f7c) {
            ctx->pc = 0x132F94u;
            goto label_132f94;
        }
    }
    ctx->pc = 0x132F84u;
label_132f84:
    // 0x132f84: 0xc04e2e0  jal         func_138B80
label_132f88:
    if (ctx->pc == 0x132F88u) {
        ctx->pc = 0x132F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F84u;
        // 0x132f88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132F8Cu;
        goto label_132f8c;
    }
    ctx->pc = 0x132F84u;
    SET_GPR_U32(ctx, 31, 0x132F8Cu);
    ctx->pc = 0x132F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132F84u;
    // 0x132f88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B80u, 0x132F84u, 0x132F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132F8Cu;
label_132f8c:
    // 0x132f8c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x132f8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_132f90:
    // 0x132f90: 0x1e2880b  movn        $s1, $t7, $v0
    ctx->pc = 0x132f90u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 15));
label_132f94:
    // 0x132f94: 0xc04e254  jal         func_138950
label_132f98:
    if (ctx->pc == 0x132F98u) {
        ctx->pc = 0x132F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F94u;
        // 0x132f98: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132F9Cu;
        goto label_132f9c;
    }
    ctx->pc = 0x132F94u;
    SET_GPR_U32(ctx, 31, 0x132F9Cu);
    ctx->pc = 0x132F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132F94u;
    // 0x132f98: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x132F94u, 0x132F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132F9Cu;
label_132f9c:
    // 0x132f9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x132f9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132fa0:
    // 0x132fa0: 0xc04e37c  jal         func_138DF0
label_132fa4:
    if (ctx->pc == 0x132FA4u) {
        ctx->pc = 0x132FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132FA0u;
        // 0x132fa4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132FA8u;
        goto label_132fa8;
    }
    ctx->pc = 0x132FA0u;
    SET_GPR_U32(ctx, 31, 0x132FA8u);
    ctx->pc = 0x132FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132FA0u;
    // 0x132fa4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x132FA0u, 0x132FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132FA8u;
label_132fa8:
    // 0x132fa8: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x132fa8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_132fac:
    // 0x132fac: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x132facu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132fb0:
    // 0x132fb0: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x132fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_132fb4:
    // 0x132fb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x132fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_132fb8:
    // 0x132fb8: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x132fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_132fbc:
    // 0x132fbc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x132fbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_132fc0:
    // 0x132fc0: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x132fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_132fc4:
    // 0x132fc4: 0x1e0f809  jalr        $t7
label_132fc8:
    if (ctx->pc == 0x132FC8u) {
        ctx->pc = 0x132FCCu;
        goto label_132fcc;
    }
    ctx->pc = 0x132FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x132FCCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132FC4u, 0x132FCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132FCCu;
label_132fcc:
    // 0x132fcc: 0xc04e254  jal         func_138950
label_132fd0:
    if (ctx->pc == 0x132FD0u) {
        ctx->pc = 0x132FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132FCCu;
        // 0x132fd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132FD4u;
        goto label_132fd4;
    }
    ctx->pc = 0x132FCCu;
    SET_GPR_U32(ctx, 31, 0x132FD4u);
    ctx->pc = 0x132FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132FCCu;
    // 0x132fd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x132FCCu, 0x132FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132FD4u;
label_132fd4:
    // 0x132fd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x132fd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132fd8:
    // 0x132fd8: 0xc04e37c  jal         func_138DF0
label_132fdc:
    if (ctx->pc == 0x132FDCu) {
        ctx->pc = 0x132FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132FD8u;
        // 0x132fdc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132FE0u;
        goto label_132fe0;
    }
    ctx->pc = 0x132FD8u;
    SET_GPR_U32(ctx, 31, 0x132FE0u);
    ctx->pc = 0x132FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132FD8u;
    // 0x132fdc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x132FD8u, 0x132FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132FE0u;
label_132fe0:
    // 0x132fe0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x132fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_132fe4:
    // 0x132fe4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x132fe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132fe8:
    // 0x132fe8: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x132fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_132fec:
    // 0x132fec: 0x40f809  jalr        $v0
label_132ff0:
    if (ctx->pc == 0x132FF0u) {
        ctx->pc = 0x132FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132FECu;
        // 0x132ff0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132FF4u;
        goto label_132ff4;
    }
    ctx->pc = 0x132FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x132FF4u);
        ctx->pc = 0x132FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132FECu;
        // 0x132ff0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132FECu, 0x132FF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132FF4u;
label_132ff4:
    // 0x132ff4: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x132ff4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_132ff8:
    // 0x132ff8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x132ff8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_132ffc:
    // 0x132ffc: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x132ffcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_133000:
    // 0x133000: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x133000u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_133004:
    // 0x133004: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x133004u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
label_133008:
    // 0x133008: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x133008u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13300c:
    // 0x13300c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13300cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_133010:
    // 0x133010: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x133010u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_133014:
    // 0x133014: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x133014u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_133018:
    // 0x133018: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x133018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_13301c:
    // 0x13301c: 0x3e00008  jr          $ra
label_133020:
    if (ctx->pc == 0x133020u) {
        ctx->pc = 0x133020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13301Cu;
        // 0x133020: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133024u;
        goto label_133024;
    }
    ctx->pc = 0x13301Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13301Cu;
        // 0x133020: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13301Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133024u;
label_133024:
    // 0x133024: 0x908d0005  lbu         $t5, 0x5($a0)
    ctx->pc = 0x133024u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
label_133028:
    // 0x133028: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x133028u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13302c:
    // 0x13302c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x13302cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_133030:
    // 0x133030: 0x908e0004  lbu         $t6, 0x4($a0)
    ctx->pc = 0x133030u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
label_133034:
    // 0x133034: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
label_133038:
    if (ctx->pc == 0x133038u) {
        ctx->pc = 0x133038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133034u;
        // 0x133038: 0x1ed880b  movn        $s1, $t7, $t5 (Delay Slot)
        if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13303Cu;
        goto label_13303c;
    }
    ctx->pc = 0x133034u;
    {
        const bool branch_taken_0x133034 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x133038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133034u;
        // 0x133038: 0x1ed880b  movn        $s1, $t7, $t5 (Delay Slot)
        if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133034) {
            ctx->pc = 0x13304Cu;
            goto label_13304c;
        }
    }
    ctx->pc = 0x13303Cu;
label_13303c:
    // 0x13303c: 0xc04e2e0  jal         func_138B80
label_133040:
    if (ctx->pc == 0x133040u) {
        ctx->pc = 0x133040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13303Cu;
        // 0x133040: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133044u;
        goto label_133044;
    }
    ctx->pc = 0x13303Cu;
    SET_GPR_U32(ctx, 31, 0x133044u);
    ctx->pc = 0x133040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13303Cu;
    // 0x133040: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B80u, 0x13303Cu, 0x133044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133044u;
label_133044:
    // 0x133044: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x133044u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_133048:
    // 0x133048: 0x1e2880b  movn        $s1, $t7, $v0
    ctx->pc = 0x133048u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 15));
label_13304c:
    // 0x13304c: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x13304cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_133050:
    // 0x133050: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x133050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_133054:
    // 0x133054: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x133054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_133058:
    // 0x133058: 0x40f809  jalr        $v0
label_13305c:
    if (ctx->pc == 0x13305Cu) {
        ctx->pc = 0x13305Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133058u;
        // 0x13305c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133060u;
        goto label_133060;
    }
    ctx->pc = 0x133058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x133060u);
        ctx->pc = 0x13305Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133058u;
        // 0x13305c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133058u, 0x133060u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x133060u;
label_133060:
    // 0x133060: 0x240f002d  addiu       $t7, $zero, 0x2D
    ctx->pc = 0x133060u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_133064:
    // 0x133064: 0x544f0006  bnel        $v0, $t7, . + 4 + (0x6 << 2)
label_133068:
    if (ctx->pc == 0x133068u) {
        ctx->pc = 0x133068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133064u;
        // 0x133068: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13306Cu;
        goto label_13306c;
    }
    ctx->pc = 0x133064u;
    {
        const bool branch_taken_0x133064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x133064) {
            ctx->pc = 0x133068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133064u;
            // 0x133068: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133080u;
            goto label_133080;
        }
    }
    ctx->pc = 0x13306Cu;
label_13306c:
    // 0x13306c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x13306cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_133070:
    // 0x133070: 0xc04db12  jal         func_136C48
label_133074:
    if (ctx->pc == 0x133074u) {
        ctx->pc = 0x133074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133070u;
        // 0x133074: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133078u;
        goto label_133078;
    }
    ctx->pc = 0x133070u;
    SET_GPR_U32(ctx, 31, 0x133078u);
    ctx->pc = 0x133074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133070u;
    // 0x133074: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x133070u, 0x133078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133078u;
label_133078:
    // 0x133078: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x133078u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13307c:
    // 0x13307c: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x13307cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_133080:
    // 0x133080: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x133080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_133084:
    // 0x133084: 0x40f809  jalr        $v0
label_133088:
    if (ctx->pc == 0x133088u) {
        ctx->pc = 0x133088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133084u;
        // 0x133088: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13308Cu;
        goto label_13308c;
    }
    ctx->pc = 0x133084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13308Cu);
        ctx->pc = 0x133088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133084u;
        // 0x133088: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133084u, 0x13308Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13308Cu;
label_13308c:
    // 0x13308c: 0x240f002e  addiu       $t7, $zero, 0x2E
    ctx->pc = 0x13308cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_133090:
    // 0x133090: 0x544f0006  bnel        $v0, $t7, . + 4 + (0x6 << 2)
label_133094:
    if (ctx->pc == 0x133094u) {
        ctx->pc = 0x133094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133090u;
        // 0x133094: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133098u;
        goto label_133098;
    }
    ctx->pc = 0x133090u;
    {
        const bool branch_taken_0x133090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x133090) {
            ctx->pc = 0x133094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133090u;
            // 0x133094: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1330ACu;
            goto label_1330ac;
        }
    }
    ctx->pc = 0x133098u;
label_133098:
    // 0x133098: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x133098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_13309c:
    // 0x13309c: 0xc04db12  jal         func_136C48
label_1330a0:
    if (ctx->pc == 0x1330A0u) {
        ctx->pc = 0x1330A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13309Cu;
        // 0x1330a0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1330A4u;
        goto label_1330a4;
    }
    ctx->pc = 0x13309Cu;
    SET_GPR_U32(ctx, 31, 0x1330A4u);
    ctx->pc = 0x1330A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13309Cu;
    // 0x1330a0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x13309Cu, 0x1330A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1330A4u;
label_1330a4:
    // 0x1330a4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1330a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1330a8:
    // 0x1330a8: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1330a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1330ac:
    // 0x1330ac: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1330acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1330b0:
    // 0x1330b0: 0x40f809  jalr        $v0
label_1330b4:
    if (ctx->pc == 0x1330B4u) {
        ctx->pc = 0x1330B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1330B0u;
        // 0x1330b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1330B8u;
        goto label_1330b8;
    }
    ctx->pc = 0x1330B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1330B8u);
        ctx->pc = 0x1330B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1330B0u;
        // 0x1330b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1330B0u, 0x1330B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1330B8u;
label_1330b8:
    // 0x1330b8: 0x240f002f  addiu       $t7, $zero, 0x2F
    ctx->pc = 0x1330b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_1330bc:
    // 0x1330bc: 0x544f0006  bnel        $v0, $t7, . + 4 + (0x6 << 2)
label_1330c0:
    if (ctx->pc == 0x1330C0u) {
        ctx->pc = 0x1330C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1330BCu;
        // 0x1330c0: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1330C4u;
        goto label_1330c4;
    }
    ctx->pc = 0x1330BCu;
    {
        const bool branch_taken_0x1330bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x1330bc) {
            ctx->pc = 0x1330C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1330BCu;
            // 0x1330c0: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1330D8u;
            goto label_1330d8;
        }
    }
    ctx->pc = 0x1330C4u;
label_1330c4:
    // 0x1330c4: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x1330c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1330c8:
    // 0x1330c8: 0xc04db12  jal         func_136C48
label_1330cc:
    if (ctx->pc == 0x1330CCu) {
        ctx->pc = 0x1330CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1330C8u;
        // 0x1330cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1330D0u;
        goto label_1330d0;
    }
    ctx->pc = 0x1330C8u;
    SET_GPR_U32(ctx, 31, 0x1330D0u);
    ctx->pc = 0x1330CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1330C8u;
    // 0x1330cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x1330C8u, 0x1330D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1330D0u;
label_1330d0:
    // 0x1330d0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1330d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1330d4:
    // 0x1330d4: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1330d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1330d8:
    // 0x1330d8: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1330d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1330dc:
    // 0x1330dc: 0x40f809  jalr        $v0
label_1330e0:
    if (ctx->pc == 0x1330E0u) {
        ctx->pc = 0x1330E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1330DCu;
        // 0x1330e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1330E4u;
        goto label_1330e4;
    }
    ctx->pc = 0x1330DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1330E4u);
        ctx->pc = 0x1330E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1330DCu;
        // 0x1330e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1330DCu, 0x1330E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1330E4u;
label_1330e4:
    // 0x1330e4: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x1330e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1330e8:
    // 0x1330e8: 0x544f0006  bnel        $v0, $t7, . + 4 + (0x6 << 2)
label_1330ec:
    if (ctx->pc == 0x1330ECu) {
        ctx->pc = 0x1330ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1330E8u;
        // 0x1330ec: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1330F0u;
        goto label_1330f0;
    }
    ctx->pc = 0x1330E8u;
    {
        const bool branch_taken_0x1330e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x1330e8) {
            ctx->pc = 0x1330ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1330E8u;
            // 0x1330ec: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133104u;
            goto label_133104;
        }
    }
    ctx->pc = 0x1330F0u;
label_1330f0:
    // 0x1330f0: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1330f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1330f4:
    // 0x1330f4: 0xc04db12  jal         func_136C48
label_1330f8:
    if (ctx->pc == 0x1330F8u) {
        ctx->pc = 0x1330F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1330F4u;
        // 0x1330f8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1330FCu;
        goto label_1330fc;
    }
    ctx->pc = 0x1330F4u;
    SET_GPR_U32(ctx, 31, 0x1330FCu);
    ctx->pc = 0x1330F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1330F4u;
    // 0x1330f8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x1330F4u, 0x1330FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1330FCu;
label_1330fc:
    // 0x1330fc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1330fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_133100:
    // 0x133100: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x133100u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_133104:
    // 0x133104: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x133104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_133108:
    // 0x133108: 0x40f809  jalr        $v0
label_13310c:
    if (ctx->pc == 0x13310Cu) {
        ctx->pc = 0x13310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133108u;
        // 0x13310c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133110u;
        goto label_133110;
    }
    ctx->pc = 0x133108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x133110u);
        ctx->pc = 0x13310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133108u;
        // 0x13310c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133108u, 0x133110u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x133110u;
label_133110:
    // 0x133110: 0x240f0031  addiu       $t7, $zero, 0x31
    ctx->pc = 0x133110u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_133114:
    // 0x133114: 0x544f0006  bnel        $v0, $t7, . + 4 + (0x6 << 2)
label_133118:
    if (ctx->pc == 0x133118u) {
        ctx->pc = 0x133118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133114u;
        // 0x133118: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13311Cu;
        goto label_13311c;
    }
    ctx->pc = 0x133114u;
    {
        const bool branch_taken_0x133114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x133114) {
            ctx->pc = 0x133118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133114u;
            // 0x133118: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133130u;
            goto label_133130;
        }
    }
    ctx->pc = 0x13311Cu;
label_13311c:
    // 0x13311c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x13311cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_133120:
    // 0x133120: 0xc04db12  jal         func_136C48
label_133124:
    if (ctx->pc == 0x133124u) {
        ctx->pc = 0x133124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133120u;
        // 0x133124: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133128u;
        goto label_133128;
    }
    ctx->pc = 0x133120u;
    SET_GPR_U32(ctx, 31, 0x133128u);
    ctx->pc = 0x133124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133120u;
    // 0x133124: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x133120u, 0x133128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133128u;
label_133128:
    // 0x133128: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x133128u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13312c:
    // 0x13312c: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x13312cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_133130:
    // 0x133130: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x133130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_133134:
    // 0x133134: 0x40f809  jalr        $v0
label_133138:
    if (ctx->pc == 0x133138u) {
        ctx->pc = 0x133138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133134u;
        // 0x133138: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13313Cu;
        goto label_13313c;
    }
    ctx->pc = 0x133134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13313Cu);
        ctx->pc = 0x133138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133134u;
        // 0x133138: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133134u, 0x13313Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13313Cu;
label_13313c:
    // 0x13313c: 0x240f0032  addiu       $t7, $zero, 0x32
    ctx->pc = 0x13313cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_133140:
    // 0x133140: 0x144f0003  bne         $v0, $t7, . + 4 + (0x3 << 2)
label_133144:
    if (ctx->pc == 0x133144u) {
        ctx->pc = 0x133148u;
        goto label_133148;
    }
    ctx->pc = 0x133140u;
    {
        const bool branch_taken_0x133140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x133140) {
            ctx->pc = 0x133150u;
            goto label_133150;
        }
    }
    ctx->pc = 0x133148u;
label_133148:
    // 0x133148: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x133148u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_13314c:
    // 0x13314c: 0x25f3a528  addiu       $s3, $t7, -0x5AD8
    ctx->pc = 0x13314cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944040));
label_133150:
    // 0x133150: 0xc04e254  jal         func_138950
label_133154:
    if (ctx->pc == 0x133154u) {
        ctx->pc = 0x133154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133150u;
        // 0x133154: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133158u;
        goto label_133158;
    }
    ctx->pc = 0x133150u;
    SET_GPR_U32(ctx, 31, 0x133158u);
    ctx->pc = 0x133154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133150u;
    // 0x133154: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x133150u, 0x133158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133158u;
label_133158:
    // 0x133158: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x133158u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13315c:
    // 0x13315c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x13315cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_133160:
    // 0x133160: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x133160u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_133164:
    // 0x133164: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x133164u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_133168:
    // 0x133168: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x133168u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_13316c:
    // 0x13316c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13316cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_133170:
    // 0x133170: 0x1e0f809  jalr        $t7
label_133174:
    if (ctx->pc == 0x133174u) {
        ctx->pc = 0x133174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133170u;
        // 0x133174: 0x8ea50000  lw          $a1, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133178u;
        goto label_133178;
    }
    ctx->pc = 0x133170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x133178u);
        ctx->pc = 0x133174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133170u;
        // 0x133174: 0x8ea50000  lw          $a1, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133170u, 0x133178u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x133178u;
label_133178:
    // 0x133178: 0xc04e254  jal         func_138950
label_13317c:
    if (ctx->pc == 0x13317Cu) {
        ctx->pc = 0x13317Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133178u;
        // 0x13317c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133180u;
        goto label_133180;
    }
    ctx->pc = 0x133178u;
    SET_GPR_U32(ctx, 31, 0x133180u);
    ctx->pc = 0x13317Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133178u;
    // 0x13317c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x133178u, 0x133180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133180u;
label_133180:
    // 0x133180: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x133180u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_133184:
    // 0x133184: 0xc04e254  jal         func_138950
label_133188:
    if (ctx->pc == 0x133188u) {
        ctx->pc = 0x133188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133184u;
        // 0x133188: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13318Cu;
        goto label_13318c;
    }
    ctx->pc = 0x133184u;
    SET_GPR_U32(ctx, 31, 0x13318Cu);
    ctx->pc = 0x133188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133184u;
    // 0x133188: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x133184u, 0x13318Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13318Cu;
label_13318c:
    // 0x13318c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x13318cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_133190:
    // 0x133190: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_133194:
    // 0x133194: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x133194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_133198:
    // 0x133198: 0x40f809  jalr        $v0
label_13319c:
    if (ctx->pc == 0x13319Cu) {
        ctx->pc = 0x13319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133198u;
        // 0x13319c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1331A0u;
        goto label_1331a0;
    }
    ctx->pc = 0x133198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1331A0u);
        ctx->pc = 0x13319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133198u;
        // 0x13319c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133198u, 0x1331A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1331A0u;
label_1331a0:
    // 0x1331a0: 0x8eb00000  lw          $s0, 0x0($s5)
    ctx->pc = 0x1331a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_1331a4:
    // 0x1331a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1331a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1331a8:
    // 0x1331a8: 0xc04e392  jal         func_138E48
label_1331ac:
    if (ctx->pc == 0x1331ACu) {
        ctx->pc = 0x1331ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1331A8u;
        // 0x1331ac: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1331B0u;
        goto label_1331b0;
    }
    ctx->pc = 0x1331A8u;
    SET_GPR_U32(ctx, 31, 0x1331B0u);
    ctx->pc = 0x1331ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1331A8u;
    // 0x1331ac: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138E48u, 0x1331A8u, 0x1331B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1331B0u;
label_1331b0:
    // 0x1331b0: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1331b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1331b4:
    // 0x1331b4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1331b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1331b8:
    // 0x1331b8: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x1331b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1331bc:
    // 0x1331bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1331bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1331c0:
    // 0x1331c0: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x1331c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_1331c4:
    // 0x1331c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1331c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1331c8:
    // 0x1331c8: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
label_1331cc:
    if (ctx->pc == 0x1331CCu) {
        ctx->pc = 0x1331CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1331C8u;
        // 0x1331cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1331D0u;
        goto label_fallthrough_0x1331c8;
    }
    ctx->pc = 0x1331C8u;
    {
        const bool branch_taken_0x1331c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1331CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1331C8u;
        // 0x1331cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1331c8) {
            ctx->pc = 0x132FC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132fc4;
        }
    }
label_fallthrough_0x1331c8:
    ctx->pc = 0x1331D0u;
}
