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

// Function: sub_00174B08
// Address: 0x174b08 - 0x174bc0
void sub_00174B08_0x174b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174B08_0x174b08");
#endif

    switch (ctx->pc) {
        case 0x174b38u: goto label_174b38;
        case 0x174ba0u: goto label_174ba0;
        default: break;
    }

    ctx->pc = 0x174b08u;

    // 0x174b08: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x174b08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x174b0c: 0x240d0018  addiu       $t5, $zero, 0x18
    ctx->pc = 0x174b0cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x174b10: 0x25efff90  addiu       $t7, $t7, -0x70
    ctx->pc = 0x174b10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967184));
    // 0x174b14: 0x8dee003c  lw          $t6, 0x3C($t7)
    ctx->pc = 0x174b14u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x3EFFCCu));
    // 0x174b18: 0x8dec0048  lw          $t4, 0x48($t7)
    ctx->pc = 0x174b18u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x3EFFD8u));
    // 0x174b1c: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x174b1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x174b20: 0x1c4782b  sltu        $t7, $t6, $a0
    ctx->pc = 0x174b20u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x174b24: 0x1cf200b  movn        $a0, $t6, $t7
    ctx->pc = 0x174b24u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 14));
    // 0x174b28: 0x8d2018  mult        $a0, $a0, $t5
    ctx->pc = 0x174b28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x174b2c: 0x8c2021  addu        $a0, $a0, $t4
    ctx->pc = 0x174b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x174b30: 0x3e00008  jr          $ra
    ctx->pc = 0x174B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174B30u;
        // 0x174b34: 0xac850014  sw          $a1, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174B38u;
label_174b38:
    // 0x174b38: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x174b38u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174b3c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174b3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x174b40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x174b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x174b44: 0x3c04003f  lui         $a0, 0x3F
    ctx->pc = 0x174b44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
    // 0x174b48: 0x2484ff90  addiu       $a0, $a0, -0x70
    ctx->pc = 0x174b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967184));
    // 0x174b4c: 0x31e500ff  andi        $a1, $t7, 0xFF
    ctx->pc = 0x174b4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x174b50: 0x908e0074  lbu         $t6, 0x74($a0)
    ctx->pc = 0x174b50u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)FAST_READ8(0x3F0004u));
    // 0x174b54: 0x25cfffff  addiu       $t7, $t6, -0x1
    ctx->pc = 0x174b54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x174b58: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x174b58u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174b5c: 0x1e5782a  slt         $t7, $t7, $a1
    ctx->pc = 0x174b5cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x174b60: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x174B60u;
    {
        const bool branch_taken_0x174b60 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x174b60) {
            ctx->pc = 0x174B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x174B60u;
            // 0x174b64: 0x31c500ff  andi        $a1, $t6, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x174B68u;
            goto label_174b68;
        }
    }
    ctx->pc = 0x174B68u;
label_174b68:
    // 0x174b68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174b6c: 0x805d476  j           func_1751D8
    ctx->pc = 0x174B6Cu;
    ctx->pc = 0x174B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174B6Cu;
    // 0x174b70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1751D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1751D8u, 0x174B6Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x174B74u;
    // 0x174b74: 0x0  nop
    ctx->pc = 0x174b74u;
    // NOP
    // 0x174b78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x174b7c: 0xc0782d  daddu       $t7, $a2, $zero
    ctx->pc = 0x174b7cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174b80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x174b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x174b84: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x174b84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174b88: 0x3c06003f  lui         $a2, 0x3F
    ctx->pc = 0x174b88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)63 << 16));
    // 0x174b8c: 0x1e0382d  daddu       $a3, $t7, $zero
    ctx->pc = 0x174b8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174b90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174b90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174b94: 0x24c6ff90  addiu       $a2, $a2, -0x70
    ctx->pc = 0x174b94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967184));
    // 0x174b98: 0x805d480  j           func_175200
    ctx->pc = 0x174B98u;
    ctx->pc = 0x174B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174B98u;
    // 0x174b9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175200u, 0x174B98u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x174BA0u;
label_174ba0:
    // 0x174ba0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x174ba4: 0x3c04003f  lui         $a0, 0x3F
    ctx->pc = 0x174ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
    // 0x174ba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x174ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x174bac: 0x2484ff90  addiu       $a0, $a0, -0x70
    ctx->pc = 0x174bacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967184));
    // 0x174bb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174bb4: 0x805d492  j           func_175248
    ctx->pc = 0x174BB4u;
    ctx->pc = 0x174BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174BB4u;
    // 0x174bb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175248u, 0x174BB4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x174BBCu;
    // 0x174bbc: 0x0  nop
    ctx->pc = 0x174bbcu;
    // NOP
    ctx->pc = 0x174bc0u;
}
