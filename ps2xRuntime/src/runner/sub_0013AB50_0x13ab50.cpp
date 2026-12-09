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

// Function: sub_0013AB50
// Address: 0x13ab50 - 0x13ac80
void sub_0013AB50_0x13ab50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013AB50_0x13ab50");
#endif

    switch (ctx->pc) {
        case 0x13ab50u: goto label_13ab50;
        case 0x13ab54u: goto label_13ab54;
        case 0x13ab58u: goto label_13ab58;
        case 0x13ab5cu: goto label_13ab5c;
        case 0x13ab60u: goto label_13ab60;
        case 0x13ab64u: goto label_13ab64;
        case 0x13ab68u: goto label_13ab68;
        case 0x13ab6cu: goto label_13ab6c;
        case 0x13ab70u: goto label_13ab70;
        case 0x13ab74u: goto label_13ab74;
        case 0x13ab78u: goto label_13ab78;
        case 0x13ab7cu: goto label_13ab7c;
        case 0x13ab80u: goto label_13ab80;
        case 0x13ab84u: goto label_13ab84;
        case 0x13ab88u: goto label_13ab88;
        case 0x13ab8cu: goto label_13ab8c;
        case 0x13ab90u: goto label_13ab90;
        case 0x13ab94u: goto label_13ab94;
        case 0x13ab98u: goto label_13ab98;
        case 0x13ab9cu: goto label_13ab9c;
        case 0x13aba0u: goto label_13aba0;
        case 0x13aba4u: goto label_13aba4;
        case 0x13aba8u: goto label_13aba8;
        case 0x13abacu: goto label_13abac;
        case 0x13abb0u: goto label_13abb0;
        case 0x13abb4u: goto label_13abb4;
        case 0x13abb8u: goto label_13abb8;
        case 0x13abbcu: goto label_13abbc;
        case 0x13abc0u: goto label_13abc0;
        case 0x13abc4u: goto label_13abc4;
        case 0x13abc8u: goto label_13abc8;
        case 0x13abccu: goto label_13abcc;
        case 0x13abd0u: goto label_13abd0;
        case 0x13abd4u: goto label_13abd4;
        case 0x13abd8u: goto label_13abd8;
        case 0x13abdcu: goto label_13abdc;
        case 0x13abe0u: goto label_13abe0;
        case 0x13abe4u: goto label_13abe4;
        case 0x13abe8u: goto label_13abe8;
        case 0x13abecu: goto label_13abec;
        case 0x13abf0u: goto label_13abf0;
        case 0x13abf4u: goto label_13abf4;
        case 0x13abf8u: goto label_13abf8;
        case 0x13abfcu: goto label_13abfc;
        case 0x13ac00u: goto label_13ac00;
        case 0x13ac04u: goto label_13ac04;
        case 0x13ac08u: goto label_13ac08;
        case 0x13ac0cu: goto label_13ac0c;
        case 0x13ac10u: goto label_13ac10;
        case 0x13ac14u: goto label_13ac14;
        case 0x13ac18u: goto label_13ac18;
        case 0x13ac1cu: goto label_13ac1c;
        case 0x13ac20u: goto label_13ac20;
        case 0x13ac24u: goto label_13ac24;
        case 0x13ac28u: goto label_13ac28;
        case 0x13ac2cu: goto label_13ac2c;
        case 0x13ac30u: goto label_13ac30;
        case 0x13ac34u: goto label_13ac34;
        case 0x13ac38u: goto label_13ac38;
        case 0x13ac3cu: goto label_13ac3c;
        case 0x13ac40u: goto label_13ac40;
        case 0x13ac44u: goto label_13ac44;
        case 0x13ac48u: goto label_13ac48;
        case 0x13ac4cu: goto label_13ac4c;
        case 0x13ac50u: goto label_13ac50;
        case 0x13ac54u: goto label_13ac54;
        case 0x13ac58u: goto label_13ac58;
        case 0x13ac5cu: goto label_13ac5c;
        case 0x13ac60u: goto label_13ac60;
        case 0x13ac64u: goto label_13ac64;
        case 0x13ac68u: goto label_13ac68;
        case 0x13ac6cu: goto label_13ac6c;
        case 0x13ac70u: goto label_13ac70;
        case 0x13ac74u: goto label_13ac74;
        case 0x13ac78u: goto label_13ac78;
        case 0x13ac7cu: goto label_13ac7c;
        default: break;
    }

    ctx->pc = 0x13ab50u;

