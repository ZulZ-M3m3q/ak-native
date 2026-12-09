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

// Function: sub_0025D730
// Address: 0x25d730 - 0x25dab0
void sub_0025D730_0x25d730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025D730_0x25d730");
#endif

    switch (ctx->pc) {
        case 0x25d760u: goto label_25d760;
        case 0x25d778u: goto label_25d778;
        case 0x25d7d0u: goto label_25d7d0;
        case 0x25d7e8u: goto label_25d7e8;
        case 0x25d840u: goto label_25d840;
        case 0x25d858u: goto label_25d858;
        case 0x25d8b0u: goto label_25d8b0;
        case 0x25d8c8u: goto label_25d8c8;
        case 0x25d920u: goto label_25d920;
        case 0x25d938u: goto label_25d938;
        case 0x25d990u: goto label_25d990;
        case 0x25d9a8u: goto label_25d9a8;
        case 0x25da00u: goto label_25da00;
        case 0x25da18u: goto label_25da18;
        case 0x25da70u: goto label_25da70;
        case 0x25da88u: goto label_25da88;
        default: break;
    }

    ctx->pc = 0x25d730u;

    // 0x25d730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d734: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x25d734u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x25d738: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25d738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25d73c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25d73cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25d740: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25d740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25d744: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25d744u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d748: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x25d748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x25d74c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25d74cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25d750: 0x8df0c0b8  lw          $s0, -0x3F48($t7)
    ctx->pc = 0x25d750u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x37C0B8u));
    // 0x25d754: 0x8dd10004  lw          $s1, 0x4($t6)
    ctx->pc = 0x25d754u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25d758: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25D758u;
    SET_GPR_U32(ctx, 31, 0x25D760u);
    ctx->pc = 0x25D75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D758u;
    // 0x25d75c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25D758u, 0x25D760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D760u;
label_25d760:
    // 0x25d760: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25d760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d764: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x25d764u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25d768: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25D768u;
    {
        const bool branch_taken_0x25d768 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D768u;
        // 0x25d76c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d768) {
            ctx->pc = 0x25D780u;
            goto label_25d780;
        }
    }
    ctx->pc = 0x25D770u;
    // 0x25d770: 0xc0973ba  jal         func_25CEE8
    ctx->pc = 0x25D770u;
    SET_GPR_U32(ctx, 31, 0x25D778u);
    ctx->pc = 0x25CEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE8u, 0x25D770u, 0x25D778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D778u;
label_25d778:
    // 0x25d778: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x25d778u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25d77c: 0xf902b  sltu        $s2, $zero, $t7
    ctx->pc = 0x25d77cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25d780:
    // 0x25d780: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x25d780u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d784: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25d784u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d788: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25d788u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25d78c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25d78cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d790: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x25d790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25d794: 0x3e00008  jr          $ra
    ctx->pc = 0x25D794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D794u;
        // 0x25d798: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D79Cu;
    // 0x25d79c: 0x0  nop
    ctx->pc = 0x25d79cu;
    // NOP
    // 0x25d7a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d7a4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x25d7a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x25d7a8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25d7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25d7ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25d7acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25d7b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25d7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25d7b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25d7b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d7b8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x25d7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x25d7bc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25d7bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25d7c0: 0x8df0c020  lw          $s0, -0x3FE0($t7)
    ctx->pc = 0x25d7c0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x37C020u));
    // 0x25d7c4: 0x8dd10004  lw          $s1, 0x4($t6)
    ctx->pc = 0x25d7c4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25d7c8: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25D7C8u;
    SET_GPR_U32(ctx, 31, 0x25D7D0u);
    ctx->pc = 0x25D7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D7C8u;
    // 0x25d7cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25D7C8u, 0x25D7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D7D0u;
label_25d7d0:
    // 0x25d7d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25d7d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d7d4: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x25d7d4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25d7d8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25D7D8u;
    {
        const bool branch_taken_0x25d7d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D7D8u;
        // 0x25d7dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d7d8) {
            ctx->pc = 0x25D7F0u;
            goto label_25d7f0;
        }
    }
    ctx->pc = 0x25D7E0u;
    // 0x25d7e0: 0xc0973ba  jal         func_25CEE8
    ctx->pc = 0x25D7E0u;
    SET_GPR_U32(ctx, 31, 0x25D7E8u);
    ctx->pc = 0x25CEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE8u, 0x25D7E0u, 0x25D7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D7E8u;
