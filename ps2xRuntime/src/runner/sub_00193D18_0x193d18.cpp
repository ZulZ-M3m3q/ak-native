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

// Function: sub_00193D18
// Address: 0x193d18 - 0x193d80
void sub_00193D18_0x193d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193D18_0x193d18");
#endif

    switch (ctx->pc) {
        case 0x193d18u: goto label_193d18;
        case 0x193d1cu: goto label_193d1c;
        case 0x193d20u: goto label_193d20;
        case 0x193d24u: goto label_193d24;
        case 0x193d28u: goto label_193d28;
        case 0x193d2cu: goto label_193d2c;
        case 0x193d30u: goto label_193d30;
        case 0x193d34u: goto label_193d34;
        case 0x193d38u: goto label_193d38;
        case 0x193d3cu: goto label_193d3c;
        case 0x193d40u: goto label_193d40;
        case 0x193d44u: goto label_193d44;
        case 0x193d48u: goto label_193d48;
        case 0x193d4cu: goto label_193d4c;
        case 0x193d50u: goto label_193d50;
        case 0x193d54u: goto label_193d54;
        case 0x193d58u: goto label_193d58;
        case 0x193d5cu: goto label_193d5c;
        case 0x193d60u: goto label_193d60;
        case 0x193d64u: goto label_193d64;
        case 0x193d68u: goto label_193d68;
        case 0x193d6cu: goto label_193d6c;
        case 0x193d70u: goto label_193d70;
        case 0x193d74u: goto label_193d74;
        case 0x193d78u: goto label_193d78;
        case 0x193d7cu: goto label_193d7c;
        default: break;
    }

    ctx->pc = 0x193d18u;

label_193d18:
    // 0x193d18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x193d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_193d1c:
    // 0x193d1c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x193d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_193d20:
    // 0x193d20: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x193d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_193d24:
    // 0x193d24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x193d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_193d28:
    // 0x193d28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x193d28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_193d2c:
    // 0x193d2c: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x193d2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_193d30:
    // 0x193d30: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x193d30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_193d34:
    // 0x193d34: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x193d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_193d38:
    // 0x193d38: 0x40f809  jalr        $v0
label_193d3c:
    if (ctx->pc == 0x193D3Cu) {
        ctx->pc = 0x193D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193D38u;
        // 0x193d3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193D40u;
        goto label_193d40;
    }
    ctx->pc = 0x193D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x193D40u);
        ctx->pc = 0x193D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193D38u;
        // 0x193d3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193D38u, 0x193D40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x193D40u;
label_193d40:
    // 0x193d40: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_193d44:
    if (ctx->pc == 0x193D44u) {
        ctx->pc = 0x193D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193D40u;
        // 0x193d44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193D48u;
        goto label_193d48;
    }
    ctx->pc = 0x193D40u;
    {
        const bool branch_taken_0x193d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x193D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193D40u;
        // 0x193d44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193d40) {
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193D48u;
label_193d48:
    // 0x193d48: 0x960f000a  lhu         $t7, 0xA($s0)
    ctx->pc = 0x193d48u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
label_193d4c:
    // 0x193d4c: 0x962e0018  lhu         $t6, 0x18($s1)
    ctx->pc = 0x193d4cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 24)));
label_193d50:
    // 0x193d50: 0x960d0008  lhu         $t5, 0x8($s0)
    ctx->pc = 0x193d50u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_193d54:
    // 0x193d54: 0xf79ba  dsrl        $t7, $t7, 6
    ctx->pc = 0x193d54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 6);
label_193d58:
    // 0x193d58: 0xe717a  dsrl        $t6, $t6, 5
    ctx->pc = 0x193d58u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> 5);
label_193d5c:
    // 0x193d5c: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x193d5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
label_193d60:
    // 0x193d60: 0xd6e38  dsll        $t5, $t5, 24
    ctx->pc = 0x193d60u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 24);
label_193d64:
    // 0x193d64: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x193d64u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_193d68:
    // 0x193d68: 0x1cd1025  or          $v0, $t6, $t5
    ctx->pc = 0x193d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
label_193d6c:
    // 0x193d6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x193d6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_193d70:
    // 0x193d70: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x193d70u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_193d74:
    // 0x193d74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x193d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_193d78:
    // 0x193d78: 0x3e00008  jr          $ra
label_193d7c:
    if (ctx->pc == 0x193D7Cu) {
        ctx->pc = 0x193D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193D78u;
        // 0x193d7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193D80u;
        goto label_fallthrough_0x193d78;
    }
    ctx->pc = 0x193D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193D78u;
        // 0x193d7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x193d78:
    ctx->pc = 0x193D80u;
}
