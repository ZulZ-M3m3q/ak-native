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

// Function: sub_0014C6B0
// Address: 0x14c6b0 - 0x14c788
void sub_0014C6B0_0x14c6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C6B0_0x14c6b0");
#endif

    switch (ctx->pc) {
        case 0x14c6b0u: goto label_14c6b0;
        case 0x14c6b4u: goto label_14c6b4;
        case 0x14c6b8u: goto label_14c6b8;
        case 0x14c6bcu: goto label_14c6bc;
        case 0x14c6c0u: goto label_14c6c0;
        case 0x14c6c4u: goto label_14c6c4;
        case 0x14c6c8u: goto label_14c6c8;
        case 0x14c6ccu: goto label_14c6cc;
        case 0x14c6d0u: goto label_14c6d0;
        case 0x14c6d4u: goto label_14c6d4;
        case 0x14c6d8u: goto label_14c6d8;
        case 0x14c6dcu: goto label_14c6dc;
        case 0x14c6e0u: goto label_14c6e0;
        case 0x14c6e4u: goto label_14c6e4;
        case 0x14c6e8u: goto label_14c6e8;
        case 0x14c6ecu: goto label_14c6ec;
        case 0x14c6f0u: goto label_14c6f0;
        case 0x14c6f4u: goto label_14c6f4;
        case 0x14c6f8u: goto label_14c6f8;
        case 0x14c6fcu: goto label_14c6fc;
        case 0x14c700u: goto label_14c700;
        case 0x14c704u: goto label_14c704;
        case 0x14c708u: goto label_14c708;
        case 0x14c70cu: goto label_14c70c;
        case 0x14c710u: goto label_14c710;
        case 0x14c714u: goto label_14c714;
        case 0x14c718u: goto label_14c718;
        case 0x14c71cu: goto label_14c71c;
        case 0x14c720u: goto label_14c720;
        case 0x14c724u: goto label_14c724;
        case 0x14c728u: goto label_14c728;
        case 0x14c72cu: goto label_14c72c;
        case 0x14c730u: goto label_14c730;
        case 0x14c734u: goto label_14c734;
        case 0x14c738u: goto label_14c738;
        case 0x14c73cu: goto label_14c73c;
        case 0x14c740u: goto label_14c740;
        case 0x14c744u: goto label_14c744;
        case 0x14c748u: goto label_14c748;
        case 0x14c74cu: goto label_14c74c;
        case 0x14c750u: goto label_14c750;
        case 0x14c754u: goto label_14c754;
        case 0x14c758u: goto label_14c758;
        case 0x14c75cu: goto label_14c75c;
        case 0x14c760u: goto label_14c760;
        case 0x14c764u: goto label_14c764;
        case 0x14c768u: goto label_14c768;
        case 0x14c76cu: goto label_14c76c;
        case 0x14c770u: goto label_14c770;
        case 0x14c774u: goto label_14c774;
        case 0x14c778u: goto label_14c778;
        case 0x14c77cu: goto label_14c77c;
        case 0x14c780u: goto label_14c780;
        case 0x14c784u: goto label_14c784;
        default: break;
    }

    ctx->pc = 0x14c6b0u;

label_14c6b0:
    // 0x14c6b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14c6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_14c6b4:
    // 0x14c6b4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14c6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_14c6b8:
    // 0x14c6b8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14c6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_14c6bc:
    // 0x14c6bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14c6bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_14c6c0:
    // 0x14c6c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x14c6c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_14c6c4:
    // 0x14c6c4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14c6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_14c6c8:
    // 0x14c6c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x14c6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_14c6cc:
    // 0x14c6cc: 0x8c8f0060  lw          $t7, 0x60($a0)
    ctx->pc = 0x14c6ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
label_14c6d0:
    // 0x14c6d0: 0x5e1001a  bgez        $t7, . + 4 + (0x1A << 2)
label_14c6d4:
    if (ctx->pc == 0x14C6D4u) {
        ctx->pc = 0x14C6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C6D0u;
        // 0x14c6d4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C6D8u;
        goto label_14c6d8;
    }
    ctx->pc = 0x14C6D0u;
    {
        const bool branch_taken_0x14c6d0 = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x14C6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C6D0u;
        // 0x14c6d4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c6d0) {
            ctx->pc = 0x14C73Cu;
            goto label_14c73c;
        }
    }
    ctx->pc = 0x14C6D8u;
label_14c6d8:
    // 0x14c6d8: 0x8c8f0058  lw          $t7, 0x58($a0)
    ctx->pc = 0x14c6d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
label_14c6dc:
    // 0x14c6dc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x14c6dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14c6e0:
    // 0x14c6e0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x14c6e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14c6e4:
    // 0x14c6e4: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x14c6e4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_14c6e8:
    // 0x14c6e8: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x14c6e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_14c6ec:
    // 0x14c6ec: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x14c6ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_14c6f0:
    // 0x14c6f0: 0x24f782b  sltu        $t7, $s2, $t7
    ctx->pc = 0x14c6f0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_14c6f4:
    // 0x14c6f4: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
label_14c6f8:
    if (ctx->pc == 0x14C6F8u) {
        ctx->pc = 0x14C6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C6F4u;
        // 0x14c6f8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C6FCu;
        goto label_14c6fc;
    }
    ctx->pc = 0x14C6F4u;
    {
        const bool branch_taken_0x14c6f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C6F4u;
        // 0x14c6f8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c6f4) {
            ctx->pc = 0x14C73Cu;
            goto label_14c73c;
        }
    }
    ctx->pc = 0x14C6FCu;
