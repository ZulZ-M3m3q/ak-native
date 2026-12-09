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

// Function: sub_00207820
// Address: 0x207820 - 0x207980
void sub_00207820_0x207820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207820_0x207820");
#endif

    switch (ctx->pc) {
        case 0x207860u: goto label_207860;
        case 0x2078a4u: goto label_2078a4;
        case 0x2078e0u: goto label_2078e0;
        case 0x207908u: goto label_207908;
        case 0x20791cu: goto label_20791c;
        case 0x207930u: goto label_207930;
        case 0x207954u: goto label_207954;
        default: break;
    }

    ctx->pc = 0x207820u;

    // 0x207820: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x207820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x207824: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x207824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x207828: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x207828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x20782c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20782cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207830: 0x8c840054  lw          $a0, 0x54($a0)
    ctx->pc = 0x207830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x207834: 0x54800006  bnel        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x207834u;
    {
        const bool branch_taken_0x207834 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x207834) {
            ctx->pc = 0x207838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207834u;
            // 0x207838: 0x8c8f0038  lw          $t7, 0x38($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207850u;
            goto label_207850;
        }
    }
    ctx->pc = 0x20783Cu;
    // 0x20783c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x20783cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x207840: 0x8dee4058  lw          $t6, 0x4058($t7)
    ctx->pc = 0x207840u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x344058u));
    // 0x207844: 0xae0e0054  sw          $t6, 0x54($s0)
    ctx->pc = 0x207844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 14));
    // 0x207848: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x207848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20784c: 0x8c8f0038  lw          $t7, 0x38($a0)
    ctx->pc = 0x20784cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
label_207850:
    // 0x207850: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x207850u;
    {
        const bool branch_taken_0x207850 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x207850) {
            ctx->pc = 0x207854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207850u;
            // 0x207854: 0x960e000c  lhu         $t6, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207864u;
            goto label_207864;
        }
    }
    ctx->pc = 0x207858u;
    // 0x207858: 0xc07f6e8  jal         func_1FDBA0
    ctx->pc = 0x207858u;
    SET_GPR_U32(ctx, 31, 0x207860u);
    ctx->pc = 0x1FDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBA0u, 0x207858u, 0x207860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207860u;
label_207860:
    // 0x207860: 0x960e000c  lhu         $t6, 0xC($s0)
    ctx->pc = 0x207860u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_207864:
    // 0x207864: 0x31cf0008  andi        $t7, $t6, 0x8
    ctx->pc = 0x207864u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
    // 0x207868: 0x55e00019  bnel        $t7, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x207868u;
    {
        const bool branch_taken_0x207868 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x207868) {
            ctx->pc = 0x20786Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207868u;
            // 0x20786c: 0x8e0d0010  lw          $t5, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2078D0u;
            goto label_2078d0;
        }
    }
    ctx->pc = 0x207870u;
    // 0x207870: 0x31cf0010  andi        $t7, $t6, 0x10
    ctx->pc = 0x207870u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16);
    // 0x207874: 0x11e00025  beqz        $t7, . + 4 + (0x25 << 2)
    ctx->pc = 0x207874u;
    {
        const bool branch_taken_0x207874 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x207878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207874u;
        // 0x207878: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207874) {
            ctx->pc = 0x20790Cu;
            goto label_20790c;
        }
    }
    ctx->pc = 0x20787Cu;
    // 0x20787c: 0x31cf0004  andi        $t7, $t6, 0x4
    ctx->pc = 0x20787cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4);
    // 0x207880: 0x51e00011  beql        $t7, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x207880u;
    {
        const bool branch_taken_0x207880 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x207880) {
            ctx->pc = 0x207884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207880u;
            // 0x207884: 0x8e0d0010  lw          $t5, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2078C8u;
            goto label_2078c8;
        }
    }
    ctx->pc = 0x207888u;
    // 0x207888: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x207888u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x20788c: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x20788Cu;
    {
        const bool branch_taken_0x20788c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x207890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20788Cu;
        // 0x207890: 0x260f0040  addiu       $t7, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20788c) {
            ctx->pc = 0x2078ACu;
            goto label_2078ac;
        }
    }
    ctx->pc = 0x207894u;
    // 0x207894: 0x50af0005  beql        $a1, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x207894u;
    {
        const bool branch_taken_0x207894 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x207894) {
            ctx->pc = 0x207898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207894u;
            // 0x207898: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2078ACu;
            goto label_2078ac;
        }
    }
    ctx->pc = 0x20789Cu;
    // 0x20789c: 0xc07f7b2  jal         func_1FDEC8
    ctx->pc = 0x20789Cu;
    SET_GPR_U32(ctx, 31, 0x2078A4u);
    ctx->pc = 0x2078A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20789Cu;
    // 0x2078a0: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDEC8u, 0x20789Cu, 0x2078A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2078A4u;
label_2078a4:
    // 0x2078a4: 0x960e000c  lhu         $t6, 0xC($s0)
    ctx->pc = 0x2078a4u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2078a8: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x2078a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_2078ac:
    // 0x2078ac: 0x8e0d0010  lw          $t5, 0x10($s0)
    ctx->pc = 0x2078acu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2078b0: 0x240fffdb  addiu       $t7, $zero, -0x25
    ctx->pc = 0x2078b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967259));
    // 0x2078b4: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x2078b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x2078b8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x2078b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x2078bc: 0xa60f000c  sh          $t7, 0xC($s0)
    ctx->pc = 0x2078bcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
    // 0x2078c0: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x2078c0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2078c4: 0xae0d0000  sw          $t5, 0x0($s0)
    ctx->pc = 0x2078c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 13));
