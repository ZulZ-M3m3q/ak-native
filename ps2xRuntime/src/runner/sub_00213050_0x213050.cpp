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

// Function: sub_00213050
// Address: 0x213050 - 0x2131c0
void sub_00213050_0x213050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00213050_0x213050");
#endif

    switch (ctx->pc) {
        case 0x213064u: goto label_213064;
        case 0x213074u: goto label_213074;
        case 0x213088u: goto label_213088;
        case 0x21309cu: goto label_21309c;
        case 0x2130d0u: goto label_2130d0;
        case 0x2130f0u: goto label_2130f0;
        case 0x213108u: goto label_213108;
        case 0x213118u: goto label_213118;
        case 0x21312cu: goto label_21312c;
        case 0x21315cu: goto label_21315c;
        case 0x213180u: goto label_213180;
        case 0x213190u: goto label_213190;
        case 0x2131b0u: goto label_2131b0;
        default: break;
    }

    ctx->pc = 0x213050u;

    // 0x213050: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x213050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x213054: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x213054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x213058: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x213058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21305c: 0xc084a7a  jal         func_2129E8
    ctx->pc = 0x21305Cu;
    SET_GPR_U32(ctx, 31, 0x213064u);
    ctx->pc = 0x213060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21305Cu;
    // 0x213060: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2129E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2129E8u, 0x21305Cu, 0x213064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213064u;
label_213064:
    // 0x213064: 0x440001e  bltz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x213064u;
    {
        const bool branch_taken_0x213064 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x213068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213064u;
        // 0x213068: 0x3c02ffff  lui         $v0, 0xFFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213064) {
            ctx->pc = 0x2130E0u;
            goto label_2130e0;
        }
    }
    ctx->pc = 0x21306Cu;
    // 0x21306c: 0xc084aba  jal         func_212AE8
    ctx->pc = 0x21306Cu;
    SET_GPR_U32(ctx, 31, 0x213074u);
    ctx->pc = 0x212AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212AE8u, 0x21306Cu, 0x213074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213074u;
label_213074:
    // 0x213074: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x213074u;
    {
        const bool branch_taken_0x213074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x213074) {
            ctx->pc = 0x213078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213074u;
            // 0x213078: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x213088u;
            goto label_213088;
        }
    }
    ctx->pc = 0x21307Cu;
    // 0x21307c: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x21307cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x213080: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x213080u;
    {
        const bool branch_taken_0x213080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213080u;
        // 0x213084: 0x3442fffc  ori         $v0, $v0, 0xFFFC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
        ctx->in_delay_slot = false;
        if (branch_taken_0x213080) {
            ctx->pc = 0x2130E0u;
            goto label_2130e0;
        }
    }
    ctx->pc = 0x213088u;
label_213088:
    // 0x213088: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x213088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21308c: 0x2450dbc8  addiu       $s0, $v0, -0x2438
    ctx->pc = 0x21308cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958024));
    // 0x213090: 0x240600fc  addiu       $a2, $zero, 0xFC
    ctx->pc = 0x213090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x213094: 0xc08090e  jal         func_202438
    ctx->pc = 0x213094u;
    SET_GPR_U32(ctx, 31, 0x21309Cu);
    ctx->pc = 0x213098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213094u;
    // 0x213098: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x213094u, 0x21309Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21309Cu;
label_21309c:
    // 0x21309c: 0x2603fff8  addiu       $v1, $s0, -0x8
    ctx->pc = 0x21309cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    // 0x2130a0: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x2130a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x2130a4: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x2130a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2130a8: 0xa0600103  sb          $zero, 0x103($v1)
    ctx->pc = 0x2130a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 259), (uint8_t)GPR_U32(ctx, 0));
    // 0x2130ac: 0x2484ddc0  addiu       $a0, $a0, -0x2240
    ctx->pc = 0x2130acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958528));
    // 0x2130b0: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x2130b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2130b4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2130b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2130b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2130b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2130bc: 0x24080200  addiu       $t0, $zero, 0x200
    ctx->pc = 0x2130bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x2130c0: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x2130c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2130c4: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x2130c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2130c8: 0xc08384c  jal         func_20E130
    ctx->pc = 0x2130C8u;
    SET_GPR_U32(ctx, 31, 0x2130D0u);
    ctx->pc = 0x2130CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2130C8u;
    // 0x2130cc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x2130C8u, 0x2130D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2130D0u;
label_2130d0:
    // 0x2130d0: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2130D0u;
    {
        const bool branch_taken_0x2130d0 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2130d0) {
            ctx->pc = 0x2130D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2130D0u;
            // 0x2130d4: 0x8e02fff8  lw          $v0, -0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2130E0u;
            goto label_2130e0;
        }
    }
    ctx->pc = 0x2130D8u;
    // 0x2130d8: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x2130d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x2130dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2130dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2130e0:
    // 0x2130e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2130e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2130e4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2130e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2130e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2130E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2130ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2130E8u;
        // 0x2130ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2130E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2130F0u;