label_14c6fc:
    // 0x14c6fc: 0x3c130038  lui         $s3, 0x38
    ctx->pc = 0x14c6fcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)56 << 16));
label_14c700:
    // 0x14c700: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x14c700u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_14c704:
    // 0x14c704: 0x107100  sll         $t6, $s0, 4
    ctx->pc = 0x14c704u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_14c708:
    // 0x14c708: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14c708u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_14c70c:
    // 0x14c70c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x14c70cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_14c710:
    // 0x14c710: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x14c710u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_14c714:
    // 0x14c714: 0x11a00014  beqz        $t5, . + 4 + (0x14 << 2)
label_14c718:
    if (ctx->pc == 0x14C718u) {
        ctx->pc = 0x14C718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C714u;
        // 0x14c718: 0x1a0282d  daddu       $a1, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C71Cu;
        goto label_14c71c;
    }
    ctx->pc = 0x14C714u;
    {
        const bool branch_taken_0x14c714 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C714u;
        // 0x14c718: 0x1a0282d  daddu       $a1, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c714) {
            ctx->pc = 0x14C768u;
            goto label_14c768;
        }
    }
    ctx->pc = 0x14C71Cu;
label_14c71c:
    // 0x14c71c: 0x8e6e9ef8  lw          $t6, -0x6108($s3)
    ctx->pc = 0x14c71cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294942456)));
label_14c720:
    // 0x14c720: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x14c720u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_14c724:
    // 0x14c724: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x14c724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_14c728:
    // 0x14c728: 0x40f809  jalr        $v0
label_14c72c:
    if (ctx->pc == 0x14C72Cu) {
        ctx->pc = 0x14C72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C728u;
        // 0x14c72c: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C730u;
        goto label_14c730;
    }
    ctx->pc = 0x14C728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x14C730u);
        ctx->pc = 0x14C72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C728u;
        // 0x14c72c: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C728u, 0x14C730u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x14C730u;
label_14c730:
    // 0x14c730: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_14c734:
    if (ctx->pc == 0x14C734u) {
        ctx->pc = 0x14C734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C730u;
        // 0x14c734: 0x8e2c0058  lw          $t4, 0x58($s1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C738u;
        goto label_14c738;
    }
    ctx->pc = 0x14C730u;
    {
        const bool branch_taken_0x14c730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c730) {
            ctx->pc = 0x14C734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C730u;
            // 0x14c734: 0x8e2c0058  lw          $t4, 0x58($s1) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C768u;
            goto label_14c768;
        }
    }
    ctx->pc = 0x14C738u;
label_14c738:
    // 0x14c738: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x14c738u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14c73c:
    // 0x14c73c: 0xc04fe58  jal         func_13F960
label_14c740:
    if (ctx->pc == 0x14C740u) {
        ctx->pc = 0x14C744u;
        goto label_14c744;
    }
    ctx->pc = 0x14C73Cu;
    SET_GPR_U32(ctx, 31, 0x14C744u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x14C73Cu, 0x14C744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C744u;
label_14c744:
    // 0x14c744: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x14c744u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_14c748:
    // 0x14c748: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14c748u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14c74c:
    // 0x14c74c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x14c74cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_14c750:
    // 0x14c750: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14c750u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_14c754:
    // 0x14c754: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14c754u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_14c758:
    // 0x14c758: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14c758u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_14c75c:
    // 0x14c75c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14c75cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_14c760:
    // 0x14c760: 0x3e00008  jr          $ra
label_14c764:
    if (ctx->pc == 0x14C764u) {
        ctx->pc = 0x14C764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C760u;
        // 0x14c764: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C768u;
        goto label_14c768;
    }
    ctx->pc = 0x14C760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C760u;
        // 0x14c764: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C768u;
label_14c768:
    // 0x14c768: 0x8d8d0000  lw          $t5, 0x0($t4)
    ctx->pc = 0x14c768u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_14c76c:
    // 0x14c76c: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x14c76cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_14c770:
    // 0x14c770: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x14c770u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_14c774:
    // 0x14c774: 0x20f782b  sltu        $t7, $s0, $t7
    ctx->pc = 0x14c774u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_14c778:
    // 0x14c778: 0x55e0ffe2  bnel        $t7, $zero, . + 4 + (-0x1E << 2)
label_14c77c:
    if (ctx->pc == 0x14C77Cu) {
        ctx->pc = 0x14C77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C778u;
        // 0x14c77c: 0x8daf000c  lw          $t7, 0xC($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C780u;
        goto label_14c780;
    }
    ctx->pc = 0x14C778u;
    {
        const bool branch_taken_0x14c778 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c778) {
            ctx->pc = 0x14C77Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C778u;
            // 0x14c77c: 0x8daf000c  lw          $t7, 0xC($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C704u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c704;
        }
    }
    ctx->pc = 0x14C780u;
label_14c780:
    // 0x14c780: 0x1000ffee  b           . + 4 + (-0x12 << 2)
label_14c784:
    if (ctx->pc == 0x14C784u) {
        ctx->pc = 0x14C788u;
        goto label_fallthrough_0x14c780;
    }
    ctx->pc = 0x14C780u;
    {
        const bool branch_taken_0x14c780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c780) {
            ctx->pc = 0x14C73Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c73c;
        }
    }
label_fallthrough_0x14c780:
    ctx->pc = 0x14C788u;
}