label_13ab50:
    // 0x13ab50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x13ab50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_13ab54:
    // 0x13ab54: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x13ab54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_13ab58:
    // 0x13ab58: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x13ab58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_13ab5c:
    // 0x13ab5c: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x13ab5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_13ab60:
    // 0x13ab60: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x13ab60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_13ab64:
    // 0x13ab64: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x13ab64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_13ab68:
    // 0x13ab68: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x13ab68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_13ab6c:
    // 0x13ab6c: 0xc04e808  jal         func_13A020
label_13ab70:
    if (ctx->pc == 0x13AB70u) {
        ctx->pc = 0x13AB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AB6Cu;
        // 0x13ab70: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AB74u;
        goto label_13ab74;
    }
    ctx->pc = 0x13AB6Cu;
    SET_GPR_U32(ctx, 31, 0x13AB74u);
    ctx->pc = 0x13AB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AB6Cu;
    // 0x13ab70: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A020u, 0x13AB6Cu, 0x13AB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AB74u;
label_13ab74:
    // 0x13ab74: 0xc04dd5e  jal         func_137578
label_13ab78:
    if (ctx->pc == 0x13AB78u) {
        ctx->pc = 0x13AB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AB74u;
        // 0x13ab78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AB7Cu;
        goto label_13ab7c;
    }
    ctx->pc = 0x13AB74u;
    SET_GPR_U32(ctx, 31, 0x13AB7Cu);
    ctx->pc = 0x13AB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AB74u;
    // 0x13ab78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x13AB74u, 0x13AB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AB7Cu;
label_13ab7c:
    // 0x13ab7c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13ab7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13ab80:
    // 0x13ab80: 0x164f0014  bne         $s2, $t7, . + 4 + (0x14 << 2)
label_13ab84:
    if (ctx->pc == 0x13AB84u) {
        ctx->pc = 0x13AB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AB80u;
        // 0x13ab84: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AB88u;
        goto label_13ab88;
    }
    ctx->pc = 0x13AB80u;
    {
        const bool branch_taken_0x13ab80 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x13AB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AB80u;
        // 0x13ab84: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ab80) {
            ctx->pc = 0x13ABD4u;
            goto label_13abd4;
        }
    }
    ctx->pc = 0x13AB88u;
label_13ab88:
    // 0x13ab88: 0xc04ea80  jal         func_13AA00
label_13ab8c:
    if (ctx->pc == 0x13AB8Cu) {
        ctx->pc = 0x13AB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AB88u;
        // 0x13ab8c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AB90u;
        goto label_13ab90;
    }
    ctx->pc = 0x13AB88u;
    SET_GPR_U32(ctx, 31, 0x13AB90u);
    ctx->pc = 0x13AB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AB88u;
    // 0x13ab8c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13AA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AA00u, 0x13AB88u, 0x13AB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AB90u;
label_13ab90:
    // 0x13ab90: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x13ab90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_13ab94:
    // 0x13ab94: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_13ab98:
    if (ctx->pc == 0x13AB98u) {
        ctx->pc = 0x13AB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AB94u;
        // 0x13ab98: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AB9Cu;
        goto label_13ab9c;
    }
    ctx->pc = 0x13AB94u;
    {
        const bool branch_taken_0x13ab94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13AB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AB94u;
        // 0x13ab98: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ab94) {
            ctx->pc = 0x13ABB8u;
            goto label_13abb8;
        }
    }
    ctx->pc = 0x13AB9Cu;
label_13ab9c:
    // 0x13ab9c: 0xc04eabe  jal         func_13AAF8
