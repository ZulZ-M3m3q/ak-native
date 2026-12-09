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

// Function: sub_00241D08
// Address: 0x241d08 - 0x241d48
void sub_00241D08_0x241d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241D08_0x241d08");
#endif

    switch (ctx->pc) {
        case 0x241d08u: goto label_241d08;
        case 0x241d0cu: goto label_241d0c;
        case 0x241d10u: goto label_241d10;
        case 0x241d14u: goto label_241d14;
        case 0x241d18u: goto label_241d18;
        case 0x241d1cu: goto label_241d1c;
        case 0x241d20u: goto label_241d20;
        case 0x241d24u: goto label_241d24;
        case 0x241d28u: goto label_241d28;
        case 0x241d2cu: goto label_241d2c;
        case 0x241d30u: goto label_241d30;
        case 0x241d34u: goto label_241d34;
        case 0x241d38u: goto label_241d38;
        case 0x241d3cu: goto label_241d3c;
        case 0x241d40u: goto label_241d40;
        case 0x241d44u: goto label_241d44;
        default: break;
    }

    ctx->pc = 0x241d08u;

label_241d08:
    // 0x241d08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_241d0c:
    // 0x241d0c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x241d0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241d10:
    // 0x241d10: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x241d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_241d14:
    // 0x241d14: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x241d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_241d18:
    // 0x241d18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x241d18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_241d1c:
    // 0x241d1c: 0x8de20068  lw          $v0, 0x68($t7)
    ctx->pc = 0x241d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
label_241d20:
    // 0x241d20: 0x40f809  jalr        $v0
label_241d24:
    if (ctx->pc == 0x241D24u) {
        ctx->pc = 0x241D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D20u;
        // 0x241d24: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241D28u;
        goto label_241d28;
    }
    ctx->pc = 0x241D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241D28u);
        ctx->pc = 0x241D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D20u;
        // 0x241d24: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241D20u, 0x241D28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241D28u;
label_241d28:
    // 0x241d28: 0x920f000c  lbu         $t7, 0xC($s0)
    ctx->pc = 0x241d28u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_241d2c:
    // 0x241d2c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x241d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_241d30:
    // 0x241d30: 0x1e27826  xor         $t7, $t7, $v0
    ctx->pc = 0x241d30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 2));
label_241d34:
    // 0x241d34: 0xf782b  sltu        $t7, $zero, $t7
    ctx->pc = 0x241d34u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_241d38:
    // 0x241d38: 0xa20f000c  sb          $t7, 0xC($s0)
    ctx->pc = 0x241d38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 15));
label_241d3c:
    // 0x241d3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x241d3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241d40:
    // 0x241d40: 0x3e00008  jr          $ra
label_241d44:
    if (ctx->pc == 0x241D44u) {
        ctx->pc = 0x241D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D40u;
        // 0x241d44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241D48u;
        goto label_fallthrough_0x241d40;
    }
    ctx->pc = 0x241D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D40u;
        // 0x241d44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x241d40:
    ctx->pc = 0x241D48u;
}