label_2078c8:
    // 0x2078c8: 0x35cf0008  ori         $t7, $t6, 0x8
    ctx->pc = 0x2078c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)8);
    // 0x2078cc: 0xa60f000c  sh          $t7, 0xC($s0)
    ctx->pc = 0x2078ccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
label_2078d0:
    // 0x2078d0: 0x55a00004  bnel        $t5, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2078D0u;
    {
        const bool branch_taken_0x2078d0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x2078d0) {
            ctx->pc = 0x2078D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2078D0u;
            // 0x2078d4: 0x960e000c  lhu         $t6, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2078E4u;
            goto label_2078e4;
        }
    }
    ctx->pc = 0x2078D8u;
    // 0x2078d8: 0xc07fbb6  jal         func_1FEED8
    ctx->pc = 0x2078D8u;
    SET_GPR_U32(ctx, 31, 0x2078E0u);
    ctx->pc = 0x2078DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2078D8u;
    // 0x2078dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEED8u, 0x2078D8u, 0x2078E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2078E0u;
label_2078e0:
    // 0x2078e0: 0x960e000c  lhu         $t6, 0xC($s0)
    ctx->pc = 0x2078e0u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_2078e4:
    // 0x2078e4: 0x31cf0001  andi        $t7, $t6, 0x1
    ctx->pc = 0x2078e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x2078e8: 0xf7c00  sll         $t7, $t7, 16
    ctx->pc = 0x2078e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x2078ec: 0xf7c03  sra         $t7, $t7, 16
    ctx->pc = 0x2078ecu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 16));
    // 0x2078f0: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x2078F0u;
    {
        const bool branch_taken_0x2078f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2078F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2078F0u;
        // 0x2078f4: 0x31cf0002  andi        $t7, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2078f0) {
            ctx->pc = 0x20791Cu;
            goto label_20791c;
        }
    }
    ctx->pc = 0x2078F8u;
    // 0x2078f8: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x2078f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2078fc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2078fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x207900: 0xf7823  negu        $t7, $t7
    ctx->pc = 0x207900u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 15)));
    // 0x207904: 0xae0f0018  sw          $t7, 0x18($s0)
    ctx->pc = 0x207904u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 15));
label_207908:
    // 0x207908: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x207908u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20790c:
    // 0x20790c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20790cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x207910: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x207910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x207914: 0x3e00008  jr          $ra
    ctx->pc = 0x207914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x207918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207914u;
        // 0x207918: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20791Cu;
label_20791c:
    // 0x20791c: 0x15e00002  bnez        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x20791Cu;
    {
        const bool branch_taken_0x20791c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x207920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20791Cu;
        // 0x207920: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20791c) {
            ctx->pc = 0x207928u;
            goto label_207928;
        }
    }
    ctx->pc = 0x207924u;
    // 0x207924: 0x8e0e0014  lw          $t6, 0x14($s0)
    ctx->pc = 0x207924u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_207928:
    // 0x207928: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x207928u;
    {
        const bool branch_taken_0x207928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20792Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207928u;
        // 0x20792c: 0xae0e0008  sw          $t6, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207928) {
            ctx->pc = 0x207908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207908;
        }
    }
    ctx->pc = 0x207930u;
label_207930:
    // 0x207930: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x207930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x207934: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x207934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x207938: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x207938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x20793c: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x20793cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x207940: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x207940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x207944: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x207944u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207948: 0xae00c0c8  sw          $zero, -0x3F38($s0)
    ctx->pc = 0x207948u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x37C0C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37C0C8u, _value); } while (0);
    // 0x20794c: 0xc082ac2  jal         func_20AB08
    ctx->pc = 0x20794Cu;
    SET_GPR_U32(ctx, 31, 0x207954u);
    ctx->pc = 0x207950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20794Cu;
    // 0x207950: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AB08u, 0x20794Cu, 0x207954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207954u;
label_207954:
    // 0x207954: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x207954u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x207958: 0x544f0005  bnel        $v0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x207958u;
    {
        const bool branch_taken_0x207958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x207958) {
            ctx->pc = 0x20795Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207958u;
            // 0x20795c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207970u;
            goto label_207970;
        }
    }
    ctx->pc = 0x207960u;
    // 0x207960: 0x8e0fc0c8  lw          $t7, -0x3F38($s0)
    ctx->pc = 0x207960u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294951112)));
    // 0x207964: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x207964u;
    {
        const bool branch_taken_0x207964 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x207964) {
            ctx->pc = 0x207968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207964u;
            // 0x207968: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20796Cu;
            goto label_20796c;
        }
    }
    ctx->pc = 0x20796Cu;
label_20796c:
    // 0x20796c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20796cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_207970:
    // 0x207970: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x207970u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x207974: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x207974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x207978: 0x3e00008  jr          $ra
    ctx->pc = 0x207978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207978u;
        // 0x20797c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207980u;
}
