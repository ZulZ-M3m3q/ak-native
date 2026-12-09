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

// Function: sub_0016A790
// Address: 0x16a790 - 0x16a808
void sub_0016A790_0x16a790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016A790_0x16a790");
#endif

    switch (ctx->pc) {
        case 0x16a7b4u: goto label_16a7b4;
        case 0x16a7f8u: goto label_16a7f8;
        default: break;
    }

    ctx->pc = 0x16a790u;

    // 0x16a790: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x16a790u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x16a794: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16a794u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16a798: 0xade4f5d0  sw          $a0, -0xA30($t7)
    ctx->pc = 0x16a798u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3EF5D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EF5D0u, _value); } while (0);
    // 0x16a79c: 0x3c0b6c07  lui         $t3, 0x6C07
    ctx->pc = 0x16a79cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)27655 << 16));
    // 0x16a7a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16a7a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16a7a4: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x16a7a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16a7a8: 0x25eff5d0  addiu       $t7, $t7, -0xA30
    ctx->pc = 0x16a7a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294964688));
    // 0x16a7ac: 0x356b8965  ori         $t3, $t3, 0x8965
    ctx->pc = 0x16a7acu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)35173);
    // 0x16a7b0: 0x25ec0004  addiu       $t4, $t7, 0x4
    ctx->pc = 0x16a7b0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_16a7b4:
    // 0x16a7b4: 0x8d8ffffc  lw          $t7, -0x4($t4)
    ctx->pc = 0x16a7b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967292)));
    // 0x16a7b8: 0xf7782  srl         $t6, $t7, 30
    ctx->pc = 0x16a7b8u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 30));
    // 0x16a7bc: 0x1ee7826  xor         $t7, $t7, $t6
    ctx->pc = 0x16a7bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 14));
    // 0x16a7c0: 0x1eb7818  mult        $t7, $t7, $t3
    ctx->pc = 0x16a7c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x16a7c4: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x16a7c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x16a7c8: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x16a7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
    // 0x16a7cc: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x16a7ccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x16a7d0: 0x29af0270  slti        $t7, $t5, 0x270
    ctx->pc = 0x16a7d0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)624) ? 1 : 0);
    // 0x16a7d4: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x16A7D4u;
    {
        const bool branch_taken_0x16a7d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A7D4u;
        // 0x16a7d8: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a7d4) {
            ctx->pc = 0x16A7B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a7b4;
        }
    }
    ctx->pc = 0x16A7DCu;
    // 0x16a7dc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x16a7dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16a7e0: 0x8f859574  lw          $a1, -0x6A8C($gp)
    ctx->pc = 0x16a7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940020)));
    // 0x16a7e4: 0xaf8f9570  sw          $t7, -0x6A90($gp)
    ctx->pc = 0x16a7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940016), GPR_U32(ctx, 15));
    // 0x16a7e8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16a7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16a7ec: 0xaf8f956c  sw          $t7, -0x6A94($gp)
    ctx->pc = 0x16a7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940012), GPR_U32(ctx, 15));
    // 0x16a7f0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x16A7F0u;
    SET_GPR_U32(ctx, 31, 0x16A7F8u);
    ctx->pc = 0x16A7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A7F0u;
    // 0x16a7f4: 0x2484aba8  addiu       $a0, $a0, -0x5458 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x16A7F0u, 0x16A7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A7F8u;
label_16a7f8:
    // 0x16a7f8: 0xaf809574  sw          $zero, -0x6A8C($gp)
    ctx->pc = 0x16a7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940020), GPR_U32(ctx, 0));
    // 0x16a7fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16a7fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a800: 0x3e00008  jr          $ra
    ctx->pc = 0x16A800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A800u;
        // 0x16a804: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A808u;
}
