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

// Function: sub_00101CC0
// Address: 0x101cc0 - 0x101d20
void sub_00101CC0_0x101cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101CC0_0x101cc0");
#endif

    switch (ctx->pc) {
        case 0x101d10u: goto label_101d10;
        default: break;
    }

    ctx->pc = 0x101cc0u;

    // 0x101cc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x101cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x101cc4: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x101cc4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x101cc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x101cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x101ccc: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x101cccu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101cd0: 0x25ef9828  addiu       $t7, $t7, -0x67D8
    ctx->pc = 0x101cd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940712));
    // 0x101cd4: 0x8c8e0010  lw          $t6, 0x10($a0)
    ctx->pc = 0x101cd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x101cd8: 0x8c8c0000  lw          $t4, 0x0($a0)
    ctx->pc = 0x101cd8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x101cdc: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x101cdcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x101ce0: 0xafac0000  sw          $t4, 0x0($sp)
    ctx->pc = 0x101ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 12));
    // 0x101ce4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x101ce4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x101ce8: 0x8c8b0004  lw          $t3, 0x4($a0)
    ctx->pc = 0x101ce8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x101cec: 0x8dc90000  lw          $t1, 0x0($t6)
    ctx->pc = 0x101cecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x101cf0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x101cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101cf4: 0x8da60014  lw          $a2, 0x14($t5)
    ctx->pc = 0x101cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x101cf8: 0x8da7000c  lw          $a3, 0xC($t5)
    ctx->pc = 0x101cf8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x101cfc: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x101cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x101d00: 0x8da80018  lw          $t0, 0x18($t5)
    ctx->pc = 0x101d00u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x101d04: 0x24a534d0  addiu       $a1, $a1, 0x34D0
    ctx->pc = 0x101d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13520));
    // 0x101d08: 0xc08040e  jal         func_201038
    ctx->pc = 0x101D08u;
    SET_GPR_U32(ctx, 31, 0x101D10u);
    ctx->pc = 0x101D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101D08u;
    // 0x101d0c: 0x8daa0008  lw          $t2, 0x8($t5) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x101D08u, 0x101D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101D10u;
label_101d10:
    // 0x101d10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x101d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x101d14: 0x3e00008  jr          $ra
    ctx->pc = 0x101D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x101D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101D14u;
        // 0x101d18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101D1Cu;
    // 0x101d1c: 0x0  nop
    ctx->pc = 0x101d1cu;
    // NOP
    ctx->pc = 0x101d20u;
}
