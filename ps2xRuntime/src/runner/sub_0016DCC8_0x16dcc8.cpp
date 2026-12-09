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

// Function: sub_0016DCC8
// Address: 0x16dcc8 - 0x16dd20
void sub_0016DCC8_0x16dcc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016DCC8_0x16dcc8");
#endif

    switch (ctx->pc) {
        case 0x16dcc8u: goto label_16dcc8;
        case 0x16dcccu: goto label_16dccc;
        case 0x16dcd0u: goto label_16dcd0;
        case 0x16dcd4u: goto label_16dcd4;
        case 0x16dcd8u: goto label_16dcd8;
        case 0x16dcdcu: goto label_16dcdc;
        case 0x16dce0u: goto label_16dce0;
        case 0x16dce4u: goto label_16dce4;
        case 0x16dce8u: goto label_16dce8;
        case 0x16dcecu: goto label_16dcec;
        case 0x16dcf0u: goto label_16dcf0;
        case 0x16dcf4u: goto label_16dcf4;
        case 0x16dcf8u: goto label_16dcf8;
        case 0x16dcfcu: goto label_16dcfc;
        case 0x16dd00u: goto label_16dd00;
        case 0x16dd04u: goto label_16dd04;
        case 0x16dd08u: goto label_16dd08;
        case 0x16dd0cu: goto label_16dd0c;
        case 0x16dd10u: goto label_16dd10;
        case 0x16dd14u: goto label_16dd14;
        case 0x16dd18u: goto label_16dd18;
        case 0x16dd1cu: goto label_16dd1c;
        default: break;
    }

    ctx->pc = 0x16dcc8u;

label_16dcc8:
    // 0x16dcc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16dcc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16dccc:
    // 0x16dccc: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x16dcccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_16dcd0:
    // 0x16dcd0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16dcd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16dcd4:
    // 0x16dcd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16dcd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_16dcd8:
    // 0x16dcd8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16dcd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16dcdc:
    // 0x16dcdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16dcdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16dce0:
    // 0x16dce0: 0x8c9000fc  lw          $s0, 0xFC($a0)
    ctx->pc = 0x16dce0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 252)));
label_16dce4:
    // 0x16dce4: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x16dce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_16dce8:
    // 0x16dce8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x16dce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16dcec:
    // 0x16dcec: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x16dcecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16dcf0:
    // 0x16dcf0: 0x52882  srl         $a1, $a1, 2
    ctx->pc = 0x16dcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 2));
label_16dcf4:
    // 0x16dcf4: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x16dcf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_16dcf8:
    // 0x16dcf8: 0x8dae0028  lw          $t6, 0x28($t5)
    ctx->pc = 0x16dcf8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 40)));
label_16dcfc:
    // 0x16dcfc: 0x1c0f809  jalr        $t6
label_16dd00:
    if (ctx->pc == 0x16DD00u) {
        ctx->pc = 0x16DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DCFCu;
        // 0x16dd00: 0xaf2824  and         $a1, $a1, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DD04u;
        goto label_16dd04;
    }
    ctx->pc = 0x16DCFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16DD04u);
        ctx->pc = 0x16DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DCFCu;
        // 0x16dd00: 0xaf2824  and         $a1, $a1, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DCFCu, 0x16DD04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16DD04u;
label_16dd04:
    // 0x16dd04: 0xae3000fc  sw          $s0, 0xFC($s1)
    ctx->pc = 0x16dd04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 16));
label_16dd08:
    // 0x16dd08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16dd08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16dd0c:
    // 0x16dd0c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16dd0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16dd10:
    // 0x16dd10: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16dd10u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16dd14:
    // 0x16dd14: 0x3e00008  jr          $ra
label_16dd18:
    if (ctx->pc == 0x16DD18u) {
        ctx->pc = 0x16DD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DD14u;
        // 0x16dd18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DD1Cu;
        goto label_16dd1c;
    }
    ctx->pc = 0x16DD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DD14u;
        // 0x16dd18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DD14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DD1Cu;
label_16dd1c:
    // 0x16dd1c: 0x0  nop
    ctx->pc = 0x16dd1cu;
    // NOP
    ctx->pc = 0x16dd20u;
}