label_13aba0:
    if (ctx->pc == 0x13ABA0u) {
        ctx->pc = 0x13ABA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AB9Cu;
        // 0x13aba0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ABA4u;
        goto label_13aba4;
    }
    ctx->pc = 0x13AB9Cu;
    SET_GPR_U32(ctx, 31, 0x13ABA4u);
    ctx->pc = 0x13ABA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AB9Cu;
    // 0x13aba0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AAF8u, 0x13AB9Cu, 0x13ABA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ABA4u;
label_13aba4:
    // 0x13aba4: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
label_13aba8:
    if (ctx->pc == 0x13ABA8u) {
        ctx->pc = 0x13ABACu;
        goto label_13abac;
    }
    ctx->pc = 0x13ABA4u;
    {
        const bool branch_taken_0x13aba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13aba4) {
            ctx->pc = 0x13AC70u;
            goto label_13ac70;
        }
    }
    ctx->pc = 0x13ABACu;
label_13abac:
    // 0x13abac: 0xc04ea96  jal         func_13AA58
label_13abb0:
    if (ctx->pc == 0x13ABB0u) {
        ctx->pc = 0x13ABB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ABACu;
        // 0x13abb0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ABB4u;
        goto label_13abb4;
    }
    ctx->pc = 0x13ABACu;
    SET_GPR_U32(ctx, 31, 0x13ABB4u);
    ctx->pc = 0x13ABB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ABACu;
    // 0x13abb0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13AA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AA58u, 0x13ABACu, 0x13ABB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ABB4u;
label_13abb4:
    // 0x13abb4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x13abb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13abb8:
    // 0x13abb8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x13abb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_13abbc:
    // 0x13abbc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13abbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_13abc0:
    // 0x13abc0: 0xc04dd58  jal         func_137560
label_13abc4:
    if (ctx->pc == 0x13ABC4u) {
        ctx->pc = 0x13ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ABC0u;
        // 0x13abc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ABC8u;
        goto label_13abc8;
    }
    ctx->pc = 0x13ABC0u;
    SET_GPR_U32(ctx, 31, 0x13ABC8u);
    ctx->pc = 0x13ABC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ABC0u;
    // 0x13abc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137560u, 0x13ABC0u, 0x13ABC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ABC8u;
label_13abc8:
    // 0x13abc8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x13abc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_13abcc:
    // 0x13abcc: 0xc04e80c  jal         func_13A030
label_13abd0:
    if (ctx->pc == 0x13ABD0u) {
        ctx->pc = 0x13ABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ABCCu;
        // 0x13abd0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ABD4u;
        goto label_13abd4;
    }
    ctx->pc = 0x13ABCCu;
    SET_GPR_U32(ctx, 31, 0x13ABD4u);
    ctx->pc = 0x13ABD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ABCCu;
    // 0x13abd0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A030u, 0x13ABCCu, 0x13ABD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ABD4u;
label_13abd4:
    // 0x13abd4: 0x16400015  bnez        $s2, . + 4 + (0x15 << 2)
label_13abd8:
    if (ctx->pc == 0x13ABD8u) {
        ctx->pc = 0x13ABD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ABD4u;
        // 0x13abd8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ABDCu;
        goto label_13abdc;
    }
    ctx->pc = 0x13ABD4u;
    {
        const bool branch_taken_0x13abd4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x13ABD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ABD4u;
        // 0x13abd8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13abd4) {
            ctx->pc = 0x13AC2Cu;
            goto label_13ac2c;
        }
    }
    ctx->pc = 0x13ABDCu;
label_13abdc:
    // 0x13abdc: 0xc04ea96  jal         func_13AA58
label_13abe0:
    if (ctx->pc == 0x13ABE0u) {
        ctx->pc = 0x13ABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ABDCu;
        // 0x13abe0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ABE4u;
        goto label_13abe4;
    }
    ctx->pc = 0x13ABDCu;
    SET_GPR_U32(ctx, 31, 0x13ABE4u);
    ctx->pc = 0x13ABE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ABDCu;
    // 0x13abe0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13AA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AA58u, 0x13ABDCu, 0x13ABE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ABE4u;
