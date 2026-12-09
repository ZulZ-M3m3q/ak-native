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

// Function: sub_0015E384
// Address: 0x15e384 - 0x15e3e4
void sub_0015E384_0x15e384(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E384_0x15e384");
#endif

    ctx->pc = 0x15e384u;

    // 0x15e384: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15e384u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15e388: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15e388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15e38c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15e38cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e390: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15e390u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15e394: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x15e394u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e398: 0xa3cf0004  sb          $t7, 0x4($fp)
    ctx->pc = 0x15e398u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 4), (uint8_t)GPR_U32(ctx, 15));
    // 0x15e39c: 0x8f8f9304  lw          $t7, -0x6CFC($gp)
    ctx->pc = 0x15e39cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939396)));
    // 0x15e3a0: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15e3a0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15e3a4: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15e3a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15e3a8: 0x25ef6a40  addiu       $t7, $t7, 0x6A40
    ctx->pc = 0x15e3a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27200));
    // 0x15e3ac: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x15e3acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15e3b0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e3b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e3b4: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x15e3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x15e3b8: 0x8f8f9304  lw          $t7, -0x6CFC($gp)
    ctx->pc = 0x15e3b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939396)));
    // 0x15e3bc: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15e3bcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15e3c0: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15e3c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15e3c4: 0x25ef6a40  addiu       $t7, $t7, 0x6A40
    ctx->pc = 0x15e3c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27200));
    // 0x15e3c8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x15e3c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15e3cc: 0x93cf0004  lbu         $t7, 0x4($fp)
    ctx->pc = 0x15e3ccu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e3d0: 0xa1cf0004  sb          $t7, 0x4($t6)
    ctx->pc = 0x15e3d0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4), (uint8_t)GPR_U32(ctx, 15));
    // 0x15e3d4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15e3d4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e3d8: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15e3d8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x15E3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E3DCu;
        // 0x15e3e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E3E4u;
}