label_25d7e8:
    // 0x25d7e8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x25d7e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25d7ec: 0xf902b  sltu        $s2, $zero, $t7
    ctx->pc = 0x25d7ecu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25d7f0:
    // 0x25d7f0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x25d7f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d7f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25d7f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d7f8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25d7f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25d7fc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25d7fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d800: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x25d800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25d804: 0x3e00008  jr          $ra
    ctx->pc = 0x25D804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D804u;
        // 0x25d808: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D80Cu;
    // 0x25d80c: 0x0  nop
    ctx->pc = 0x25d80cu;
    // NOP
    // 0x25d810: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d814: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x25d814u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x25d818: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25d818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25d81c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25d81cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25d820: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25d820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25d824: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25d824u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d828: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x25d828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x25d82c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25d82cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25d830: 0x8df0c098  lw          $s0, -0x3F68($t7)
    ctx->pc = 0x25d830u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x37C098u));
    // 0x25d834: 0x8dd10004  lw          $s1, 0x4($t6)
    ctx->pc = 0x25d834u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25d838: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25D838u;
    SET_GPR_U32(ctx, 31, 0x25D840u);
    ctx->pc = 0x25D83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D838u;
    // 0x25d83c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25D838u, 0x25D840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D840u;
label_25d840:
    // 0x25d840: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25d840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d844: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x25d844u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25d848: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25D848u;
    {
        const bool branch_taken_0x25d848 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D848u;
        // 0x25d84c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d848) {
            ctx->pc = 0x25D860u;
            goto label_25d860;
        }
    }
    ctx->pc = 0x25D850u;
    // 0x25d850: 0xc0973ba  jal         func_25CEE8
    ctx->pc = 0x25D850u;
    SET_GPR_U32(ctx, 31, 0x25D858u);
    ctx->pc = 0x25CEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE8u, 0x25D850u, 0x25D858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D858u;
label_25d858:
    // 0x25d858: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x25d858u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25d85c: 0xf902b  sltu        $s2, $zero, $t7
    ctx->pc = 0x25d85cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25d860:
    // 0x25d860: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x25d860u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d864: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25d864u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d868: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25d868u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25d86c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25d86cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d870: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x25d870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25d874: 0x3e00008  jr          $ra
    ctx->pc = 0x25D874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D874u;
        // 0x25d878: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D87Cu;
    // 0x25d87c: 0x0  nop
    ctx->pc = 0x25d87cu;
    // NOP
    // 0x25d880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d884: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x25d884u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x25d888: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25d888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25d88c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25d88cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25d890: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25d890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25d894: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25d894u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d898: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x25d898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x25d89c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25d89cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25d8a0: 0x8df0c028  lw          $s0, -0x3FD8($t7)
    ctx->pc = 0x25d8a0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x37C028u));
    // 0x25d8a4: 0x8dd10004  lw          $s1, 0x4($t6)
    ctx->pc = 0x25d8a4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25d8a8: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25D8A8u;
    SET_GPR_U32(ctx, 31, 0x25D8B0u);
    ctx->pc = 0x25D8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D8A8u;
    // 0x25d8ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25D8A8u, 0x25D8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D8B0u;
label_25d8b0:
    // 0x25d8b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25d8b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d8b4: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x25d8b4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25d8b8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25D8B8u;
    {
        const bool branch_taken_0x25d8b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D8B8u;
        // 0x25d8bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d8b8) {
            ctx->pc = 0x25D8D0u;
            goto label_25d8d0;
        }
    }
    ctx->pc = 0x25D8C0u;
    // 0x25d8c0: 0xc0973ba  jal         func_25CEE8
    ctx->pc = 0x25D8C0u;
    SET_GPR_U32(ctx, 31, 0x25D8C8u);
    ctx->pc = 0x25CEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE8u, 0x25D8C0u, 0x25D8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D8C8u;
