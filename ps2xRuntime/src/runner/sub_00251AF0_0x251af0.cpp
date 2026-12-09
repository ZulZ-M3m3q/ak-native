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

// Function: sub_00251AF0
// Address: 0x251af0 - 0x251b20
void sub_00251AF0_0x251af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251AF0_0x251af0");
#endif

    switch (ctx->pc) {
        case 0x251af0u: goto label_251af0;
        case 0x251af4u: goto label_251af4;
        case 0x251af8u: goto label_251af8;
        case 0x251afcu: goto label_251afc;
        case 0x251b00u: goto label_251b00;
        case 0x251b04u: goto label_251b04;
        case 0x251b08u: goto label_251b08;
        case 0x251b0cu: goto label_251b0c;
        case 0x251b10u: goto label_251b10;
        case 0x251b14u: goto label_251b14;
        case 0x251b18u: goto label_251b18;
        case 0x251b1cu: goto label_251b1c;
        default: break;
    }

    ctx->pc = 0x251af0u;

label_251af0:
    // 0x251af0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x251af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_251af4:
    // 0x251af4: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x251af4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_251af8:
    // 0x251af8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x251af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_251afc:
    // 0x251afc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x251afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_251b00:
    // 0x251b00: 0x8dee0018  lw          $t6, 0x18($t7)
    ctx->pc = 0x251b00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_251b04:
    // 0x251b04: 0x1c0f809  jalr        $t6
label_251b08:
    if (ctx->pc == 0x251B08u) {
        ctx->pc = 0x251B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251B04u;
        // 0x251b08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251B0Cu;
        goto label_251b0c;
    }
    ctx->pc = 0x251B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x251B0Cu);
        ctx->pc = 0x251B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251B04u;
        // 0x251b08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251B04u, 0x251B0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x251B0Cu;
label_251b0c:
    // 0x251b0c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x251b0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_251b10:
    // 0x251b10: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x251b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_251b14:
    // 0x251b14: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x251b14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_251b18:
    // 0x251b18: 0x3e00008  jr          $ra
label_251b1c:
    if (ctx->pc == 0x251B1Cu) {
        ctx->pc = 0x251B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251B18u;
        // 0x251b1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251B20u;
        goto label_fallthrough_0x251b18;
    }
    ctx->pc = 0x251B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251B18u;
        // 0x251b1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x251b18:
    ctx->pc = 0x251B20u;
}
