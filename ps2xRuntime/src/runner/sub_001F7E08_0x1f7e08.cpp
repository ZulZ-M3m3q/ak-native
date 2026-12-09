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

// Function: sub_001F7E08
// Address: 0x1f7e08 - 0x1f7e60
void sub_001F7E08_0x1f7e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7E08_0x1f7e08");
#endif

    switch (ctx->pc) {
        case 0x1f7e20u: goto label_1f7e20;
        case 0x1f7e50u: goto label_1f7e50;
        default: break;
    }

    ctx->pc = 0x1f7e08u;

    // 0x1f7e08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f7e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f7e0c: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x1f7e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x1f7e10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1f7e10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7e14: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f7e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f7e18: 0xc07f4b4  jal         func_1FD2D0
    ctx->pc = 0x1F7E18u;
    SET_GPR_U32(ctx, 31, 0x1F7E20u);
    ctx->pc = 0x1F7E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7E18u;
    // 0x1f7e1c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD2D0u, 0x1F7E18u, 0x1F7E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7E20u;
label_1f7e20:
    // 0x1f7e20: 0xdfae0010  ld          $t6, 0x10($sp)
    ctx->pc = 0x1f7e20u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f7e24: 0x3c0f3fff  lui         $t7, 0x3FFF
    ctx->pc = 0x1f7e24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16383 << 16));
    // 0x1f7e28: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f7e28u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f7e2c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1f7e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7e30: 0xe38b8  dsll        $a3, $t6, 2
    ctx->pc = 0x1f7e30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 14) << 2);
    // 0x1f7e34: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1f7e34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f7e38: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x1f7e38u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x1f7e3c: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x1f7e3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f7e40: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x1f7e40u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1f7e44: 0x34ed0001  ori         $t5, $a3, 0x1
    ctx->pc = 0x1f7e44u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)1);
    // 0x1f7e48: 0xc07f476  jal         func_1FD1D8
    ctx->pc = 0x1F7E48u;
    SET_GPR_U32(ctx, 31, 0x1F7E50u);
    ctx->pc = 0x1F7E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7E48u;
    // 0x1f7e4c: 0x1ae380b  movn        $a3, $t5, $t6 (Delay Slot)
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD1D8u, 0x1F7E48u, 0x1F7E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7E50u;
label_1f7e50:
    // 0x1f7e50: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f7e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f7e54: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7E54u;
        // 0x1f7e58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7E5Cu;
    // 0x1f7e5c: 0x0  nop
    ctx->pc = 0x1f7e5cu;
    // NOP
    ctx->pc = 0x1f7e60u;
}
