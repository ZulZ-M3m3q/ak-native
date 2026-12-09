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

// Function: sub_0024DDC8
// Address: 0x24ddc8 - 0x24de18
void sub_0024DDC8_0x24ddc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024DDC8_0x24ddc8");
#endif

    switch (ctx->pc) {
        case 0x24dde4u: goto label_24dde4;
        case 0x24de04u: goto label_24de04;
        default: break;
    }

    ctx->pc = 0x24ddc8u;

    // 0x24ddc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24ddc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24ddcc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x24ddccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ddd0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x24ddd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x24ddd4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24ddd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24ddd8: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x24ddd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24dddc: 0xc093502  jal         func_24D408
    ctx->pc = 0x24DDDCu;
    SET_GPR_U32(ctx, 31, 0x24DDE4u);
    ctx->pc = 0x24DDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DDDCu;
    // 0x24dde0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D408u, 0x24DDDCu, 0x24DDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DDE4u;
label_24dde4:
    // 0x24dde4: 0x8e0efffc  lw          $t6, -0x4($s0)
    ctx->pc = 0x24dde4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
    // 0x24dde8: 0x2604fff4  addiu       $a0, $s0, -0xC
    ctx->pc = 0x24dde8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
    // 0x24ddec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24ddecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ddf0: 0x25cfffff  addiu       $t7, $t6, -0x1
    ctx->pc = 0x24ddf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24ddf4: 0x1dc00003  bgtz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x24DDF4u;
    {
        const bool branch_taken_0x24ddf4 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x24DDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DDF4u;
        // 0x24ddf8: 0xae0ffffc  sw          $t7, -0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294967292), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ddf4) {
            ctx->pc = 0x24DE04u;
            goto label_24de04;
        }
    }
    ctx->pc = 0x24DDFCu;
    // 0x24ddfc: 0xc0941d8  jal         func_250760
    ctx->pc = 0x24DDFCu;
    SET_GPR_U32(ctx, 31, 0x24DE04u);
    ctx->pc = 0x250760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250760u, 0x24DDFCu, 0x24DE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DE04u;
label_24de04:
    // 0x24de04: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x24de04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24de08: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24de08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24de0c: 0x3e00008  jr          $ra
    ctx->pc = 0x24DE0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DE0Cu;
        // 0x24de10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DE0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DE14u;
    // 0x24de14: 0x0  nop
    ctx->pc = 0x24de14u;
    // NOP
    ctx->pc = 0x24de18u;
}
