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

// Function: sub_0024FB00
// Address: 0x24fb00 - 0x24fc70
void sub_0024FB00_0x24fb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024FB00_0x24fb00");
#endif

    switch (ctx->pc) {
        case 0x24fb20u: goto label_24fb20;
        case 0x24fb6cu: goto label_24fb6c;
        case 0x24fb80u: goto label_24fb80;
        case 0x24fb8cu: goto label_24fb8c;
        case 0x24fba4u: goto label_24fba4;
        case 0x24fbe8u: goto label_24fbe8;
        case 0x24fc10u: goto label_24fc10;
        case 0x24fc4cu: goto label_24fc4c;
        default: break;
    }

    ctx->pc = 0x24fb00u;

    // 0x24fb00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24fb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24fb04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24fb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24fb08: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x24fb08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24fb0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24fb0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fb10: 0x8ca7fff4  lw          $a3, -0xC($a1)
    ctx->pc = 0x24fb10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967284)));
    // 0x24fb14: 0x8093ec8  j           func_24FB20
    ctx->pc = 0x24FB14u;
    ctx->pc = 0x24FB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FB14u;
    // 0x24fb18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24FB20u;
    goto label_24fb20;
    ctx->pc = 0x24FB1Cu;
    // 0x24fb1c: 0x0  nop
    ctx->pc = 0x24fb1cu;
    // NOP
label_24fb20:
    // 0x24fb20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24fb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24fb24: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x24fb24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x24fb28: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x24fb28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x24fb2c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x24fb2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x24fb30: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24fb30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fb34: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x24fb34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x24fb38: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x24fb38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x24fb3c: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x24fb3cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24fb40: 0x8e2efff4  lw          $t6, -0xC($s1)
    ctx->pc = 0x24fb40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967284)));
    // 0x24fb44: 0x1c7782b  sltu        $t7, $t6, $a3
    ctx->pc = 0x24fb44u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x24fb48: 0x15e0001a  bnez        $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x24FB48u;
    {
        const bool branch_taken_0x24fb48 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x24FB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FB48u;
        // 0x24fb4c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fb48) {
            ctx->pc = 0x24FBB4u;
            goto label_24fbb4;
        }
    }
    ctx->pc = 0x24FB50u;
    // 0x24fb50: 0x1c77023  subu        $t6, $t6, $a3
    ctx->pc = 0x24fb50u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 7)));
    // 0x24fb54: 0x27af0004  addiu       $t7, $sp, 0x4
    ctx->pc = 0x24fb54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x24fb58: 0xce302b  sltu        $a2, $a2, $t6
    ctx->pc = 0x24fb58u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x24fb5c: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x24fb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    // 0x24fb60: 0x3a6780a  movz        $t7, $sp, $a2
    ctx->pc = 0x24fb60u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 29));
    // 0x24fb64: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x24fb64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x24fb68: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x24fb68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
label_24fb6c:
    // 0x24fb6c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x24fb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x24fb70: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24fb70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fb74: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x24fb74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fb78: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x24FB78u;
    SET_GPR_U32(ctx, 31, 0x24FB80u);
    ctx->pc = 0x24FB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FB78u;
    // 0x24fb7c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x24FB78u, 0x24FB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FB80u;
label_24fb80:
    // 0x24fb80: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x24FB80u;
    {
        const bool branch_taken_0x24fb80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24FB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FB80u;
        // 0x24fb84: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fb80) {
            ctx->pc = 0x24FBA4u;
            goto label_24fba4;
        }
    }
    ctx->pc = 0x24FB88u;
    // 0x24fb88: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x24fb88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_24fb8c:
    // 0x24fb8c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x24fb8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24fb90: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x24fb90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24fb94: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x24fb94u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24fb98: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x24fb98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24fb9c: 0x3e00008  jr          $ra
    ctx->pc = 0x24FB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FB9Cu;
        // 0x24fba0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FB9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FBA4u;
label_24fba4:
    // 0x24fba4: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x24fba4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fba8: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x24fba8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x24fbac: 0x15c0ffef  bnez        $t6, . + 4 + (-0x11 << 2)
    ctx->pc = 0x24FBACu;
    {
        const bool branch_taken_0x24fbac = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x24FBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FBACu;
        // 0x24fbb0: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fbac) {
            ctx->pc = 0x24FB6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24fb6c;
        }
    }
    ctx->pc = 0x24FBB4u;
