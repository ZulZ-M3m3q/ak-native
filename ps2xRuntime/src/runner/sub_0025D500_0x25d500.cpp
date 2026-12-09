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

// Function: sub_0025D500
// Address: 0x25d500 - 0x25d6c0
void sub_0025D500_0x25d500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025D500_0x25d500");
#endif

    switch (ctx->pc) {
        case 0x25d530u: goto label_25d530;
        case 0x25d548u: goto label_25d548;
        case 0x25d5a0u: goto label_25d5a0;
        case 0x25d5b8u: goto label_25d5b8;
        case 0x25d610u: goto label_25d610;
        case 0x25d628u: goto label_25d628;
        case 0x25d680u: goto label_25d680;
        case 0x25d698u: goto label_25d698;
        default: break;
    }

    ctx->pc = 0x25d500u;

    // 0x25d500: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d504: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x25d504u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x25d508: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25d508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25d50c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25d50cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25d510: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25d510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25d514: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25d514u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d518: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x25d518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x25d51c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25d51cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25d520: 0x8df01388  lw          $s0, 0x1388($t7)
    ctx->pc = 0x25d520u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x341388u));
    // 0x25d524: 0x8dd10004  lw          $s1, 0x4($t6)
    ctx->pc = 0x25d524u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25d528: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25D528u;
    SET_GPR_U32(ctx, 31, 0x25D530u);
    ctx->pc = 0x25D52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D528u;
    // 0x25d52c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25D528u, 0x25D530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D530u;
label_25d530:
    // 0x25d530: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25d530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d534: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x25d534u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25d538: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25D538u;
    {
        const bool branch_taken_0x25d538 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D538u;
        // 0x25d53c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d538) {
            ctx->pc = 0x25D550u;
            goto label_25d550;
        }
    }
    ctx->pc = 0x25D540u;
    // 0x25d540: 0xc0973ba  jal         func_25CEE8
    ctx->pc = 0x25D540u;
    SET_GPR_U32(ctx, 31, 0x25D548u);
    ctx->pc = 0x25CEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE8u, 0x25D540u, 0x25D548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D548u;
label_25d548:
    // 0x25d548: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x25d548u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25d54c: 0xf902b  sltu        $s2, $zero, $t7
    ctx->pc = 0x25d54cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25d550:
    // 0x25d550: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x25d550u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d554: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25d554u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d558: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25d558u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25d55c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25d55cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d560: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x25d560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25d564: 0x3e00008  jr          $ra
    ctx->pc = 0x25D564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D564u;
        // 0x25d568: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D56Cu;
    // 0x25d56c: 0x0  nop
    ctx->pc = 0x25d56cu;
    // NOP
    // 0x25d570: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d574: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x25d574u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x25d578: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25d578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25d57c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25d57cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25d580: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25d580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25d584: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25d584u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d588: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x25d588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x25d58c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25d58cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25d590: 0x8df01390  lw          $s0, 0x1390($t7)
    ctx->pc = 0x25d590u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x341390u));
    // 0x25d594: 0x8dd10004  lw          $s1, 0x4($t6)
    ctx->pc = 0x25d594u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25d598: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25D598u;
    SET_GPR_U32(ctx, 31, 0x25D5A0u);
    ctx->pc = 0x25D59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D598u;
    // 0x25d59c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25D598u, 0x25D5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D5A0u;
label_25d5a0:
    // 0x25d5a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25d5a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d5a4: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x25d5a4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25d5a8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25D5A8u;
    {
        const bool branch_taken_0x25d5a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D5A8u;
        // 0x25d5ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d5a8) {
            ctx->pc = 0x25D5C0u;
            goto label_25d5c0;
        }
    }
    ctx->pc = 0x25D5B0u;
    // 0x25d5b0: 0xc0973ba  jal         func_25CEE8
    ctx->pc = 0x25D5B0u;
    SET_GPR_U32(ctx, 31, 0x25D5B8u);
    ctx->pc = 0x25CEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE8u, 0x25D5B0u, 0x25D5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D5B8u;
