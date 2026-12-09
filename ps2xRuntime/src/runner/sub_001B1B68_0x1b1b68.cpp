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

// Function: sub_001B1B68
// Address: 0x1b1b68 - 0x1b1bd8
void sub_001B1B68_0x1b1b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1B68_0x1b1b68");
#endif

    ctx->pc = 0x1b1b68u;

    // 0x1b1b68: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1b1b68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1b1b6c: 0x3c028106  lui         $v0, 0x8106
    ctx->pc = 0x1b1b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
    // 0x1b1b70: 0x25ec5560  addiu       $t4, $t7, 0x5560
    ctx->pc = 0x1b1b70u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 21856));
    // 0x1b1b74: 0x34428005  ori         $v0, $v0, 0x8005
    ctx->pc = 0x1b1b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32773);
    // 0x1b1b78: 0x8d8d0014  lw          $t5, 0x14($t4)
    ctx->pc = 0x1b1b78u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x325574u));
    // 0x1b1b7c: 0x11a00013  beqz        $t5, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B1B7Cu;
    {
        const bool branch_taken_0x1b1b7c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1B7Cu;
        // 0x1b1b80: 0xd5900  sll         $t3, $t5, 4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1b7c) {
            ctx->pc = 0x1B1BCCu;
            goto label_1b1bcc;
        }
    }
    ctx->pc = 0x1B1B84u;
    // 0x1b1b84: 0x8d8f0010  lw          $t7, 0x10($t4)
    ctx->pc = 0x1b1b84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x1b1b88: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x1b1b88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1b1b8c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1b1b8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1b1b90: 0xad8f0010  sw          $t7, 0x10($t4)
    ctx->pc = 0x1b1b90u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 15));
    // 0x1b1b94: 0xad8e0014  sw          $t6, 0x14($t4)
    ctx->pc = 0x1b1b94u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 20), GPR_U32(ctx, 14));
    // 0x1b1b98: 0xada0000c  sw          $zero, 0xC($t5)
    ctx->pc = 0x1b1b98u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 0));
    // 0x1b1b9c: 0xada00028  sw          $zero, 0x28($t5)
    ctx->pc = 0x1b1b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 40), GPR_U32(ctx, 0));
    // 0x1b1ba0: 0xfda00018  sd          $zero, 0x18($t5)
    ctx->pc = 0x1b1ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 24), GPR_U64(ctx, 0));
    // 0x1b1ba4: 0x8d8e000c  lw          $t6, 0xC($t4)
    ctx->pc = 0x1b1ba4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x1b1ba8: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1b1ba8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1b1bac: 0xad8e000c  sw          $t6, 0xC($t4)
    ctx->pc = 0x1b1bacu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 14));
    // 0x1b1bb0: 0x8d8f000c  lw          $t7, 0xC($t4)
    ctx->pc = 0x1b1bb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x1b1bb4: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x1b1bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x1b1bb8: 0x31ef03fe  andi        $t7, $t7, 0x3FE
    ctx->pc = 0x1b1bb8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1022);
    // 0x1b1bbc: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1b1bbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x1b1bc0: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x1b1bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
    // 0x1b1bc4: 0x8dae0008  lw          $t6, 0x8($t5)
    ctx->pc = 0x1b1bc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x1b1bc8: 0x16e1025  or          $v0, $t3, $t6
    ctx->pc = 0x1b1bc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) | GPR_U64(ctx, 14));
label_1b1bcc:
    // 0x1b1bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1BD4u;
    // 0x1b1bd4: 0x0  nop
    ctx->pc = 0x1b1bd4u;
    // NOP
    ctx->pc = 0x1b1bd8u;
}
