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

// Function: sub_001B0FA8
// Address: 0x1b0fa8 - 0x1b1028
void sub_001B0FA8_0x1b0fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0FA8_0x1b0fa8");
#endif

    switch (ctx->pc) {
        case 0x1b0fb8u: goto label_1b0fb8;
        case 0x1b0fe0u: goto label_1b0fe0;
        case 0x1b0ff4u: goto label_1b0ff4;
        default: break;
    }

    ctx->pc = 0x1b0fa8u;

    // 0x1b0fa8: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1b0fa8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1b0fac: 0x240f0200  addiu       $t7, $zero, 0x200
    ctx->pc = 0x1b0facu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1b0fb0: 0x35ce2000  ori         $t6, $t6, 0x2000
    ctx->pc = 0x1b0fb0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)8192);
    // 0x1b0fb4: 0x70006ca9  por         $t5, $zero, $zero
    ctx->pc = 0x1b0fb4u;
    SET_GPR_VEC(ctx, 13, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1b0fb8:
    // 0x1b0fb8: 0x7dcd0000  sq          $t5, 0x0($t6)
    ctx->pc = 0x1b0fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 13));
    // 0x1b0fbc: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1b0fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1b0fc0: 0x0  nop
    ctx->pc = 0x1b0fc0u;
    // NOP
    // 0x1b0fc4: 0x0  nop
    ctx->pc = 0x1b0fc4u;
    // NOP
    // 0x1b0fc8: 0x0  nop
    ctx->pc = 0x1b0fc8u;
    // NOP
    // 0x1b0fcc: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B0FCCu;
    {
        const bool branch_taken_0x1b0fcc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B0FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0FCCu;
        // 0x1b0fd0: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0fcc) {
            ctx->pc = 0x1B0FB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0fb8;
        }
    }
    ctx->pc = 0x1B0FD4u;
    // 0x1b0fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0FDCu;
    // 0x1b0fdc: 0x0  nop
    ctx->pc = 0x1b0fdcu;
    // NOP
label_1b0fe0:
    // 0x1b0fe0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b0fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1b0fe4: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x1b0fe4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0fe8: 0xddecbc08  ld          $t4, -0x43F8($t7)
    ctx->pc = 0x1b0fe8u;
    SET_GPR_U64(ctx, 12, FAST_READ64(0x37BC08u));
    // 0x1b0fec: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1b0fecu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0ff0: 0x240f001f  addiu       $t7, $zero, 0x1F
    ctx->pc = 0x1b0ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1b0ff4:
    // 0x1b0ff4: 0x71ac6389  pcpyld      $t4, $t5, $t4
    ctx->pc = 0x1b0ff4u;
    SET_GPR_VEC(ctx, 12, PS2_PCPYLD(GPR_VEC(ctx, 13), GPR_VEC(ctx, 12)));
    // 0x1b0ff8: 0x7dcc0000  sq          $t4, 0x0($t6)
    ctx->pc = 0x1b0ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 12));
    // 0x1b0ffc: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1b0ffcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1b1000: 0x0  nop
    ctx->pc = 0x1b1000u;
    // NOP
    // 0x1b1004: 0x0  nop
    ctx->pc = 0x1b1004u;
    // NOP
    // 0x1b1008: 0x5e1fffa  bgez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B1008u;
    {
        const bool branch_taken_0x1b1008 = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x1B100Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1008u;
        // 0x1b100c: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1008) {
            ctx->pc = 0x1B0FF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0ff4;
        }
    }
    ctx->pc = 0x1B1010u;
    // 0x1b1010: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1b1010u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1b1014: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1b1014u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1018: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1b1018u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1b101c: 0x7cae0200  sq          $t6, 0x200($a1)
    ctx->pc = 0x1b101cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 512), GPR_VEC(ctx, 14));
    // 0x1b1020: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1028u;
}
