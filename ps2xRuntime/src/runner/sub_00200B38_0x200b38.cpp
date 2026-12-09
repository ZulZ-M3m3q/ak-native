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

// Function: sub_00200B38
// Address: 0x200b38 - 0x200b88
void sub_00200B38_0x200b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200B38_0x200b38");
#endif

    switch (ctx->pc) {
        case 0x200b5cu: goto label_200b5c;
        default: break;
    }

    ctx->pc = 0x200b38u;

    // 0x200b38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x200b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x200b3c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x200b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x200b40: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x200b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x200b44: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x200b44u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x200b48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x200b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x200b4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x200b4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200b50: 0xae00c0c8  sw          $zero, -0x3F38($s0)
    ctx->pc = 0x200b50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x37C0C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37C0C8u, _value); } while (0);
    // 0x200b54: 0xc082ac8  jal         func_20AB20
    ctx->pc = 0x200B54u;
    SET_GPR_U32(ctx, 31, 0x200B5Cu);
    ctx->pc = 0x200B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200B54u;
    // 0x200b58: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AB20u, 0x200B54u, 0x200B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200B5Cu;
label_200b5c:
    // 0x200b5c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x200b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x200b60: 0x544f0005  bnel        $v0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x200B60u;
    {
        const bool branch_taken_0x200b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x200b60) {
            ctx->pc = 0x200B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200B60u;
            // 0x200b64: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200B78u;
            goto label_200b78;
        }
    }
    ctx->pc = 0x200B68u;
    // 0x200b68: 0x8e0fc0c8  lw          $t7, -0x3F38($s0)
    ctx->pc = 0x200b68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294951112)));
    // 0x200b6c: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x200B6Cu;
    {
        const bool branch_taken_0x200b6c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x200b6c) {
            ctx->pc = 0x200B70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200B6Cu;
            // 0x200b70: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200B74u;
            goto label_200b74;
        }
    }
    ctx->pc = 0x200B74u;
label_200b74:
    // 0x200b74: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x200b74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_200b78:
    // 0x200b78: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x200b78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x200b7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x200b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x200b80: 0x3e00008  jr          $ra
    ctx->pc = 0x200B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200B80u;
        // 0x200b84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200B88u;
}