label_2130f0:
    // 0x2130f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2130f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2130f4: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x2130f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x2130f8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2130f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2130fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2130fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213100: 0xc084a7a  jal         func_2129E8
    ctx->pc = 0x213100u;
    SET_GPR_U32(ctx, 31, 0x213108u);
    ctx->pc = 0x213104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213100u;
    // 0x213104: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2129E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2129E8u, 0x213100u, 0x213108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213108u;
label_213108:
    // 0x213108: 0x4400018  bltz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x213108u;
    {
        const bool branch_taken_0x213108 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x21310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213108u;
        // 0x21310c: 0x3c02ffff  lui         $v0, 0xFFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213108) {
            ctx->pc = 0x21316Cu;
            goto label_21316c;
        }
    }
    ctx->pc = 0x213110u;
    // 0x213110: 0xc084aba  jal         func_212AE8
    ctx->pc = 0x213110u;
    SET_GPR_U32(ctx, 31, 0x213118u);
    ctx->pc = 0x212AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212AE8u, 0x213110u, 0x213118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213118u;
label_213118:
    // 0x213118: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x213118u;
    {
        const bool branch_taken_0x213118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21311Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213118u;
        // 0x21311c: 0x3c100046  lui         $s0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213118) {
            ctx->pc = 0x21312Cu;
            goto label_21312c;
        }
    }
    ctx->pc = 0x213120u;
    // 0x213120: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x213120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x213124: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x213124u;
    {
        const bool branch_taken_0x213124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213124u;
        // 0x213128: 0x3442fffc  ori         $v0, $v0, 0xFFFC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
        ctx->in_delay_slot = false;
        if (branch_taken_0x213124) {
            ctx->pc = 0x21316Cu;
            goto label_21316c;
        }
    }
    ctx->pc = 0x21312Cu;
label_21312c:
    // 0x21312c: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x21312cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x213130: 0x2607dbc0  addiu       $a3, $s0, -0x2440
    ctx->pc = 0x213130u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958016));
    // 0x213134: 0xae11dbc0  sw          $s1, -0x2440($s0)
    ctx->pc = 0x213134u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294958016), GPR_U32(ctx, 17));
    // 0x213138: 0x2484ddc0  addiu       $a0, $a0, -0x2240
    ctx->pc = 0x213138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958528));
    // 0x21313c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21313cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x213140: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x213140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x213144: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x213144u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213148: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x213148u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21314c: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x21314cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213150: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x213150u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x213154: 0xc08384c  jal         func_20E130
    ctx->pc = 0x213154u;
    SET_GPR_U32(ctx, 31, 0x21315Cu);
    ctx->pc = 0x213158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213154u;
    // 0x213158: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x213154u, 0x21315Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21315Cu;
label_21315c:
    // 0x21315c: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21315Cu;
    {
        const bool branch_taken_0x21315c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x21315c) {
            ctx->pc = 0x213160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21315Cu;
            // 0x213160: 0x8e02dbc0  lw          $v0, -0x2440($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294958016)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21316Cu;
            goto label_21316c;
        }
    }
    ctx->pc = 0x213164u;
    // 0x213164: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x213164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x213168: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x213168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_21316c:
    // 0x21316c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x21316cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x213170: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x213170u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x213174: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x213174u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213178: 0x3e00008  jr          $ra
    ctx->pc = 0x213178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21317Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213178u;
        // 0x21317c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213180u;
label_213180:
    // 0x213180: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x213180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x213184: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x213184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x213188: 0xc084aec  jal         func_212BB0
    ctx->pc = 0x213188u;
    SET_GPR_U32(ctx, 31, 0x213190u);
    ctx->pc = 0x21318Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213188u;
    // 0x21318c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x212BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212BB0u, 0x213188u, 0x213190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213190u;
label_213190:
    // 0x213190: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x213190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213194: 0x3e00008  jr          $ra
    ctx->pc = 0x213194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213194u;
        // 0x213198: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21319Cu;
    // 0x21319c: 0x0  nop
    ctx->pc = 0x21319cu;
    // NOP
    // 0x2131a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2131a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2131a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2131a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2131a8: 0xc084aec  jal         func_212BB0
    ctx->pc = 0x2131A8u;
    SET_GPR_U32(ctx, 31, 0x2131B0u);
    ctx->pc = 0x212BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212BB0u, 0x2131A8u, 0x2131B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2131B0u;
label_2131b0:
    // 0x2131b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2131b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2131b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2131B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2131B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2131B4u;
        // 0x2131b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2131B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2131BCu;
    // 0x2131bc: 0x0  nop
    ctx->pc = 0x2131bcu;
    // NOP
    ctx->pc = 0x2131c0u;
}
