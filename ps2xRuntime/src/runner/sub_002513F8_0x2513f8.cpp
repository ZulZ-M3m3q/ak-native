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

// Function: sub_002513F8
// Address: 0x2513f8 - 0x2514e8
void sub_002513F8_0x2513f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002513F8_0x2513f8");
#endif

    switch (ctx->pc) {
        case 0x251430u: goto label_251430;
        case 0x251450u: goto label_251450;
        case 0x25146cu: goto label_25146c;
        case 0x251474u: goto label_251474;
        case 0x25148cu: goto label_25148c;
        case 0x2514a0u: goto label_2514a0;
        case 0x2514bcu: goto label_2514bc;
        case 0x2514c4u: goto label_2514c4;
        default: break;
    }

    ctx->pc = 0x2513f8u;

    // 0x2513f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2513f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2513fc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2513fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x251400: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x251400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x251404: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x251404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x251408: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x251408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25140c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x25140cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x251410: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x251410u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251414: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x251414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x251418: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x251418u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25141c: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25141Cu;
    {
        const bool branch_taken_0x25141c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x251420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25141Cu;
        // 0x251420: 0xa49823  subu        $s3, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25141c) {
            ctx->pc = 0x251430u;
            goto label_251430;
        }
    }
    ctx->pc = 0x251424u;
    // 0x251424: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x251424u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x251428: 0xc07a864  jal         func_1EA190
    ctx->pc = 0x251428u;
    SET_GPR_U32(ctx, 31, 0x251430u);
    ctx->pc = 0x25142Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251428u;
    // 0x25142c: 0x24843868  addiu       $a0, $a0, 0x3868 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA190u, 0x251428u, 0x251430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251430u;
label_251430:
    // 0x251430: 0x1650000e  bne         $s2, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x251430u;
    {
        const bool branch_taken_0x251430 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x251434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251430u;
        // 0x251434: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251430) {
            ctx->pc = 0x25146Cu;
            goto label_25146c;
        }
    }
    ctx->pc = 0x251438u;
    // 0x251438: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x251438u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x25143c: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x25143cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x251440: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x251440u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x463768u));
    // 0x251444: 0x25c2000c  addiu       $v0, $t6, 0xC
    ctx->pc = 0x251444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x251448: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x251448u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x25144c: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x25144cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
label_251450:
    // 0x251450: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x251450u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251454: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x251454u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x251458: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x251458u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25145c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x25145cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x251460: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x251460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x251464: 0x3e00008  jr          $ra
    ctx->pc = 0x251464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251464u;
        // 0x251468: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25146Cu;
label_25146c:
    // 0x25146c: 0xc094180  jal         func_250600
    ctx->pc = 0x25146Cu;
    SET_GPR_U32(ctx, 31, 0x251474u);
    ctx->pc = 0x251470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25146Cu;
    // 0x251470: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250600u, 0x25146Cu, 0x251474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251474u;
label_251474:
    // 0x251474: 0x2451000c  addiu       $s1, $v0, 0xC
    ctx->pc = 0x251474u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x251478: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x251478u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25147c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25147cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251480: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x251480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251484: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x251484u;
    SET_GPR_U32(ctx, 31, 0x25148Cu);
    ctx->pc = 0x251488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251484u;
    // 0x251488: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x251484u, 0x25148Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25148Cu;
label_25148c:
    // 0x25148c: 0xae130000  sw          $s3, 0x0($s0)
    ctx->pc = 0x25148cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
    // 0x251490: 0x2337821  addu        $t7, $s1, $s3
    ctx->pc = 0x251490u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x251494: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x251494u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251498: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x251498u;
    {
        const bool branch_taken_0x251498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25149Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251498u;
        // 0x25149c: 0xa1e00000  sb          $zero, 0x0($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251498) {
            ctx->pc = 0x251450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251450;
        }
    }
    ctx->pc = 0x2514A0u;
label_2514a0:
    // 0x2514a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2514a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2514a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2514a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2514a8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2514a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2514ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2514acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2514b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2514b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2514b4: 0x10850006  beq         $a0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2514B4u;
    {
        const bool branch_taken_0x2514b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x2514B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2514B4u;
        // 0x2514b8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2514b4) {
            ctx->pc = 0x2514D0u;
            goto label_2514d0;
        }
    }
    ctx->pc = 0x2514BCu;
label_2514bc:
    // 0x2514bc: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x2514BCu;
    SET_GPR_U32(ctx, 31, 0x2514C4u);
    ctx->pc = 0x2514C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2514BCu;
    // 0x2514c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x2514BCu, 0x2514C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2514C4u;
label_2514c4:
    // 0x2514c4: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x2514c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x2514c8: 0x1611fffc  bne         $s0, $s1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x2514C8u;
    {
        const bool branch_taken_0x2514c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x2514c8) {
            ctx->pc = 0x2514BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2514bc;
        }
    }
    ctx->pc = 0x2514D0u;
label_2514d0:
    // 0x2514d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2514d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2514d4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2514d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2514d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2514d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2514dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2514DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2514E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2514DCu;
        // 0x2514e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2514DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2514E4u;
    // 0x2514e4: 0x0  nop
    ctx->pc = 0x2514e4u;
    // NOP
    ctx->pc = 0x2514e8u;
}
