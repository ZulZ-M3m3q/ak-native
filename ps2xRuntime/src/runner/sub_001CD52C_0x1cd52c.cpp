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

// Function: sub_001CD52C
// Address: 0x1cd52c - 0x1cd5f0
void sub_001CD52C_0x1cd52c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD52C_0x1cd52c");
#endif

    switch (ctx->pc) {
        case 0x1cd548u: goto label_1cd548;
        case 0x1cd570u: goto label_1cd570;
        case 0x1cd5b8u: goto label_1cd5b8;
        case 0x1cd5c4u: goto label_1cd5c4;
        default: break;
    }

    ctx->pc = 0x1cd52cu;

    // 0x1cd52c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cd52cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cd530: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cd530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cd534: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cd534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cd538: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cd538u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd53c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cd53cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cd540: 0xc0738bb  jal         func_1CE2EC
    ctx->pc = 0x1CD540u;
    SET_GPR_U32(ctx, 31, 0x1CD548u);
    ctx->pc = 0x1CE2ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2ECu, 0x1CD540u, 0x1CD548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD548u;
label_1cd548:
    // 0x1cd548: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd548u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd54c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CD54Cu;
    {
        const bool branch_taken_0x1cd54c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd54c) {
            ctx->pc = 0x1CD570u;
            goto label_1cd570;
        }
    }
    ctx->pc = 0x1CD554u;
    // 0x1cd554: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cd554u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cd558: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cd558u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cd55c: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cd55cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cd560: 0x35effffa  ori         $t7, $t7, 0xFFFA
    ctx->pc = 0x1cd560u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65530);
    // 0x1cd564: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cd564u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cd568: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1CD568u;
    {
        const bool branch_taken_0x1cd568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd568) {
            ctx->pc = 0x1CD5D4u;
            goto label_1cd5d4;
        }
    }
    ctx->pc = 0x1CD570u;
label_1cd570:
    // 0x1cd570: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cd570u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cd574: 0x25ef001c  addiu       $t7, $t7, 0x1C
    ctx->pc = 0x1cd574u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 28));
    // 0x1cd578: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cd578u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cd57c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cd57cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cd580: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x1cd580u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1cd584: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cd584u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1cd588: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cd588u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cd58c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1cd58cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cd590: 0x25ef0061  addiu       $t7, $t7, 0x61
    ctx->pc = 0x1cd590u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 97));
    // 0x1cd594: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cd594u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cd598: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x1cd598u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cd59c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1cd59cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1cd5a0: 0x2484ecf8  addiu       $a0, $a0, -0x1308
    ctx->pc = 0x1cd5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962424));
    // 0x1cd5a4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1cd5a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd5a8: 0x8dc60004  lw          $a2, 0x4($t6)
    ctx->pc = 0x1cd5a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1cd5ac: 0x8da70000  lw          $a3, 0x0($t5)
    ctx->pc = 0x1cd5acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1cd5b0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1CD5B0u;
    SET_GPR_U32(ctx, 31, 0x1CD5B8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1CD5B0u, 0x1CD5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD5B8u;
label_1cd5b8:
    // 0x1cd5b8: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x1cd5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cd5bc: 0xc074563  jal         func_1D158C
    ctx->pc = 0x1CD5BCu;
    SET_GPR_U32(ctx, 31, 0x1CD5C4u);
    ctx->pc = 0x1D158Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D158Cu, 0x1CD5BCu, 0x1CD5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD5C4u;
label_1cd5c4:
    // 0x1cd5c4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd5c4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd5c8: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cd5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1cd5cc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cd5ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cd5d0: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cd5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cd5d4:
    // 0x1cd5d4: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cd5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cd5d8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cd5d8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd5dc: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cd5dcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cd5e0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cd5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cd5e4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cd5e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cd5e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD5E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD5E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD5F0u;
}