label_24fbb4:
    // 0x24fbb4: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x24FBB4u;
    {
        const bool branch_taken_0x24fbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FBB4u;
        // 0x24fbb8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fbb4) {
            ctx->pc = 0x24FB8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24fb8c;
        }
    }
    ctx->pc = 0x24FBBCu;
    // 0x24fbbc: 0x0  nop
    ctx->pc = 0x24fbbcu;
    // NOP
    // 0x24fbc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24fbc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24fbc4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24fbc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24fbc8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24fbc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24fbcc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24fbccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24fbd0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24fbd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fbd4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24fbd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24fbd8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24fbd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fbdc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x24fbdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fbe0: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x24FBE0u;
    SET_GPR_U32(ctx, 31, 0x24FBE8u);
    ctx->pc = 0x24FBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FBE0u;
    // 0x24fbe4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x24FBE0u, 0x24FBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FBE8u;
label_24fbe8:
    // 0x24fbe8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24fbe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fbec: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24fbecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24fbf0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24fbf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fbf4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24fbf4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24fbf8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24fbf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fbfc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24fbfcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fc00: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24fc00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24fc04: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x24fc04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fc08: 0x8093ec8  j           func_24FB20
    ctx->pc = 0x24FC08u;
    ctx->pc = 0x24FC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FC08u;
    // 0x24fc0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24FB20u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_24fb20;
    ctx->pc = 0x24FC10u;
label_24fc10:
    // 0x24fc10: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x24fc10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24fc14: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x24fc14u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x24fc18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24fc18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24fc1c: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x24fc1cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x24fc20: 0xa3a50000  sb          $a1, 0x0($sp)
    ctx->pc = 0x24fc20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x24fc24: 0x8c8ffff4  lw          $t7, -0xC($a0)
    ctx->pc = 0x24fc24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967284)));
    // 0x24fc28: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x24FC28u;
    {
        const bool branch_taken_0x24fc28 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC28u;
        // 0x24fc2c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fc28) {
            ctx->pc = 0x24FC68u;
            goto label_24fc68;
        }
    }
    ctx->pc = 0x24FC30u;
    // 0x24fc30: 0x25edffff  addiu       $t5, $t7, -0x1
    ctx->pc = 0x24fc30u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x24fc34: 0xcd782b  sltu        $t7, $a2, $t5
    ctx->pc = 0x24fc34u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x24fc38: 0xcf680b  movn        $t5, $a2, $t7
    ctx->pc = 0x24fc38u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 6));
    // 0x24fc3c: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x24fc3cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x24fc40: 0x1a0782d  daddu       $t7, $t5, $zero
    ctx->pc = 0x24fc40u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fc44: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x24FC44u;
    {
        const bool branch_taken_0x24fc44 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC44u;
        // 0x24fc48: 0x25adffff  addiu       $t5, $t5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fc44) {
            ctx->pc = 0x24FC68u;
            goto label_24fc68;
        }
    }
    ctx->pc = 0x24FC4Cu;
label_24fc4c:
    // 0x24fc4c: 0x8d7021  addu        $t6, $a0, $t5
    ctx->pc = 0x24fc4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x24fc50: 0x81cf0000  lb          $t7, 0x0($t6)
    ctx->pc = 0x24fc50u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x24fc54: 0x11e50004  beq         $t7, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24FC54u;
    {
        const bool branch_taken_0x24fc54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 5));
        ctx->pc = 0x24FC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC54u;
        // 0x24fc58: 0x1a0102d  daddu       $v0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fc54) {
            ctx->pc = 0x24FC68u;
            goto label_24fc68;
        }
    }
    ctx->pc = 0x24FC5Cu;
    // 0x24fc5c: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x24FC5Cu;
    {
        const bool branch_taken_0x24fc5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24FC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC5Cu;
        // 0x24fc60: 0x25adffff  addiu       $t5, $t5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fc5c) {
            ctx->pc = 0x24FC4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24fc4c;
        }
    }
    ctx->pc = 0x24FC64u;
    // 0x24fc64: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24fc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_24fc68:
    // 0x24fc68: 0x3e00008  jr          $ra
    ctx->pc = 0x24FC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC68u;
        // 0x24fc6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FC68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FC70u;
}
