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

// Function: sub_001C0140
// Address: 0x1c0140 - 0x1c01d8
void sub_001C0140_0x1c0140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0140_0x1c0140");
#endif

    switch (ctx->pc) {
        case 0x1c0140u: goto label_1c0140;
        case 0x1c0144u: goto label_1c0144;
        case 0x1c0148u: goto label_1c0148;
        case 0x1c014cu: goto label_1c014c;
        case 0x1c0150u: goto label_1c0150;
        case 0x1c0154u: goto label_1c0154;
        case 0x1c0158u: goto label_1c0158;
        case 0x1c015cu: goto label_1c015c;
        case 0x1c0160u: goto label_1c0160;
        case 0x1c0164u: goto label_1c0164;
        case 0x1c0168u: goto label_1c0168;
        case 0x1c016cu: goto label_1c016c;
        case 0x1c0170u: goto label_1c0170;
        case 0x1c0174u: goto label_1c0174;
        case 0x1c0178u: goto label_1c0178;
        case 0x1c017cu: goto label_1c017c;
        case 0x1c0180u: goto label_1c0180;
        case 0x1c0184u: goto label_1c0184;
        case 0x1c0188u: goto label_1c0188;
        case 0x1c018cu: goto label_1c018c;
        case 0x1c0190u: goto label_1c0190;
        case 0x1c0194u: goto label_1c0194;
        case 0x1c0198u: goto label_1c0198;
        case 0x1c019cu: goto label_1c019c;
        case 0x1c01a0u: goto label_1c01a0;
        case 0x1c01a4u: goto label_1c01a4;
        case 0x1c01a8u: goto label_1c01a8;
        case 0x1c01acu: goto label_1c01ac;
        case 0x1c01b0u: goto label_1c01b0;
        case 0x1c01b4u: goto label_1c01b4;
        case 0x1c01b8u: goto label_1c01b8;
        case 0x1c01bcu: goto label_1c01bc;
        case 0x1c01c0u: goto label_1c01c0;
        case 0x1c01c4u: goto label_1c01c4;
        case 0x1c01c8u: goto label_1c01c8;
        case 0x1c01ccu: goto label_1c01cc;
        case 0x1c01d0u: goto label_1c01d0;
        case 0x1c01d4u: goto label_1c01d4;
        default: break;
    }

    ctx->pc = 0x1c0140u;

label_1c0140:
    // 0x1c0140: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c0140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1c0144:
    // 0x1c0144: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c0144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1c0148:
    // 0x1c0148: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1c0148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1c014c:
    // 0x1c014c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1c014cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1c0150:
    // 0x1c0150: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c0150u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c0154:
    // 0x1c0154: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1c0154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1c0158:
    // 0x1c0158: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c0158u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1c015c:
    // 0x1c015c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1c015cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1c0160:
    // 0x1c0160: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x1c0160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_1c0164:
    // 0x1c0164: 0x40f809  jalr        $v0
label_1c0168:
    if (ctx->pc == 0x1C0168u) {
        ctx->pc = 0x1C0168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0164u;
        // 0x1c0168: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C016Cu;
        goto label_1c016c;
    }
    ctx->pc = 0x1C0164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C016Cu);
        ctx->pc = 0x1C0168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0164u;
        // 0x1c0168: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0164u, 0x1C016Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C016Cu;
label_1c016c:
    // 0x1c016c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c016cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c0170:
    // 0x1c0170: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_1c0174:
    if (ctx->pc == 0x1C0174u) {
        ctx->pc = 0x1C0174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0170u;
        // 0x1c0174: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0178u;
        goto label_1c0178;
    }
    ctx->pc = 0x1C0170u;
    {
        const bool branch_taken_0x1c0170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0170u;
        // 0x1c0174: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0170) {
            ctx->pc = 0x1C01B8u;
            goto label_1c01b8;
        }
    }
    ctx->pc = 0x1C0178u;
label_1c0178:
    // 0x1c0178: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x1c0178u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1c017c:
    // 0x1c017c: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1c017cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1c0180:
    // 0x1c0180: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x1c0180u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1c0184:
    // 0x1c0184: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1c0184u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1c0188:
    // 0x1c0188: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x1c0188u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
label_1c018c:
    // 0x1c018c: 0x9626000c  lhu         $a2, 0xC($s1)
    ctx->pc = 0x1c018cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_1c0190:
    // 0x1c0190: 0x9625000a  lhu         $a1, 0xA($s1)
    ctx->pc = 0x1c0190u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
label_1c0194:
    // 0x1c0194: 0x8daf002c  lw          $t7, 0x2C($t5)
    ctx->pc = 0x1c0194u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 44)));
label_1c0198:
    // 0x1c0198: 0x2463006  srlv        $a2, $a2, $s2
    ctx->pc = 0x1c0198u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 18) & 0x1F));
label_1c019c:
    // 0x1c019c: 0x1e0f809  jalr        $t7
label_1c01a0:
    if (ctx->pc == 0x1C01A0u) {
        ctx->pc = 0x1C01A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C019Cu;
        // 0x1c01a0: 0x2452806  srlv        $a1, $a1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 18) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C01A4u;
        goto label_1c01a4;
    }
    ctx->pc = 0x1C019Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C01A4u);
        ctx->pc = 0x1C01A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C019Cu;
        // 0x1c01a0: 0x2452806  srlv        $a1, $a1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 18) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C019Cu, 0x1C01A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C01A4u;
label_1c01a4:
    // 0x1c01a4: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1c01a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1c01a8:
    // 0x1c01a8: 0x8dcf0030  lw          $t7, 0x30($t6)
    ctx->pc = 0x1c01a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_1c01ac:
    // 0x1c01ac: 0x1e0f809  jalr        $t7
label_1c01b0:
    if (ctx->pc == 0x1C01B0u) {
        ctx->pc = 0x1C01B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C01ACu;
        // 0x1c01b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C01B4u;
        goto label_1c01b4;
    }
    ctx->pc = 0x1C01ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C01B4u);
        ctx->pc = 0x1C01B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C01ACu;
        // 0x1c01b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C01ACu, 0x1C01B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C01B4u;
label_1c01b4:
    // 0x1c01b4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c01b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c01b8:
    // 0x1c01b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c01b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c01bc:
    // 0x1c01bc: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1c01bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c01c0:
    // 0x1c01c0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c01c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1c01c4:
    // 0x1c01c4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1c01c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c01c8:
    // 0x1c01c8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c01c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1c01cc:
    // 0x1c01cc: 0x3e00008  jr          $ra
label_1c01d0:
    if (ctx->pc == 0x1C01D0u) {
        ctx->pc = 0x1C01D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C01CCu;
        // 0x1c01d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C01D4u;
        goto label_1c01d4;
    }
    ctx->pc = 0x1C01CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C01D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C01CCu;
        // 0x1c01d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C01CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C01D4u;
label_1c01d4:
    // 0x1c01d4: 0x0  nop
    ctx->pc = 0x1c01d4u;
    // NOP
    ctx->pc = 0x1c01d8u;
}
