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

// Function: sub_00208E10
// Address: 0x208e10 - 0x208e68
void sub_00208E10_0x208e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208E10_0x208e10");
#endif

    switch (ctx->pc) {
        case 0x208e3cu: goto label_208e3c;
        default: break;
    }

    ctx->pc = 0x208e10u;

    // 0x208e10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x208e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x208e14: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x208e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x208e18: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x208e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x208e1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x208e1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208e20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x208e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x208e24: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x208e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208e28: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x208e28u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x208e2c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x208e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208e30: 0xae00c0c8  sw          $zero, -0x3F38($s0)
    ctx->pc = 0x208e30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x37C0C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37C0C8u, _value); } while (0);
    // 0x208e34: 0xc082ac6  jal         func_20AB18
    ctx->pc = 0x208E34u;
    SET_GPR_U32(ctx, 31, 0x208E3Cu);
    ctx->pc = 0x208E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208E34u;
    // 0x208e38: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AB18u, 0x208E34u, 0x208E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208E3Cu;
label_208e3c:
    // 0x208e3c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x208e3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x208e40: 0x544f0005  bnel        $v0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x208E40u;
    {
        const bool branch_taken_0x208e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x208e40) {
            ctx->pc = 0x208E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208E40u;
            // 0x208e44: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208E58u;
            goto label_208e58;
        }
    }
    ctx->pc = 0x208E48u;
    // 0x208e48: 0x8e0fc0c8  lw          $t7, -0x3F38($s0)
    ctx->pc = 0x208e48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294951112)));
    // 0x208e4c: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x208E4Cu;
    {
        const bool branch_taken_0x208e4c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x208e4c) {
            ctx->pc = 0x208E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208E4Cu;
            // 0x208e50: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208E54u;
            goto label_208e54;
        }
    }
    ctx->pc = 0x208E54u;
label_208e54:
    // 0x208e54: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x208e54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_208e58:
    // 0x208e58: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x208e58u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x208e5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x208e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x208e60: 0x3e00008  jr          $ra
    ctx->pc = 0x208E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x208E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208E60u;
        // 0x208e64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208E68u;
}
