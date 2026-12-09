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

// Function: sub_0010EC20
// Address: 0x10ec20 - 0x10ed38
void sub_0010EC20_0x10ec20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010EC20_0x10ec20");
#endif

    switch (ctx->pc) {
        case 0x10ec74u: goto label_10ec74;
        case 0x10ec94u: goto label_10ec94;
        case 0x10ec9cu: goto label_10ec9c;
        case 0x10ecccu: goto label_10eccc;
        case 0x10ecdcu: goto label_10ecdc;
        case 0x10ed04u: goto label_10ed04;
        case 0x10ed0cu: goto label_10ed0c;
        case 0x10ed18u: goto label_10ed18;
        case 0x10ed2cu: goto label_10ed2c;
        default: break;
    }

    ctx->pc = 0x10ec20u;

    // 0x10ec20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10ec20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10ec24: 0x240f010c  addiu       $t7, $zero, 0x10C
    ctx->pc = 0x10ec24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10ec28: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10ec28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10ec2c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x10ec2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x10ec30: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x10ec30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x10ec34: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x10ec34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x10ec38: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10ec38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10ec3c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x10ec3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ec40: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x10ec40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x10ec44: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x10ec44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ec48: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x10ec48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10ec4c: 0x8cb00004  lw          $s0, 0x4($a1)
    ctx->pc = 0x10ec4cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x10ec50: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x10ec50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x10ec54: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10ec54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10ec58: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x10ec58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x10ec5c: 0x1cf9021  addu        $s2, $t6, $t7
    ctx->pc = 0x10ec5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x10ec60: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x10EC60u;
    {
        const bool branch_taken_0x10ec60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EC60u;
        // 0x10ec64: 0x26510008  addiu       $s1, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ec60) {
            ctx->pc = 0x10ECCCu;
            goto label_10eccc;
        }
    }
    ctx->pc = 0x10EC68u;
    // 0x10ec68: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10ec68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10ec6c: 0x120f0009  beq         $s0, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x10EC6Cu;
    {
        const bool branch_taken_0x10ec6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        if (branch_taken_0x10ec6c) {
            ctx->pc = 0x10EC94u;
            goto label_10ec94;
        }
    }
    ctx->pc = 0x10EC74u;
label_10ec74:
    // 0x10ec74: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10ec74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10ec78: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10ec78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10ec7c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10ec7cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10ec80: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x10ec80u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10ec84: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x10ec84u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10ec88: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x10ec88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x10ec8c: 0x3e00008  jr          $ra
    ctx->pc = 0x10EC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10EC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EC8Cu;
        // 0x10ec90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EC8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EC94u;
label_10ec94:
    // 0x10ec94: 0xc04f868  jal         func_13E1A0
    ctx->pc = 0x10EC94u;
    SET_GPR_U32(ctx, 31, 0x10EC9Cu);
    ctx->pc = 0x10EC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EC94u;
    // 0x10ec98: 0x2644008c  addiu       $a0, $s2, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1A0u, 0x10EC94u, 0x10EC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EC9Cu;
label_10ec9c:
    // 0x10ec9c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x10ec9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10eca0: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x10ECA0u;
    {
        const bool branch_taken_0x10eca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10ECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ECA0u;
        // 0x10eca4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eca0) {
            ctx->pc = 0x10EC74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ec74;
        }
    }
    ctx->pc = 0x10ECA8u;
    // 0x10eca8: 0xa2500088  sb          $s0, 0x88($s2)
    ctx->pc = 0x10eca8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 136), (uint8_t)GPR_U32(ctx, 16));
    // 0x10ecac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10ecacu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10ecb0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10ecb0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10ecb4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10ecb4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10ecb8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x10ecb8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10ecbc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x10ecbcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10ecc0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x10ecc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x10ecc4: 0x8043912  j           func_10E448
    ctx->pc = 0x10ECC4u;
    ctx->pc = 0x10ECC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ECC4u;
    // 0x10ecc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E448u;
    sub_0010E448_0x10e448(rdram, ctx, runtime); return;
    ctx->pc = 0x10ECCCu;
label_10eccc:
    // 0x10eccc: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x10ecccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x10ecd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10ecd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ecd4: 0xc080998  jal         func_202660
    ctx->pc = 0x10ECD4u;
    SET_GPR_U32(ctx, 31, 0x10ECDCu);
    ctx->pc = 0x10ECD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ECD4u;
    // 0x10ecd8: 0x24a59f10  addiu       $a1, $a1, -0x60F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202660u, 0x10ECD4u, 0x10ECDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ECDCu;
label_10ecdc:
    // 0x10ecdc: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x10ecdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x10ece0: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x10ece0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x10ece4: 0x24c69f00  addiu       $a2, $a2, -0x6100
    ctx->pc = 0x10ece4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942464));
    // 0x10ece8: 0x24e79f08  addiu       $a3, $a3, -0x60F8
    ctx->pc = 0x10ece8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942472));
    // 0x10ecec: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x10ececu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ecf0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x10ECF0u;
    {
        const bool branch_taken_0x10ecf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10ECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ECF0u;
        // 0x10ecf4: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ecf0) {
            ctx->pc = 0x10ED18u;
            goto label_10ed18;
        }
    }
    ctx->pc = 0x10ECF8u;
    // 0x10ecf8: 0x2650008c  addiu       $s0, $s2, 0x8C
    ctx->pc = 0x10ecf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 140));
    // 0x10ecfc: 0xc0803d2  jal         func_200F48
    ctx->pc = 0x10ECFCu;
    SET_GPR_U32(ctx, 31, 0x10ED04u);
    ctx->pc = 0x10ED00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ECFCu;
    // 0x10ed00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200F48u, 0x10ECFCu, 0x10ED04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ED04u;
label_10ed04:
    // 0x10ed04: 0xc04f85a  jal         func_13E168
    ctx->pc = 0x10ED04u;
    SET_GPR_U32(ctx, 31, 0x10ED0Cu);
    ctx->pc = 0x10ED08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ED04u;
    // 0x10ed08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E168u, 0x10ED04u, 0x10ED0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ED0Cu;
label_10ed0c:
    // 0x10ed0c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10ed0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10ed10: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x10ED10u;
    {
        const bool branch_taken_0x10ed10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10ED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ED10u;
        // 0x10ed14: 0xae6f0004  sw          $t7, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ed10) {
            ctx->pc = 0x10EC74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ec74;
        }
    }
    ctx->pc = 0x10ED18u;
label_10ed18:
    // 0x10ed18: 0x2650008c  addiu       $s0, $s2, 0x8C
    ctx->pc = 0x10ed18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 140));
    // 0x10ed1c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x10ed1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ed20: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x10ed20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x10ed24: 0xc08090e  jal         func_202438
    ctx->pc = 0x10ED24u;
    SET_GPR_U32(ctx, 31, 0x10ED2Cu);
    ctx->pc = 0x10ED28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ED24u;
    // 0x10ed28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x10ED24u, 0x10ED2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ED2Cu;
label_10ed2c:
    // 0x10ed2c: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x10ED2Cu;
    {
        const bool branch_taken_0x10ed2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10ed2c) {
            ctx->pc = 0x10ED04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ed04;
        }
    }
    ctx->pc = 0x10ED34u;
    // 0x10ed34: 0x0  nop
    ctx->pc = 0x10ed34u;
    // NOP
    ctx->pc = 0x10ed38u;
}