label_25d8c8:
    // 0x25d8c8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x25d8c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25d8cc: 0xf902b  sltu        $s2, $zero, $t7
    ctx->pc = 0x25d8ccu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25d8d0:
    // 0x25d8d0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x25d8d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d8d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25d8d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d8d8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25d8d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25d8dc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25d8dcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d8e0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x25d8e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25d8e4: 0x3e00008  jr          $ra
    ctx->pc = 0x25D8E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D8E4u;
        // 0x25d8e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D8E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D8ECu;
    // 0x25d8ec: 0x0  nop
    ctx->pc = 0x25d8ecu;
    // NOP
    // 0x25d8f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d8f4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x25d8f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x25d8f8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25d8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25d8fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25d8fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25d900: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25d900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25d904: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25d904u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d908: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x25d908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x25d90c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25d90cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25d910: 0x8df0c088  lw          $s0, -0x3F78($t7)
    ctx->pc = 0x25d910u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x37C088u));
    // 0x25d914: 0x8dd10004  lw          $s1, 0x4($t6)
    ctx->pc = 0x25d914u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25d918: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25D918u;
    SET_GPR_U32(ctx, 31, 0x25D920u);
    ctx->pc = 0x25D91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D918u;
    // 0x25d91c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25D918u, 0x25D920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D920u;
label_25d920:
    // 0x25d920: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25d920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d924: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x25d924u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25d928: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25D928u;
    {
        const bool branch_taken_0x25d928 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D928u;
        // 0x25d92c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d928) {
            ctx->pc = 0x25D940u;
            goto label_25d940;
        }
    }
    ctx->pc = 0x25D930u;
    // 0x25d930: 0xc0973ba  jal         func_25CEE8
    ctx->pc = 0x25D930u;
    SET_GPR_U32(ctx, 31, 0x25D938u);
    ctx->pc = 0x25CEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE8u, 0x25D930u, 0x25D938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D938u;
label_25d938:
    // 0x25d938: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x25d938u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25d93c: 0xf902b  sltu        $s2, $zero, $t7
    ctx->pc = 0x25d93cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25d940:
    // 0x25d940: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x25d940u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d944: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25d944u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d948: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25d948u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25d94c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25d94cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d950: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x25d950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25d954: 0x3e00008  jr          $ra
    ctx->pc = 0x25D954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D954u;
        // 0x25d958: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D95Cu;
    // 0x25d95c: 0x0  nop
    ctx->pc = 0x25d95cu;
    // NOP
    // 0x25d960: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d964: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x25d964u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x25d968: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25d968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25d96c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25d96cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25d970: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25d970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25d974: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25d974u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d978: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x25d978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x25d97c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25d97cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25d980: 0x8df0c090  lw          $s0, -0x3F70($t7)
    ctx->pc = 0x25d980u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x37C090u));
    // 0x25d984: 0x8dd10004  lw          $s1, 0x4($t6)
    ctx->pc = 0x25d984u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25d988: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25D988u;
    SET_GPR_U32(ctx, 31, 0x25D990u);
    ctx->pc = 0x25D98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D988u;
    // 0x25d98c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25D988u, 0x25D990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D990u;
label_25d990:
    // 0x25d990: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25d990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d994: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x25d994u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25d998: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25D998u;
    {
        const bool branch_taken_0x25d998 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D998u;
        // 0x25d99c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d998) {
            ctx->pc = 0x25D9B0u;
            goto label_25d9b0;
        }
    }
    ctx->pc = 0x25D9A0u;
    // 0x25d9a0: 0xc0973ba  jal         func_25CEE8
    ctx->pc = 0x25D9A0u;
    SET_GPR_U32(ctx, 31, 0x25D9A8u);
    ctx->pc = 0x25CEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE8u, 0x25D9A0u, 0x25D9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D9A8u;
