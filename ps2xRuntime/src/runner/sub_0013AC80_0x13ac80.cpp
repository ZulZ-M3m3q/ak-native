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

// Function: sub_0013AC80
// Address: 0x13ac80 - 0x13ad60
void sub_0013AC80_0x13ac80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013AC80_0x13ac80");
#endif

    switch (ctx->pc) {
        case 0x13ac80u: goto label_13ac80;
        case 0x13ac84u: goto label_13ac84;
        case 0x13ac88u: goto label_13ac88;
        case 0x13ac8cu: goto label_13ac8c;
        case 0x13ac90u: goto label_13ac90;
        case 0x13ac94u: goto label_13ac94;
        case 0x13ac98u: goto label_13ac98;
        case 0x13ac9cu: goto label_13ac9c;
        case 0x13aca0u: goto label_13aca0;
        case 0x13aca4u: goto label_13aca4;
        case 0x13aca8u: goto label_13aca8;
        case 0x13acacu: goto label_13acac;
        case 0x13acb0u: goto label_13acb0;
        case 0x13acb4u: goto label_13acb4;
        case 0x13acb8u: goto label_13acb8;
        case 0x13acbcu: goto label_13acbc;
        case 0x13acc0u: goto label_13acc0;
        case 0x13acc4u: goto label_13acc4;
        case 0x13acc8u: goto label_13acc8;
        case 0x13acccu: goto label_13accc;
        case 0x13acd0u: goto label_13acd0;
        case 0x13acd4u: goto label_13acd4;
        case 0x13acd8u: goto label_13acd8;
        case 0x13acdcu: goto label_13acdc;
        case 0x13ace0u: goto label_13ace0;
        case 0x13ace4u: goto label_13ace4;
        case 0x13ace8u: goto label_13ace8;
        case 0x13acecu: goto label_13acec;
        case 0x13acf0u: goto label_13acf0;
        case 0x13acf4u: goto label_13acf4;
        case 0x13acf8u: goto label_13acf8;
        case 0x13acfcu: goto label_13acfc;
        case 0x13ad00u: goto label_13ad00;
        case 0x13ad04u: goto label_13ad04;
        case 0x13ad08u: goto label_13ad08;
        case 0x13ad0cu: goto label_13ad0c;
        case 0x13ad10u: goto label_13ad10;
        case 0x13ad14u: goto label_13ad14;
        case 0x13ad18u: goto label_13ad18;
        case 0x13ad1cu: goto label_13ad1c;
        case 0x13ad20u: goto label_13ad20;
        case 0x13ad24u: goto label_13ad24;
        case 0x13ad28u: goto label_13ad28;
        case 0x13ad2cu: goto label_13ad2c;
        case 0x13ad30u: goto label_13ad30;
        case 0x13ad34u: goto label_13ad34;
        case 0x13ad38u: goto label_13ad38;
        case 0x13ad3cu: goto label_13ad3c;
        case 0x13ad40u: goto label_13ad40;
        case 0x13ad44u: goto label_13ad44;
        case 0x13ad48u: goto label_13ad48;
        case 0x13ad4cu: goto label_13ad4c;
        case 0x13ad50u: goto label_13ad50;
        case 0x13ad54u: goto label_13ad54;
        case 0x13ad58u: goto label_13ad58;
        case 0x13ad5cu: goto label_13ad5c;
        default: break;
    }

    ctx->pc = 0x13ac80u;

label_13ac80:
    // 0x13ac80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13ac80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_13ac84:
    // 0x13ac84: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13ac84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_13ac88:
    // 0x13ac88: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13ac88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_13ac8c:
    // 0x13ac8c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13ac8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_13ac90:
    // 0x13ac90: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x13ac90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_13ac94:
    // 0x13ac94: 0x10a00025  beqz        $a1, . + 4 + (0x25 << 2)
label_13ac98:
    if (ctx->pc == 0x13AC98u) {
        ctx->pc = 0x13AC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC94u;
        // 0x13ac98: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AC9Cu;
        goto label_13ac9c;
    }
    ctx->pc = 0x13AC94u;
    {
        const bool branch_taken_0x13ac94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x13AC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC94u;
        // 0x13ac98: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ac94) {
            ctx->pc = 0x13AD2Cu;
            goto label_13ad2c;
        }
    }
    ctx->pc = 0x13AC9Cu;
