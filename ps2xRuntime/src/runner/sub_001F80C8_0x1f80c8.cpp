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

// Function: sub_001F80C8
// Address: 0x1f80c8 - 0x1f8210
void sub_001F80C8_0x1f80c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F80C8_0x1f80c8");
#endif

    switch (ctx->pc) {
        case 0x1f810cu: goto label_1f810c;
        case 0x1f812cu: goto label_1f812c;
        case 0x1f8154u: goto label_1f8154;
        case 0x1f8160u: goto label_1f8160;
        case 0x1f8164u: goto label_1f8164;
        case 0x1f816cu: goto label_1f816c;
        case 0x1f8194u: goto label_1f8194;
        case 0x1f81b0u: goto label_1f81b0;
        case 0x1f81bcu: goto label_1f81bc;
        case 0x1f81c4u: goto label_1f81c4;
        case 0x1f81e4u: goto label_1f81e4;
        case 0x1f81f4u: goto label_1f81f4;
        case 0x1f8204u: goto label_1f8204;
        case 0x1f820cu: goto label_1f820c;
        default: break;
    }

    ctx->pc = 0x1f80c8u;

    // 0x1f80c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f80c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f80cc: 0x240f0050  addiu       $t7, $zero, 0x50
    ctx->pc = 0x1f80ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1f80d0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1f80d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1f80d4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1f80d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1f80d8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1f80d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1f80dc: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x1f80dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1f80e0: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1f80e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1f80e4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1f80e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f80e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f80e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f80ec: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1f80ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f80f0: 0x160f000e  bne         $s0, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1F80F0u;
    {
        const bool branch_taken_0x1f80f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F80F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F80F0u;
        // 0x1f80f4: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f80f0) {
            ctx->pc = 0x1F812Cu;
            goto label_1f812c;
        }
    }
    ctx->pc = 0x1F80F8u;
    // 0x1f80f8: 0x24cf0003  addiu       $t7, $a2, 0x3
    ctx->pc = 0x1f80f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x1f80fc: 0x240efffc  addiu       $t6, $zero, -0x4
    ctx->pc = 0x1f80fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1f8100: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1f8100u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1f8104: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1f8104u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f8108: 0x25e20004  addiu       $v0, $t7, 0x4
    ctx->pc = 0x1f8108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_1f810c:
    // 0x1f810c: 0xae2d0000  sw          $t5, 0x0($s1)
    ctx->pc = 0x1f810cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 13));
    // 0x1f8110: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1f8110u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f8114: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1f8114u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f8118: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1f8118u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f811c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1f811cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f8120: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f8120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f8124: 0x3e00008  jr          $ra
    ctx->pc = 0x1F8124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F8128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8124u;
        // 0x1f8128: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F812Cu;
label_1f812c:
    // 0x1f812c: 0x320e000f  andi        $t6, $s0, 0xF
    ctx->pc = 0x1f812cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
    // 0x1f8130: 0x2dcf000d  sltiu       $t7, $t6, 0xD
    ctx->pc = 0x1f8130u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x1f8134: 0x11e00033  beqz        $t7, . + 4 + (0x33 << 2)
    ctx->pc = 0x1F8134u;
    {
        const bool branch_taken_0x1f8134 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8134u;
        // 0x1f8138: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8134) {
            ctx->pc = 0x1F8204u;
            goto label_1f8204;
        }
    }
    ctx->pc = 0x1F813Cu;
    // 0x1f813c: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f813cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f8140: 0x25ce4998  addiu       $t6, $t6, 0x4998
    ctx->pc = 0x1f8140u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 18840));
    // 0x1f8144: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1f8144u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1f8148: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1f8148u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f814c: 0x1a00008  jr          $t5
    ctx->pc = 0x1F814Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1F8154u: goto label_1f8154;
            case 0x1F8194u: goto label_1f8194;
            case 0x1F81B0u: goto label_1f81b0;
            case 0x1F81C4u: goto label_1f81c4;
            case 0x1F81E4u: goto label_1f81e4;
            case 0x1F81F4u: goto label_1f81f4;
            case 0x1F8204u: goto label_1f8204;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F814Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1F8154u;
label_1f8154:
    // 0x1f8154: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x1f8154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8158: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F8158u;
    SET_GPR_U32(ctx, 31, 0x1F8160u);
    ctx->pc = 0x1F815Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8158u;
    // 0x1f815c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F8158u, 0x1F8160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8160u;
label_1f8160:
    // 0x1f8160: 0xdfaf0000  ld          $t7, 0x0($sp)
    ctx->pc = 0x1f8160u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1f8164:
    // 0x1f8164: 0xf683c  dsll32      $t5, $t7, 0
    ctx->pc = 0x1f8164u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1f8168: 0xd683f  dsra32      $t5, $t5, 0
    ctx->pc = 0x1f8168u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 0));
