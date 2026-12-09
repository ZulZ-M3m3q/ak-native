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

// Function: sub_00245CF0
// Address: 0x245cf0 - 0x245d38
void sub_00245CF0_0x245cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245CF0_0x245cf0");
#endif

    switch (ctx->pc) {
        case 0x245cf0u: goto label_245cf0;
        case 0x245cf4u: goto label_245cf4;
        case 0x245cf8u: goto label_245cf8;
        case 0x245cfcu: goto label_245cfc;
        case 0x245d00u: goto label_245d00;
        case 0x245d04u: goto label_245d04;
        case 0x245d08u: goto label_245d08;
        case 0x245d0cu: goto label_245d0c;
        case 0x245d10u: goto label_245d10;
        case 0x245d14u: goto label_245d14;
        case 0x245d18u: goto label_245d18;
        case 0x245d1cu: goto label_245d1c;
        case 0x245d20u: goto label_245d20;
        case 0x245d24u: goto label_245d24;
        case 0x245d28u: goto label_245d28;
        case 0x245d2cu: goto label_245d2c;
        case 0x245d30u: goto label_245d30;
        case 0x245d34u: goto label_245d34;
        default: break;
    }

    ctx->pc = 0x245cf0u;

label_245cf0:
    // 0x245cf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x245cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_245cf4:
    // 0x245cf4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x245cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_245cf8:
    // 0x245cf8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x245cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_245cfc:
    // 0x245cfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x245cfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_245d00:
    // 0x245d00: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x245d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_245d04:
    // 0x245d04: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x245d04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245d08:
    // 0x245d08: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x245d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_245d0c:
    // 0x245d0c: 0x40f809  jalr        $v0
label_245d10:
    if (ctx->pc == 0x245D10u) {
        ctx->pc = 0x245D14u;
        goto label_245d14;
    }
    ctx->pc = 0x245D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x245D14u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245D0Cu, 0x245D14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245D14u;
label_245d14:
    // 0x245d14: 0xc05b9ac  jal         func_16E6B0
label_245d18:
    if (ctx->pc == 0x245D18u) {
        ctx->pc = 0x245D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245D14u;
        // 0x245d18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245D1Cu;
        goto label_245d1c;
    }
    ctx->pc = 0x245D14u;
    SET_GPR_U32(ctx, 31, 0x245D1Cu);
    ctx->pc = 0x245D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245D14u;
    // 0x245d18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E6B0u, 0x245D14u, 0x245D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245D1Cu;
label_245d1c:
    // 0x245d1c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x245d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_245d20:
    // 0x245d20: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x245d20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_245d24:
    // 0x245d24: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x245d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_245d28:
    // 0x245d28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x245d28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_245d2c:
    // 0x245d2c: 0x3e00008  jr          $ra
label_245d30:
    if (ctx->pc == 0x245D30u) {
        ctx->pc = 0x245D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245D2Cu;
        // 0x245d30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245D34u;
        goto label_245d34;
    }
    ctx->pc = 0x245D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245D2Cu;
        // 0x245d30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245D34u;
label_245d34:
    // 0x245d34: 0x0  nop
    ctx->pc = 0x245d34u;
    // NOP
    ctx->pc = 0x245d38u;
}