label_13ac9c:
    // 0x13ac9c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13ac9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13aca0:
    // 0x13aca0: 0x10af0008  beq         $a1, $t7, . + 4 + (0x8 << 2)
label_13aca4:
    if (ctx->pc == 0x13ACA4u) {
        ctx->pc = 0x13ACA8u;
        goto label_13aca8;
    }
    ctx->pc = 0x13ACA0u;
    {
        const bool branch_taken_0x13aca0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x13aca0) {
            ctx->pc = 0x13ACC4u;
            goto label_13acc4;
        }
    }
    ctx->pc = 0x13ACA8u;
label_13aca8:
    // 0x13aca8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13aca8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13acac:
    // 0x13acac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13acacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13acb0:
    // 0x13acb0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13acb0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13acb4:
    // 0x13acb4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13acb4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13acb8:
    // 0x13acb8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x13acb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_13acbc:
    // 0x13acbc: 0x3e00008  jr          $ra
label_13acc0:
    if (ctx->pc == 0x13ACC0u) {
        ctx->pc = 0x13ACC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ACBCu;
        // 0x13acc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ACC4u;
        goto label_13acc4;
    }
    ctx->pc = 0x13ACBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13ACC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ACBCu;
        // 0x13acc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13ACBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13ACC4u;
label_13acc4:
    // 0x13acc4: 0xc04e254  jal         func_138950
label_13acc8:
    if (ctx->pc == 0x13ACC8u) {
        ctx->pc = 0x13ACCCu;
        goto label_13accc;
    }
    ctx->pc = 0x13ACC4u;
    SET_GPR_U32(ctx, 31, 0x13ACCCu);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13ACC4u, 0x13ACCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ACCCu;
label_13accc:
    // 0x13accc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13acccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13acd0:
    // 0x13acd0: 0xc04eaac  jal         func_13AAB0
label_13acd4:
    if (ctx->pc == 0x13ACD4u) {
        ctx->pc = 0x13ACD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ACD0u;
        // 0x13acd4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ACD8u;
        goto label_13acd8;
    }
    ctx->pc = 0x13ACD0u;
    SET_GPR_U32(ctx, 31, 0x13ACD8u);
    ctx->pc = 0x13ACD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ACD0u;
    // 0x13acd4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13AAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AAB0u, 0x13ACD0u, 0x13ACD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ACD8u;
label_13acd8:
    // 0x13acd8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13acd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13acdc:
    // 0x13acdc: 0xc04db12  jal         func_136C48
label_13ace0:
    if (ctx->pc == 0x13ACE0u) {
        ctx->pc = 0x13ACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ACDCu;
        // 0x13ace0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ACE4u;
        goto label_13ace4;
    }
    ctx->pc = 0x13ACDCu;
    SET_GPR_U32(ctx, 31, 0x13ACE4u);
    ctx->pc = 0x13ACE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ACDCu;
    // 0x13ace0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x13ACDCu, 0x13ACE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ACE4u;
label_13ace4:
    // 0x13ace4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x13ace4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13ace8:
    // 0x13ace8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13ace8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13acec:
    // 0x13acec: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x13acecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_13acf0:
    // 0x13acf0: 0x40f809  jalr        $v0
label_13acf4:
    if (ctx->pc == 0x13ACF4u) {
        ctx->pc = 0x13ACF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ACF0u;
        // 0x13acf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ACF8u;
        goto label_13acf8;
    }
    ctx->pc = 0x13ACF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13ACF8u);
        ctx->pc = 0x13ACF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ACF0u;
        // 0x13acf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13ACF0u, 0x13ACF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13ACF8u;
label_13acf8:
    // 0x13acf8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x13acf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13acfc:
    // 0x13acfc: 0xc04e254  jal         func_138950
label_13ad00:
    if (ctx->pc == 0x13AD00u) {
        ctx->pc = 0x13AD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ACFCu;
        // 0x13ad00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AD04u;
        goto label_13ad04;
    }
    ctx->pc = 0x13ACFCu;
    SET_GPR_U32(ctx, 31, 0x13AD04u);
    ctx->pc = 0x13AD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ACFCu;
    // 0x13ad00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13ACFCu, 0x13AD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AD04u;
