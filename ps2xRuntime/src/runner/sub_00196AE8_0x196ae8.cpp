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

// Function: sub_00196AE8
// Address: 0x196ae8 - 0x196b20
void sub_00196AE8_0x196ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196AE8_0x196ae8");
#endif

    switch (ctx->pc) {
        case 0x196ae8u: goto label_196ae8;
        case 0x196aecu: goto label_196aec;
        case 0x196af0u: goto label_196af0;
        case 0x196af4u: goto label_196af4;
        case 0x196af8u: goto label_196af8;
        case 0x196afcu: goto label_196afc;
        case 0x196b00u: goto label_196b00;
        case 0x196b04u: goto label_196b04;
        case 0x196b08u: goto label_196b08;
        case 0x196b0cu: goto label_196b0c;
        case 0x196b10u: goto label_196b10;
        case 0x196b14u: goto label_196b14;
        case 0x196b18u: goto label_196b18;
        case 0x196b1cu: goto label_196b1c;
        default: break;
    }

    ctx->pc = 0x196ae8u;

label_196ae8:
    // 0x196ae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x196ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_196aec:
    // 0x196aec: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x196aecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
label_196af0:
    // 0x196af0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x196af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_196af4:
    // 0x196af4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x196af4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_196af8:
    // 0x196af8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x196af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_196afc:
    // 0x196afc: 0x8dee0f40  lw          $t6, 0xF40($t7)
    ctx->pc = 0x196afcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3904)));
label_196b00:
    // 0x196b00: 0x25ef0f40  addiu       $t7, $t7, 0xF40
    ctx->pc = 0x196b00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3904));
label_196b04:
    // 0x196b04: 0x8dc20040  lw          $v0, 0x40($t6)
    ctx->pc = 0x196b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
label_196b08:
    // 0x196b08: 0x40f809  jalr        $v0
label_196b0c:
    if (ctx->pc == 0x196B0Cu) {
        ctx->pc = 0x196B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B08u;
        // 0x196b0c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196B10u;
        goto label_196b10;
    }
    ctx->pc = 0x196B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x196B10u);
        ctx->pc = 0x196B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B08u;
        // 0x196b0c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196B08u, 0x196B10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x196B10u;
label_196b10:
    // 0x196b10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x196b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_196b14:
    // 0x196b14: 0x3e00008  jr          $ra
label_196b18:
    if (ctx->pc == 0x196B18u) {
        ctx->pc = 0x196B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B14u;
        // 0x196b18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196B1Cu;
        goto label_196b1c;
    }
    ctx->pc = 0x196B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B14u;
        // 0x196b18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196B1Cu;
label_196b1c:
    // 0x196b1c: 0x0  nop
    ctx->pc = 0x196b1cu;
    // NOP
    ctx->pc = 0x196b20u;
}