label_13abe4:
    // 0x13abe4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x13abe4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_13abe8:
    // 0x13abe8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_13abec:
    if (ctx->pc == 0x13ABECu) {
        ctx->pc = 0x13ABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ABE8u;
        // 0x13abec: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ABF0u;
        goto label_13abf0;
    }
    ctx->pc = 0x13ABE8u;
    {
        const bool branch_taken_0x13abe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13ABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ABE8u;
        // 0x13abec: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13abe8) {
            ctx->pc = 0x13AC0Cu;
            goto label_13ac0c;
        }
    }
    ctx->pc = 0x13ABF0u;
label_13abf0:
    // 0x13abf0: 0xc04eabe  jal         func_13AAF8
label_13abf4:
    if (ctx->pc == 0x13ABF4u) {
        ctx->pc = 0x13ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ABF0u;
        // 0x13abf4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ABF8u;
        goto label_13abf8;
    }
    ctx->pc = 0x13ABF0u;
    SET_GPR_U32(ctx, 31, 0x13ABF8u);
    ctx->pc = 0x13ABF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ABF0u;
    // 0x13abf4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AAF8u, 0x13ABF0u, 0x13ABF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ABF8u;
label_13abf8:
    // 0x13abf8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_13abfc:
    if (ctx->pc == 0x13ABFCu) {
        ctx->pc = 0x13AC00u;
        goto label_13ac00;
    }
    ctx->pc = 0x13ABF8u;
    {
        const bool branch_taken_0x13abf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13abf8) {
            ctx->pc = 0x13AC60u;
            goto label_13ac60;
        }
    }
    ctx->pc = 0x13AC00u;
label_13ac00:
    // 0x13ac00: 0xc04ea80  jal         func_13AA00
label_13ac04:
    if (ctx->pc == 0x13AC04u) {
        ctx->pc = 0x13AC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC00u;
        // 0x13ac04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AC08u;
        goto label_13ac08;
    }
    ctx->pc = 0x13AC00u;
    SET_GPR_U32(ctx, 31, 0x13AC08u);
    ctx->pc = 0x13AC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AC00u;
    // 0x13ac04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13AA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AA00u, 0x13AC00u, 0x13AC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AC08u;
label_13ac08:
    // 0x13ac08: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x13ac08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13ac0c:
    // 0x13ac0c: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x13ac0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_13ac10:
    // 0x13ac10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13ac10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_13ac14:
    // 0x13ac14: 0xc04dd58  jal         func_137560
label_13ac18:
    if (ctx->pc == 0x13AC18u) {
        ctx->pc = 0x13AC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC14u;
        // 0x13ac18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AC1Cu;
        goto label_13ac1c;
    }
    ctx->pc = 0x13AC14u;
    SET_GPR_U32(ctx, 31, 0x13AC1Cu);
    ctx->pc = 0x13AC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AC14u;
    // 0x13ac18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137560u, 0x13AC14u, 0x13AC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AC1Cu;
label_13ac1c:
    // 0x13ac1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x13ac1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_13ac20:
    // 0x13ac20: 0xc04e80c  jal         func_13A030
label_13ac24:
    if (ctx->pc == 0x13AC24u) {
        ctx->pc = 0x13AC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC20u;
        // 0x13ac24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AC28u;
        goto label_13ac28;
    }
    ctx->pc = 0x13AC20u;
    SET_GPR_U32(ctx, 31, 0x13AC28u);
    ctx->pc = 0x13AC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AC20u;
    // 0x13ac24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A030u, 0x13AC20u, 0x13AC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AC28u;
label_13ac28:
    // 0x13ac28: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x13ac28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_13ac2c:
    // 0x13ac2c: 0x164f0006  bne         $s2, $t7, . + 4 + (0x6 << 2)