label_25d9a8:
    // 0x25d9a8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x25d9a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25d9ac: 0xf902b  sltu        $s2, $zero, $t7
    ctx->pc = 0x25d9acu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25d9b0:
    // 0x25d9b0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x25d9b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d9b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25d9b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d9b8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25d9b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25d9bc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25d9bcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d9c0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x25d9c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25d9c4: 0x3e00008  jr          $ra
    ctx->pc = 0x25D9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D9C4u;
        // 0x25d9c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D9C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D9CCu;
    // 0x25d9cc: 0x0  nop
    ctx->pc = 0x25d9ccu;
    // NOP
    // 0x25d9d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d9d4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x25d9d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x25d9d8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25d9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25d9dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25d9dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25d9e0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25d9e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25d9e4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25d9e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d9e8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x25d9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x25d9ec: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25d9ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25d9f0: 0x8df0c0a8  lw          $s0, -0x3F58($t7)
    ctx->pc = 0x25d9f0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x37C0A8u));
    // 0x25d9f4: 0x8dd10004  lw          $s1, 0x4($t6)
    ctx->pc = 0x25d9f4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25d9f8: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25D9F8u;
    SET_GPR_U32(ctx, 31, 0x25DA00u);
    ctx->pc = 0x25D9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D9F8u;
    // 0x25d9fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25D9F8u, 0x25DA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DA00u;
label_25da00:
    // 0x25da00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25da00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25da04: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x25da04u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25da08: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25DA08u;
    {
        const bool branch_taken_0x25da08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA08u;
        // 0x25da0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25da08) {
            ctx->pc = 0x25DA20u;
            goto label_25da20;
        }
    }
    ctx->pc = 0x25DA10u;
    // 0x25da10: 0xc0973ba  jal         func_25CEE8
    ctx->pc = 0x25DA10u;
    SET_GPR_U32(ctx, 31, 0x25DA18u);
    ctx->pc = 0x25CEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE8u, 0x25DA10u, 0x25DA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DA18u;
label_25da18:
    // 0x25da18: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x25da18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25da1c: 0xf902b  sltu        $s2, $zero, $t7
    ctx->pc = 0x25da1cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25da20:
    // 0x25da20: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x25da20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25da24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25da24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25da28: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25da28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25da2c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25da2cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25da30: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x25da30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25da34: 0x3e00008  jr          $ra
    ctx->pc = 0x25DA34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA34u;
        // 0x25da38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DA34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DA3Cu;
    // 0x25da3c: 0x0  nop
    ctx->pc = 0x25da3cu;
    // NOP
    // 0x25da40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25da40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25da44: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x25da44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x25da48: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25da48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25da4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25da4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25da50: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25da50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25da54: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25da54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25da58: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x25da58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x25da5c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25da5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25da60: 0x8df0c008  lw          $s0, -0x3FF8($t7)
    ctx->pc = 0x25da60u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x37C008u));
    // 0x25da64: 0x8dd10004  lw          $s1, 0x4($t6)
    ctx->pc = 0x25da64u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25da68: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25DA68u;
    SET_GPR_U32(ctx, 31, 0x25DA70u);
    ctx->pc = 0x25DA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DA68u;
    // 0x25da6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25DA68u, 0x25DA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DA70u;
label_25da70:
    // 0x25da70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25da70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25da74: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x25da74u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25da78: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25DA78u;
    {
        const bool branch_taken_0x25da78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA78u;
        // 0x25da7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25da78) {
            ctx->pc = 0x25DA90u;
            goto label_25da90;
        }
    }
    ctx->pc = 0x25DA80u;
    // 0x25da80: 0xc0973ba  jal         func_25CEE8
    ctx->pc = 0x25DA80u;
    SET_GPR_U32(ctx, 31, 0x25DA88u);
    ctx->pc = 0x25CEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE8u, 0x25DA80u, 0x25DA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DA88u;
label_25da88:
    // 0x25da88: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x25da88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25da8c: 0xf902b  sltu        $s2, $zero, $t7
    ctx->pc = 0x25da8cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25da90:
    // 0x25da90: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x25da90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25da94: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25da94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25da98: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25da98u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25da9c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25da9cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25daa0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x25daa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25daa4: 0x3e00008  jr          $ra
    ctx->pc = 0x25DAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DAA4u;
        // 0x25daa8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DAA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DAACu;
    // 0x25daac: 0x0  nop
    ctx->pc = 0x25daacu;
    // NOP
    ctx->pc = 0x25dab0u;
}
