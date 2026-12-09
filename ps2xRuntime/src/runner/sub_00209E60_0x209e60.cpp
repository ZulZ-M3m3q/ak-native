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

// Function: sub_00209E60
// Address: 0x209e60 - 0x209ec0
void sub_00209E60_0x209e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209E60_0x209e60");
#endif

    switch (ctx->pc) {
        case 0x209e8cu: goto label_209e8c;
        default: break;
    }

    ctx->pc = 0x209e60u;

    // 0x209e60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x209e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x209e64: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x209e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x209e68: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x209e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x209e6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x209e6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209e70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x209e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x209e74: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x209e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209e78: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x209e78u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x209e7c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x209e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209e80: 0xae00c0c8  sw          $zero, -0x3F38($s0)
    ctx->pc = 0x209e80u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x37C0C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37C0C8u, _value); } while (0);
    // 0x209e84: 0xc082a9a  jal         func_20AA68
    ctx->pc = 0x209E84u;
    SET_GPR_U32(ctx, 31, 0x209E8Cu);
    ctx->pc = 0x209E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209E84u;
    // 0x209e88: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AA68u, 0x209E84u, 0x209E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209E8Cu;
label_209e8c:
    // 0x209e8c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x209e8cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209e90: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x209e90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x209e94: 0x15ee0004  bne         $t7, $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x209E94u;
    {
        const bool branch_taken_0x209e94 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x209E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209E94u;
        // 0x209e98: 0x1e0102d  daddu       $v0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209e94) {
            ctx->pc = 0x209EA8u;
            goto label_209ea8;
        }
    }
    ctx->pc = 0x209E9Cu;
    // 0x209e9c: 0x8e0fc0c8  lw          $t7, -0x3F38($s0)
    ctx->pc = 0x209e9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294951112)));
    // 0x209ea0: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x209EA0u;
    {
        const bool branch_taken_0x209ea0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x209ea0) {
            ctx->pc = 0x209EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209EA0u;
            // 0x209ea4: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209EA8u;
            goto label_209ea8;
        }
    }
    ctx->pc = 0x209EA8u;
label_209ea8:
    // 0x209ea8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x209ea8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209eac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x209eacu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x209eb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x209eb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x209EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209EB4u;
        // 0x209eb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209EBCu;
    // 0x209ebc: 0x0  nop
    ctx->pc = 0x209ebcu;
    // NOP
    ctx->pc = 0x209ec0u;
}
