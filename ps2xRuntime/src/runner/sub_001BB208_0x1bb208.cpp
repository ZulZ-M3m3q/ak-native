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

// Function: sub_001BB208
// Address: 0x1bb208 - 0x1bb260
void sub_001BB208_0x1bb208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB208_0x1bb208");
#endif

    switch (ctx->pc) {
        case 0x1bb228u: goto label_1bb228;
        case 0x1bb254u: goto label_1bb254;
        default: break;
    }

    ctx->pc = 0x1bb208u;

    // 0x1bb208: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bb208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bb20c: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1bb20cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1bb210: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bb210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bb214: 0x24a5b228  addiu       $a1, $a1, -0x4DD8
    ctx->pc = 0x1bb214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947368));
    // 0x1bb218: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bb218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb21c: 0x806eacc  j           func_1BAB30
    ctx->pc = 0x1BB21Cu;
    ctx->pc = 0x1BB220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB21Cu;
    // 0x1bb220: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAB30u, 0x1BB21Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BB224u;
    // 0x1bb224: 0x0  nop
    ctx->pc = 0x1bb224u;
    // NOP
label_1bb228:
    // 0x1bb228: 0x94af0016  lhu         $t7, 0x16($a1)
    ctx->pc = 0x1bb228u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 22)));
    // 0x1bb22c: 0x31ed7fff  andi        $t5, $t7, 0x7FFF
    ctx->pc = 0x1bb22cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32767);
    // 0x1bb230: 0x31ef8000  andi        $t7, $t7, 0x8000
    ctx->pc = 0x1bb230u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32768);
    // 0x1bb234: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BB234u;
    {
        const bool branch_taken_0x1bb234 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb234) {
            ctx->pc = 0x1BB254u;
            goto label_1bb254;
        }
    }
    ctx->pc = 0x1BB23Cu;
    // 0x1bb23c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x1bb23cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1bb240: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bb240u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb244: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1bb244u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1bb248: 0xa4ad0016  sh          $t5, 0x16($a1)
    ctx->pc = 0x1bb248u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 22), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bb24c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB24Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB24Cu;
        // 0x1bb250: 0xacae0000  sw          $t6, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB24Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB254u;
label_1bb254:
    // 0x1bb254: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB254u;
        // 0x1bb258: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB25Cu;
    // 0x1bb25c: 0x0  nop
    ctx->pc = 0x1bb25cu;
    // NOP
    ctx->pc = 0x1bb260u;
}