label_1f816c:
    // 0x1f816c: 0x11a0ffe7  beqz        $t5, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1F816Cu;
    {
        const bool branch_taken_0x1f816c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F816Cu;
        // 0x1f8170: 0x1b36021  addu        $t4, $t5, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f816c) {
            ctx->pc = 0x1F810Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f810c;
        }
    }
    ctx->pc = 0x1F8174u;
    // 0x1f8174: 0x320f0070  andi        $t7, $s0, 0x70
    ctx->pc = 0x1f8174u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)112);
    // 0x1f8178: 0x1b26821  addu        $t5, $t5, $s2
    ctx->pc = 0x1f8178u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 18)));
    // 0x1f817c: 0x39ef0010  xori        $t7, $t7, 0x10
    ctx->pc = 0x1f817cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)16);
    // 0x1f8180: 0x320e0080  andi        $t6, $s0, 0x80
    ctx->pc = 0x1f8180u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)128);
    // 0x1f8184: 0x11c0ffe1  beqz        $t6, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1F8184u;
    {
        const bool branch_taken_0x1f8184 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8184u;
        // 0x1f8188: 0x18f680b  movn        $t5, $t4, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8184) {
            ctx->pc = 0x1F810Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f810c;
        }
    }
    ctx->pc = 0x1F818Cu;
    // 0x1f818c: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1F818Cu;
    {
        const bool branch_taken_0x1f818c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F818Cu;
        // 0x1f8190: 0x8dad0000  lw          $t5, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f818c) {
            ctx->pc = 0x1F810Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f810c;
        }
    }
    ctx->pc = 0x1F8194u;
label_1f8194:
    // 0x1f8194: 0x90cf0001  lbu         $t7, 0x1($a2)
    ctx->pc = 0x1f8194u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x1f8198: 0x24c20002  addiu       $v0, $a2, 0x2
    ctx->pc = 0x1f8198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x1f819c: 0x90ce0000  lbu         $t6, 0x0($a2)
    ctx->pc = 0x1f819cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1f81a0: 0xf7a38  dsll        $t7, $t7, 8
    ctx->pc = 0x1f81a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 8);
    // 0x1f81a4: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1f81a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1f81a8: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1F81A8u;
    {
        const bool branch_taken_0x1f81a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F81ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F81A8u;
        // 0x1f81ac: 0x31edffff  andi        $t5, $t7, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f81a8) {
            ctx->pc = 0x1F816Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f816c;
        }
    }
    ctx->pc = 0x1F81B0u;
label_1f81b0:
    // 0x1f81b0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x1f81b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f81b4: 0xc07e01c  jal         func_1F8070
    ctx->pc = 0x1F81B4u;
    SET_GPR_U32(ctx, 31, 0x1F81BCu);
    ctx->pc = 0x1F81B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F81B4u;
    // 0x1f81b8: 0x27a50008  addiu       $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8070u, 0x1F81B4u, 0x1F81BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F81BCu;
label_1f81bc:
    // 0x1f81bc: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1F81BCu;
    {
        const bool branch_taken_0x1f81bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F81C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F81BCu;
        // 0x1f81c0: 0xdfaf0008  ld          $t7, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f81bc) {
            ctx->pc = 0x1F8164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8164;
        }
    }
    ctx->pc = 0x1F81C4u;
label_1f81c4:
    // 0x1f81c4: 0x90cf0001  lbu         $t7, 0x1($a2)
    ctx->pc = 0x1f81c4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x1f81c8: 0x24c20002  addiu       $v0, $a2, 0x2
    ctx->pc = 0x1f81c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x1f81cc: 0x90ce0000  lbu         $t6, 0x0($a2)
    ctx->pc = 0x1f81ccu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1f81d0: 0xf7a38  dsll        $t7, $t7, 8
    ctx->pc = 0x1f81d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 8);
    // 0x1f81d4: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1f81d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1f81d8: 0xf6c00  sll         $t5, $t7, 16
    ctx->pc = 0x1f81d8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x1f81dc: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1F81DCu;
    {
        const bool branch_taken_0x1f81dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F81E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F81DCu;
        // 0x1f81e0: 0xd6c03  sra         $t5, $t5, 16 (Delay Slot)
        SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f81dc) {
            ctx->pc = 0x1F816Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f816c;
        }
    }
    ctx->pc = 0x1F81E4u;
label_1f81e4:
    // 0x1f81e4: 0x98cd0000  lwr         $t5, 0x0($a2)
    ctx->pc = 0x1f81e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 13) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 13) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 13, merged64); }
    // 0x1f81e8: 0x88cd0003  lwl         $t5, 0x3($a2)
    ctx->pc = 0x1f81e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 13) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 13, (int32_t)merged); }
    // 0x1f81ec: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1F81ECu;
    {
        const bool branch_taken_0x1f81ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F81F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F81ECu;
        // 0x1f81f0: 0x24c20004  addiu       $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f81ec) {
            ctx->pc = 0x1F816Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f816c;
        }
    }
    ctx->pc = 0x1F81F4u;
label_1f81f4:
    // 0x1f81f4: 0x6ccf0000  ldr         $t7, 0x0($a2)
    ctx->pc = 0x1f81f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x1f81f8: 0x68cf0007  ldl         $t7, 0x7($a2)
    ctx->pc = 0x1f81f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x1f81fc: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x1F81FCu;
    {
        const bool branch_taken_0x1f81fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F81FCu;
        // 0x1f8200: 0x24c20008  addiu       $v0, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f81fc) {
            ctx->pc = 0x1F8164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8164;
        }
    }
    ctx->pc = 0x1F8204u;
label_1f8204:
    // 0x1f8204: 0xc07f562  jal         func_1FD588
    ctx->pc = 0x1F8204u;
    SET_GPR_U32(ctx, 31, 0x1F820Cu);
    ctx->pc = 0x1FD588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD588u, 0x1F8204u, 0x1F820Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F820Cu;
label_1f820c:
    // 0x1f820c: 0x0  nop
    ctx->pc = 0x1f820cu;
    // NOP
    ctx->pc = 0x1f8210u;
}
