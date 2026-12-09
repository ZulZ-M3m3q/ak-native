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

// Function: sub_00239AD0
// Address: 0x239ad0 - 0x239b60
void sub_00239AD0_0x239ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239AD0_0x239ad0");
#endif

    switch (ctx->pc) {
        case 0x239b0cu: goto label_239b0c;
        case 0x239b2cu: goto label_239b2c;
        case 0x239b40u: goto label_239b40;
        default: break;
    }

    ctx->pc = 0x239ad0u;

    // 0x239ad0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x239ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x239ad4: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x239ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x239ad8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x239ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x239adc: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x239adcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x239ae0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x239ae0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239ae4: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x239ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x239ae8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x239ae8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239aec: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x239aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x239af0: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x239af0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x239af4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x239af4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239af8: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x239af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239afc: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x239afcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239b00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x239b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239b04: 0xc08e9cc  jal         func_23A730
    ctx->pc = 0x239B04u;
    SET_GPR_U32(ctx, 31, 0x239B0Cu);
    ctx->pc = 0x239B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239B04u;
    // 0x239b08: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A730u, 0x239B04u, 0x239B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239B0Cu;
label_239b0c:
    // 0x239b0c: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x239b0cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239b10: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x239b10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239b14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x239b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239b18: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x239b18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239b1c: 0x8d0ffff4  lw          $t7, -0xC($t0)
    ctx->pc = 0x239b1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294967284)));
    // 0x239b20: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x239b20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239b24: 0xc08e9a2  jal         func_23A688
    ctx->pc = 0x239B24u;
    SET_GPR_U32(ctx, 31, 0x239B2Cu);
    ctx->pc = 0x239B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239B24u;
    // 0x239b28: 0x10f4021  addu        $t0, $t0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A688u, 0x239B24u, 0x239B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239B2Cu;
label_239b2c:
    // 0x239b2c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x239b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239b30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x239b30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239b34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x239b34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239b38: 0xc089f48  jal         func_227D20
    ctx->pc = 0x239B38u;
    SET_GPR_U32(ctx, 31, 0x239B40u);
    ctx->pc = 0x239B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239B38u;
    // 0x239b3c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x239B38u, 0x239B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239B40u;
label_239b40:
    // 0x239b40: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x239b40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239b44: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x239b44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x239b48: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x239b48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239b4c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x239b4cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x239b50: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x239b50u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x239b54: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x239b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x239b58: 0x3e00008  jr          $ra
    ctx->pc = 0x239B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239B58u;
        // 0x239b5c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239B60u;
}
