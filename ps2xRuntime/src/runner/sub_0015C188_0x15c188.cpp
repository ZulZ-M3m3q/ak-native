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

// Function: sub_0015C188
// Address: 0x15c188 - 0x15c214
void sub_0015C188_0x15c188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C188_0x15c188");
#endif

    switch (ctx->pc) {
        case 0x15c1a4u: goto label_15c1a4;
        case 0x15c1bcu: goto label_15c1bc;
        case 0x15c1d8u: goto label_15c1d8;
        case 0x15c200u: goto label_15c200;
        default: break;
    }

    ctx->pc = 0x15c188u;

    // 0x15c188: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15c188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15c18c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15c18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15c190: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15c190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15c194: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15c194u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c198: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15c198u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15c19c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x15c19cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x15c1a0: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x15c1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_15c1a4:
    // 0x15c1a4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15c1a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15c1a8: 0x29ef0020  slti        $t7, $t7, 0x20
    ctx->pc = 0x15c1a8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x15c1ac: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15C1ACu;
    {
        const bool branch_taken_0x15c1ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15c1ac) {
            ctx->pc = 0x15C1BCu;
            goto label_15c1bc;
        }
    }
    ctx->pc = 0x15C1B4u;
    // 0x15c1b4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x15C1B4u;
    {
        const bool branch_taken_0x15c1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c1b4) {
            ctx->pc = 0x15C200u;
            goto label_15c200;
        }
    }
    ctx->pc = 0x15C1BCu;
label_15c1bc:
    // 0x15c1bc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15c1bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15c1c0: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15c1c0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15c1c4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15c1c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15c1c8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15c1c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15c1cc: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x15c1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15c1d0: 0xc05703f  jal         func_15C0FC
    ctx->pc = 0x15C1D0u;
    SET_GPR_U32(ctx, 31, 0x15C1D8u);
    ctx->pc = 0x15C1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C1D0u;
    // 0x15c1d4: 0xdde50000  ld          $a1, 0x0($t7) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C0FCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C0FCu, 0x15C1D0u, 0x15C1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C1D8u;
label_15c1d8:
    // 0x15c1d8: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x15c1d8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c1dc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15c1dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15c1e0: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15c1e0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15c1e4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15c1e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15c1e8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15c1e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15c1ec: 0xfded0000  sd          $t5, 0x0($t7)
    ctx->pc = 0x15c1ecu;
    WRITE64(ADD32(GPR_U32(ctx, 15), 0), GPR_U64(ctx, 13));
    // 0x15c1f0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15c1f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15c1f4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15c1f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15c1f8: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x15C1F8u;
    {
        const bool branch_taken_0x15c1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C1F8u;
        // 0x15c1fc: 0xafcf0008  sw          $t7, 0x8($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c1f8) {
            ctx->pc = 0x15C1A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15c1a4;
        }
    }
    ctx->pc = 0x15C200u;
label_15c200:
    // 0x15c200: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15c200u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c204: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15c204u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15c208: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15c208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15c20c: 0x3e00008  jr          $ra
    ctx->pc = 0x15C20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C20Cu;
        // 0x15c210: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C20Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C214u;
}
