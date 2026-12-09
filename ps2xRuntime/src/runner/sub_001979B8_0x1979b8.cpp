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

// Function: sub_001979B8
// Address: 0x1979b8 - 0x197a00
void sub_001979B8_0x1979b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001979B8_0x1979b8");
#endif

    switch (ctx->pc) {
        case 0x1979dcu: goto label_1979dc;
        default: break;
    }

    ctx->pc = 0x1979b8u;

    // 0x1979b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1979b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1979bc: 0x24a60004  addiu       $a2, $a1, 0x4
    ctx->pc = 0x1979bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1979c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1979c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1979c4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1979c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1979c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1979c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1979cc: 0x24900040  addiu       $s0, $a0, 0x40
    ctx->pc = 0x1979ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x1979d0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1979d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1979d4: 0xc067d8c  jal         func_19F630
    ctx->pc = 0x1979D4u;
    SET_GPR_U32(ctx, 31, 0x1979DCu);
    ctx->pc = 0x1979D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1979D4u;
    // 0x1979d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F630u, 0x1979D4u, 0x1979DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1979DCu;
label_1979dc:
    // 0x1979dc: 0x8e0f0038  lw          $t7, 0x38($s0)
    ctx->pc = 0x1979dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x1979e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1979e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1979e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1979e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1979e8: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x1979e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
    // 0x1979ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1979ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1979f0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1979f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1979f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1979F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1979F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1979F4u;
        // 0x1979f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1979F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1979FCu;
    // 0x1979fc: 0x0  nop
    ctx->pc = 0x1979fcu;
    // NOP
    ctx->pc = 0x197a00u;
}