label_25d5b8:
    // 0x25d5b8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x25d5b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25d5bc: 0xf902b  sltu        $s2, $zero, $t7
    ctx->pc = 0x25d5bcu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25d5c0:
    // 0x25d5c0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x25d5c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d5c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25d5c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d5c8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25d5c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25d5cc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25d5ccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d5d0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x25d5d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25d5d4: 0x3e00008  jr          $ra
    ctx->pc = 0x25D5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D5D4u;
        // 0x25d5d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D5D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D5DCu;
    // 0x25d5dc: 0x0  nop
    ctx->pc = 0x25d5dcu;
    // NOP
    // 0x25d5e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d5e4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x25d5e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x25d5e8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25d5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25d5ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25d5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25d5f0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25d5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25d5f4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25d5f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d5f8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x25d5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x25d5fc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25d5fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25d600: 0x8df0c0b0  lw          $s0, -0x3F50($t7)
    ctx->pc = 0x25d600u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x37C0B0u));
    // 0x25d604: 0x8dd10004  lw          $s1, 0x4($t6)
    ctx->pc = 0x25d604u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25d608: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25D608u;
    SET_GPR_U32(ctx, 31, 0x25D610u);
    ctx->pc = 0x25D60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D608u;
    // 0x25d60c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25D608u, 0x25D610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D610u;
label_25d610:
    // 0x25d610: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25d610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d614: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x25d614u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25d618: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25D618u;
    {
        const bool branch_taken_0x25d618 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D618u;
        // 0x25d61c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d618) {
            ctx->pc = 0x25D630u;
            goto label_25d630;
        }
    }
    ctx->pc = 0x25D620u;
    // 0x25d620: 0xc0973ba  jal         func_25CEE8
    ctx->pc = 0x25D620u;
    SET_GPR_U32(ctx, 31, 0x25D628u);
    ctx->pc = 0x25CEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE8u, 0x25D620u, 0x25D628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D628u;
label_25d628:
    // 0x25d628: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x25d628u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25d62c: 0xf902b  sltu        $s2, $zero, $t7
    ctx->pc = 0x25d62cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25d630:
    // 0x25d630: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x25d630u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d634: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25d634u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d638: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25d638u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25d63c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25d63cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d640: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x25d640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25d644: 0x3e00008  jr          $ra
    ctx->pc = 0x25D644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D644u;
        // 0x25d648: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D64Cu;
    // 0x25d64c: 0x0  nop
    ctx->pc = 0x25d64cu;
    // NOP
    // 0x25d650: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d654: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x25d654u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x25d658: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25d658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25d65c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25d65cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25d660: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25d660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25d664: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25d664u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d668: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x25d668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x25d66c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25d66cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25d670: 0x8df0c050  lw          $s0, -0x3FB0($t7)
    ctx->pc = 0x25d670u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x37C050u));
    // 0x25d674: 0x8dd10004  lw          $s1, 0x4($t6)
    ctx->pc = 0x25d674u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25d678: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25D678u;
    SET_GPR_U32(ctx, 31, 0x25D680u);
    ctx->pc = 0x25D67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D678u;
    // 0x25d67c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25D678u, 0x25D680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D680u;
label_25d680:
    // 0x25d680: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25d680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d684: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x25d684u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25d688: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25D688u;
    {
        const bool branch_taken_0x25d688 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D688u;
        // 0x25d68c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d688) {
            ctx->pc = 0x25D6A0u;
            goto label_25d6a0;
        }
    }
    ctx->pc = 0x25D690u;
    // 0x25d690: 0xc0973ba  jal         func_25CEE8
    ctx->pc = 0x25D690u;
    SET_GPR_U32(ctx, 31, 0x25D698u);
    ctx->pc = 0x25CEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE8u, 0x25D690u, 0x25D698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D698u;
label_25d698:
    // 0x25d698: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x25d698u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25d69c: 0xf902b  sltu        $s2, $zero, $t7
    ctx->pc = 0x25d69cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25d6a0:
    // 0x25d6a0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x25d6a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d6a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25d6a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d6a8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25d6a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25d6ac: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25d6acu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d6b0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x25d6b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25d6b4: 0x3e00008  jr          $ra
    ctx->pc = 0x25D6B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D6B4u;
        // 0x25d6b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D6B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D6BCu;
    // 0x25d6bc: 0x0  nop
    ctx->pc = 0x25d6bcu;
    // NOP
    ctx->pc = 0x25d6c0u;
}
