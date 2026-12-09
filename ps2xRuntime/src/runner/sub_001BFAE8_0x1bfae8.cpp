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

// Function: sub_001BFAE8
// Address: 0x1bfae8 - 0x1bfb48
void sub_001BFAE8_0x1bfae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFAE8_0x1bfae8");
#endif

    switch (ctx->pc) {
        case 0x1bfae8u: goto label_1bfae8;
        case 0x1bfaecu: goto label_1bfaec;
        case 0x1bfaf0u: goto label_1bfaf0;
        case 0x1bfaf4u: goto label_1bfaf4;
        case 0x1bfaf8u: goto label_1bfaf8;
        case 0x1bfafcu: goto label_1bfafc;
        case 0x1bfb00u: goto label_1bfb00;
        case 0x1bfb04u: goto label_1bfb04;
        case 0x1bfb08u: goto label_1bfb08;
        case 0x1bfb0cu: goto label_1bfb0c;
        case 0x1bfb10u: goto label_1bfb10;
        case 0x1bfb14u: goto label_1bfb14;
        case 0x1bfb18u: goto label_1bfb18;
        case 0x1bfb1cu: goto label_1bfb1c;
        case 0x1bfb20u: goto label_1bfb20;
        case 0x1bfb24u: goto label_1bfb24;
        case 0x1bfb28u: goto label_1bfb28;
        case 0x1bfb2cu: goto label_1bfb2c;
        case 0x1bfb30u: goto label_1bfb30;
        case 0x1bfb34u: goto label_1bfb34;
        case 0x1bfb38u: goto label_1bfb38;
        case 0x1bfb3cu: goto label_1bfb3c;
        case 0x1bfb40u: goto label_1bfb40;
        case 0x1bfb44u: goto label_1bfb44;
        default: break;
    }

    ctx->pc = 0x1bfae8u;

label_1bfae8:
    // 0x1bfae8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bfae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1bfaec:
    // 0x1bfaec: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bfaecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1bfaf0:
    // 0x1bfaf0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bfaf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1bfaf4:
    // 0x1bfaf4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bfaf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1bfaf8:
    // 0x1bfaf8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1bfaf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1bfafc:
    // 0x1bfafc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1bfafcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1bfb00:
    // 0x1bfb00: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1bfb00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1bfb04:
    // 0x1bfb04: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1bfb04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1bfb08:
    // 0x1bfb08: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1bfb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1bfb0c:
    // 0x1bfb0c: 0x40f809  jalr        $v0
label_1bfb10:
    if (ctx->pc == 0x1BFB10u) {
        ctx->pc = 0x1BFB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB0Cu;
        // 0x1bfb10: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB14u;
        goto label_1bfb14;
    }
    ctx->pc = 0x1BFB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BFB14u);
        ctx->pc = 0x1BFB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB0Cu;
        // 0x1bfb10: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFB0Cu, 0x1BFB14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BFB14u;
label_1bfb14:
    // 0x1bfb14: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1bfb14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bfb18:
    // 0x1bfb18: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1bfb18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bfb1c:
    // 0x1bfb1c: 0x4400003  bltz        $v0, . + 4 + (0x3 << 2)
label_1bfb20:
    if (ctx->pc == 0x1BFB20u) {
        ctx->pc = 0x1BFB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB1Cu;
        // 0x1bfb20: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB24u;
        goto label_1bfb24;
    }
    ctx->pc = 0x1BFB1Cu;
    {
        const bool branch_taken_0x1bfb1c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1BFB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB1Cu;
        // 0x1bfb20: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfb1c) {
            ctx->pc = 0x1BFB2Cu;
            goto label_1bfb2c;
        }
    }
    ctx->pc = 0x1BFB24u;
label_1bfb24:
    // 0x1bfb24: 0xc06ff18  jal         func_1BFC60
label_1bfb28:
    if (ctx->pc == 0x1BFB28u) {
        ctx->pc = 0x1BFB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB24u;
        // 0x1bfb28: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB2Cu;
        goto label_1bfb2c;
    }
    ctx->pc = 0x1BFB24u;
    SET_GPR_U32(ctx, 31, 0x1BFB2Cu);
    ctx->pc = 0x1BFB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFB24u;
    // 0x1bfb28: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BFC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BFC60u, 0x1BFB24u, 0x1BFB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFB2Cu;
label_1bfb2c:
    // 0x1bfb2c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1bfb2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1bfb30:
    // 0x1bfb30: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bfb30u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bfb34:
    // 0x1bfb34: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bfb34u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1bfb38:
    // 0x1bfb38: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bfb38u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1bfb3c:
    // 0x1bfb3c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1bfb3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1bfb40:
    // 0x1bfb40: 0x3e00008  jr          $ra
label_1bfb44:
    if (ctx->pc == 0x1BFB44u) {
        ctx->pc = 0x1BFB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB40u;
        // 0x1bfb44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB48u;
        goto label_fallthrough_0x1bfb40;
    }
    ctx->pc = 0x1BFB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB40u;
        // 0x1bfb44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1bfb40:
    ctx->pc = 0x1BFB48u;
}