label_13ad04:
    // 0x13ad04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13ad04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13ad08:
    // 0x13ad08: 0xc04e392  jal         func_138E48
label_13ad0c:
    if (ctx->pc == 0x13AD0Cu) {
        ctx->pc = 0x13AD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AD08u;
        // 0x13ad0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AD10u;
        goto label_13ad10;
    }
    ctx->pc = 0x13AD08u;
    SET_GPR_U32(ctx, 31, 0x13AD10u);
    ctx->pc = 0x13AD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AD08u;
    // 0x13ad0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138E48u, 0x13AD08u, 0x13AD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AD10u;
label_13ad10:
    // 0x13ad10: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x13ad10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13ad14:
    // 0x13ad14: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13ad14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13ad18:
    // 0x13ad18: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x13ad18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_13ad1c:
    // 0x13ad1c: 0x40f809  jalr        $v0
label_13ad20:
    if (ctx->pc == 0x13AD20u) {
        ctx->pc = 0x13AD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AD1Cu;
        // 0x13ad20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AD24u;
        goto label_13ad24;
    }
    ctx->pc = 0x13AD1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13AD24u);
        ctx->pc = 0x13AD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AD1Cu;
        // 0x13ad20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AD1Cu, 0x13AD24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13AD24u;
label_13ad24:
    // 0x13ad24: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
label_13ad28:
    if (ctx->pc == 0x13AD28u) {
        ctx->pc = 0x13AD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AD24u;
        // 0x13ad28: 0x2221021  addu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AD2Cu;
        goto label_13ad2c;
    }
    ctx->pc = 0x13AD24u;
    {
        const bool branch_taken_0x13ad24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13AD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AD24u;
        // 0x13ad28: 0x2221021  addu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ad24) {
            ctx->pc = 0x13ACACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13acac;
        }
    }
    ctx->pc = 0x13AD2Cu;
label_13ad2c:
    // 0x13ad2c: 0xc04e254  jal         func_138950
label_13ad30:
    if (ctx->pc == 0x13AD30u) {
        ctx->pc = 0x13AD34u;
        goto label_13ad34;
    }
    ctx->pc = 0x13AD2Cu;
    SET_GPR_U32(ctx, 31, 0x13AD34u);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13AD2Cu, 0x13AD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AD34u;
label_13ad34:
    // 0x13ad34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13ad34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13ad38:
    // 0x13ad38: 0xc04e37c  jal         func_138DF0
label_13ad3c:
    if (ctx->pc == 0x13AD3Cu) {
        ctx->pc = 0x13AD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AD38u;
        // 0x13ad3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AD40u;
        goto label_13ad40;
    }
    ctx->pc = 0x13AD38u;
    SET_GPR_U32(ctx, 31, 0x13AD40u);
    ctx->pc = 0x13AD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AD38u;
    // 0x13ad3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x13AD38u, 0x13AD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AD40u;
label_13ad40:
    // 0x13ad40: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x13ad40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13ad44:
    // 0x13ad44: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13ad44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13ad48:
    // 0x13ad48: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x13ad48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_13ad4c:
    // 0x13ad4c: 0x40f809  jalr        $v0
label_13ad50:
    if (ctx->pc == 0x13AD50u) {
        ctx->pc = 0x13AD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AD4Cu;
        // 0x13ad50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AD54u;
        goto label_13ad54;
    }
    ctx->pc = 0x13AD4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13AD54u);
        ctx->pc = 0x13AD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AD4Cu;
        // 0x13ad50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AD4Cu, 0x13AD54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13AD54u;
label_13ad54:
    // 0x13ad54: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
label_13ad58:
    if (ctx->pc == 0x13AD58u) {
        ctx->pc = 0x13AD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AD54u;
        // 0x13ad58: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AD5Cu;
        goto label_13ad5c;
    }
    ctx->pc = 0x13AD54u;
    {
        const bool branch_taken_0x13ad54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13AD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AD54u;
        // 0x13ad58: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ad54) {
            ctx->pc = 0x13ACB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13acb0;
        }
    }
    ctx->pc = 0x13AD5Cu;
label_13ad5c:
    // 0x13ad5c: 0x0  nop
    ctx->pc = 0x13ad5cu;
    // NOP
    ctx->pc = 0x13ad60u;
}
