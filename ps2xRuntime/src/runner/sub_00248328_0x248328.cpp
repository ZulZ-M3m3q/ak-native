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

// Function: sub_00248328
// Address: 0x248328 - 0x2483d0
void sub_00248328_0x248328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248328_0x248328");
#endif

    switch (ctx->pc) {
        case 0x248360u: goto label_248360;
        case 0x248380u: goto label_248380;
        case 0x24839cu: goto label_24839c;
        case 0x2483a4u: goto label_2483a4;
        case 0x2483bcu: goto label_2483bc;
        default: break;
    }

    ctx->pc = 0x248328u;

    // 0x248328: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x248328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24832c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x24832cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x248330: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x248330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x248334: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x248334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x248338: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x248338u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24833c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x24833cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x248340: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x248340u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248344: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x248344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x248348: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x248348u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24834c: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24834Cu;
    {
        const bool branch_taken_0x24834c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x248350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24834Cu;
        // 0x248350: 0xa49823  subu        $s3, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24834c) {
            ctx->pc = 0x248360u;
            goto label_248360;
        }
    }
    ctx->pc = 0x248354u;
    // 0x248354: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x248354u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x248358: 0xc07a864  jal         func_1EA190
    ctx->pc = 0x248358u;
    SET_GPR_U32(ctx, 31, 0x248360u);
    ctx->pc = 0x24835Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248358u;
    // 0x24835c: 0x2484afa8  addiu       $a0, $a0, -0x5058 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA190u, 0x248358u, 0x248360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248360u;
label_248360:
    // 0x248360: 0x1650000e  bne         $s2, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x248360u;
    {
        const bool branch_taken_0x248360 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x248364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248360u;
        // 0x248364: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248360) {
            ctx->pc = 0x24839Cu;
            goto label_24839c;
        }
    }
    ctx->pc = 0x248368u;
    // 0x248368: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x248368u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x24836c: 0x25ce34b0  addiu       $t6, $t6, 0x34B0
    ctx->pc = 0x24836cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13488));
    // 0x248370: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x248370u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x4634B8u));
    // 0x248374: 0x25c2000c  addiu       $v0, $t6, 0xC
    ctx->pc = 0x248374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x248378: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x248378u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x24837c: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x24837cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4634B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4634B8u, _value); } while (0);
label_248380:
    // 0x248380: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x248380u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x248384: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x248384u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x248388: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x248388u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24838c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x24838cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x248390: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x248390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x248394: 0x3e00008  jr          $ra
    ctx->pc = 0x248394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248394u;
        // 0x248398: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24839Cu;
label_24839c:
    // 0x24839c: 0xc08e97c  jal         func_23A5F0
    ctx->pc = 0x24839Cu;
    SET_GPR_U32(ctx, 31, 0x2483A4u);
    ctx->pc = 0x2483A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24839Cu;
    // 0x2483a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A5F0u, 0x24839Cu, 0x2483A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2483A4u;
label_2483a4:
    // 0x2483a4: 0x2451000c  addiu       $s1, $v0, 0xC
    ctx->pc = 0x2483a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x2483a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2483a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2483ac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2483acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2483b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2483b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2483b4: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x2483B4u;
    SET_GPR_U32(ctx, 31, 0x2483BCu);
    ctx->pc = 0x2483B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2483B4u;
    // 0x2483b8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x2483B4u, 0x2483BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2483BCu;
label_2483bc:
    // 0x2483bc: 0xae130000  sw          $s3, 0x0($s0)
    ctx->pc = 0x2483bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
    // 0x2483c0: 0x2337821  addu        $t7, $s1, $s3
    ctx->pc = 0x2483c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x2483c4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2483c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2483c8: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2483C8u;
    {
        const bool branch_taken_0x2483c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2483CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2483C8u;
        // 0x2483cc: 0xa1e00000  sb          $zero, 0x0($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2483c8) {
            ctx->pc = 0x248380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248380;
        }
    }
    ctx->pc = 0x2483D0u;
}