label_13ac30:
    if (ctx->pc == 0x13AC30u) {
        ctx->pc = 0x13AC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC2Cu;
        // 0x13ac30: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AC34u;
        goto label_13ac34;
    }
    ctx->pc = 0x13AC2Cu;
    {
        const bool branch_taken_0x13ac2c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x13AC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC2Cu;
        // 0x13ac30: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ac2c) {
            ctx->pc = 0x13AC48u;
            goto label_13ac48;
        }
    }
    ctx->pc = 0x13AC34u;
label_13ac34:
    // 0x13ac34: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x13ac34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_13ac38:
    // 0x13ac38: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x13ac38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_13ac3c:
    // 0x13ac3c: 0x1e0f809  jalr        $t7
label_13ac40:
    if (ctx->pc == 0x13AC40u) {
        ctx->pc = 0x13AC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC3Cu;
        // 0x13ac40: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AC44u;
        goto label_13ac44;
    }
    ctx->pc = 0x13AC3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x13AC44u);
        ctx->pc = 0x13AC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC3Cu;
        // 0x13ac40: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AC3Cu, 0x13AC44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13AC44u;
label_13ac44:
    // 0x13ac44: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x13ac44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_13ac48:
    // 0x13ac48: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x13ac48u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_13ac4c:
    // 0x13ac4c: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x13ac4cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_13ac50:
    // 0x13ac50: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x13ac50u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_13ac54:
    // 0x13ac54: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x13ac54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_13ac58:
    // 0x13ac58: 0x3e00008  jr          $ra
label_13ac5c:
    if (ctx->pc == 0x13AC5Cu) {
        ctx->pc = 0x13AC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC58u;
        // 0x13ac5c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AC60u;
        goto label_13ac60;
    }
    ctx->pc = 0x13AC58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13AC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC58u;
        // 0x13ac5c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AC58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13AC60u;
label_13ac60:
    // 0x13ac60: 0xc04ea96  jal         func_13AA58
label_13ac64:
    if (ctx->pc == 0x13AC64u) {
        ctx->pc = 0x13AC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC60u;
        // 0x13ac64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AC68u;
        goto label_13ac68;
    }
    ctx->pc = 0x13AC60u;
    SET_GPR_U32(ctx, 31, 0x13AC68u);
    ctx->pc = 0x13AC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AC60u;
    // 0x13ac64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13AA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AA58u, 0x13AC60u, 0x13AC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AC68u;
label_13ac68:
    // 0x13ac68: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
label_13ac6c:
    if (ctx->pc == 0x13AC6Cu) {
        ctx->pc = 0x13AC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC68u;
        // 0x13ac6c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AC70u;
        goto label_13ac70;
    }
    ctx->pc = 0x13AC68u;
    {
        const bool branch_taken_0x13ac68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13AC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC68u;
        // 0x13ac6c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ac68) {
            ctx->pc = 0x13AC0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ac0c;
        }
    }
    ctx->pc = 0x13AC70u;
label_13ac70:
    // 0x13ac70: 0xc04ea80  jal         func_13AA00
label_13ac74:
    if (ctx->pc == 0x13AC74u) {
        ctx->pc = 0x13AC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC70u;
        // 0x13ac74: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AC78u;
        goto label_13ac78;
    }
    ctx->pc = 0x13AC70u;
    SET_GPR_U32(ctx, 31, 0x13AC78u);
    ctx->pc = 0x13AC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AC70u;
    // 0x13ac74: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13AA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AA00u, 0x13AC70u, 0x13AC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AC78u;
label_13ac78:
    // 0x13ac78: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
label_13ac7c:
    if (ctx->pc == 0x13AC7Cu) {
        ctx->pc = 0x13AC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC78u;
        // 0x13ac7c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AC80u;
        goto label_fallthrough_0x13ac78;
    }
    ctx->pc = 0x13AC78u;
    {
        const bool branch_taken_0x13ac78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13AC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC78u;
        // 0x13ac7c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ac78) {
            ctx->pc = 0x13ABB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13abb8;
        }
    }
label_fallthrough_0x13ac78:
    ctx->pc = 0x13AC80u;
}
