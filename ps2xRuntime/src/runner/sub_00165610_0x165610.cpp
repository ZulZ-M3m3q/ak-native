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

// Function: sub_00165610
// Address: 0x165610 - 0x165700
void sub_00165610_0x165610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165610_0x165610");
#endif

    switch (ctx->pc) {
        case 0x165650u: goto label_165650;
        case 0x1656c8u: goto label_1656c8;
        case 0x1656e4u: goto label_1656e4;
        case 0x1656f0u: goto label_1656f0;
        default: break;
    }

    ctx->pc = 0x165610u;

label_165610:
    // 0x165610: 0x8c8d00a4  lw          $t5, 0xA4($a0)
    ctx->pc = 0x165610u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 164)));
    // 0x165614: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x165614u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165618: 0x8c850090  lw          $a1, 0x90($a0)
    ctx->pc = 0x165618u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 144)));
    // 0x16561c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x16561cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165620: 0xd7027  nor         $t6, $zero, $t5
    ctx->pc = 0x165620u;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 13)));
    // 0x165624: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x165624u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165628: 0x57827  nor         $t7, $zero, $a1
    ctx->pc = 0x165628u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
    // 0x16562c: 0xac8500a4  sw          $a1, 0xA4($a0)
    ctx->pc = 0x16562cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 164), GPR_U32(ctx, 5));
    // 0x165630: 0xae7024  and         $t6, $a1, $t6
    ctx->pc = 0x165630u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & GPR_U64(ctx, 14));
    // 0x165634: 0x1ed7824  and         $t7, $t7, $t5
    ctx->pc = 0x165634u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x165638: 0xac8e0094  sw          $t6, 0x94($a0)
    ctx->pc = 0x165638u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 148), GPR_U32(ctx, 14));
    // 0x16563c: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x16563cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165640: 0xac8f00a0  sw          $t7, 0xA0($a0)
    ctx->pc = 0x165640u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 160), GPR_U32(ctx, 15));
    // 0x165644: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x165644u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165648: 0x24190003  addiu       $t9, $zero, 0x3
    ctx->pc = 0x165648u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16564c: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x16564cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_165650:
    // 0x165650: 0x1185804  sllv        $t3, $t8, $t0
    ctx->pc = 0x165650u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 24), GPR_U32(ctx, 8) & 0x1F));
    // 0x165654: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x165654u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x165658: 0x4b7824  and         $t7, $v0, $t3
    ctx->pc = 0x165658u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & GPR_U64(ctx, 11));
    // 0x16565c: 0x29060020  slti        $a2, $t0, 0x20
    ctx->pc = 0x16565cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x165660: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x165660u;
    {
        const bool branch_taken_0x165660 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x165664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165660u;
        // 0x165664: 0xab7024  and         $t6, $a1, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165660) {
            ctx->pc = 0x165674u;
            goto label_165674;
        }
    }
    ctx->pc = 0x165668u;
    // 0x165668: 0xad4000a8  sw          $zero, 0xA8($t2)
    ctx->pc = 0x165668u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 168), GPR_U32(ctx, 0));
    // 0x16566c: 0x12b4825  or          $t1, $t1, $t3
    ctx->pc = 0x16566cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 11));
    // 0x165670: 0x6b1825  or          $v1, $v1, $t3
    ctx->pc = 0x165670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 11));
label_165674:
    // 0x165674: 0x11c0000f  beqz        $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x165674u;
    {
        const bool branch_taken_0x165674 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x165678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165674u;
        // 0x165678: 0x12b6025  or          $t4, $t1, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 9) | GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165674) {
            ctx->pc = 0x1656B4u;
            goto label_1656b4;
        }
    }
    ctx->pc = 0x16567Cu;
    // 0x16567c: 0x8d4f00a8  lw          $t7, 0xA8($t2)
    ctx->pc = 0x16567cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 168)));
    // 0x165680: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x165680u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x165684: 0x29ed003d  slti        $t5, $t7, 0x3D
    ctx->pc = 0x165684u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x165688: 0xad4f00a8  sw          $t7, 0xA8($t2)
    ctx->pc = 0x165688u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 168), GPR_U32(ctx, 15));
    // 0x16568c: 0x31ee0003  andi        $t6, $t7, 0x3
    ctx->pc = 0x16568cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)3);
    // 0x165690: 0x31e70001  andi        $a3, $t7, 0x1
    ctx->pc = 0x165690u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x165694: 0x18d480a  movz        $t1, $t4, $t5
    ctx->pc = 0x165694u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 12));
    // 0x165698: 0x1d97026  xor         $t6, $t6, $t9
    ctx->pc = 0x165698u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 25));
    // 0x16569c: 0x29ef0015  slti        $t7, $t7, 0x15
    ctx->pc = 0x16569cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1656a0: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1656A0u;
    {
        const bool branch_taken_0x1656a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1656A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1656A0u;
        // 0x1656a4: 0x12b6825  or          $t5, $t1, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 9) | GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1656a0) {
            ctx->pc = 0x1656B4u;
            goto label_1656b4;
        }
    }
    ctx->pc = 0x1656A8u;
    // 0x1656a8: 0x6b7825  or          $t7, $v1, $t3
    ctx->pc = 0x1656a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 3) | GPR_U64(ctx, 11));
    // 0x1656ac: 0x1a7480b  movn        $t1, $t5, $a3
    ctx->pc = 0x1656acu;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 13));
    // 0x1656b0: 0x1ee180a  movz        $v1, $t7, $t6
    ctx->pc = 0x1656b0u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 15));
label_1656b4:
    // 0x1656b4: 0x14c0ffe6  bnez        $a2, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1656B4u;
    {
        const bool branch_taken_0x1656b4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1656B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1656B4u;
        // 0x1656b8: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1656b4) {
            ctx->pc = 0x165650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165650;
        }
    }
    ctx->pc = 0x1656BCu;
    // 0x1656bc: 0xac83009c  sw          $v1, 0x9C($a0)
    ctx->pc = 0x1656bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 156), GPR_U32(ctx, 3));
    // 0x1656c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1656C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1656C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1656C0u;
        // 0x1656c4: 0xac890098  sw          $t1, 0x98($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 152), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1656C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1656C8u;
label_1656c8:
    // 0x1656c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1656c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1656cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1656ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1656d0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1656d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1656d4: 0x3c100028  lui         $s0, 0x28
    ctx->pc = 0x1656d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)40 << 16));
    // 0x1656d8: 0x261079b8  addiu       $s0, $s0, 0x79B8
    ctx->pc = 0x1656d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31160));
    // 0x1656dc: 0xc059584  jal         func_165610
    ctx->pc = 0x1656DCu;
    SET_GPR_U32(ctx, 31, 0x1656E4u);
    ctx->pc = 0x1656E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1656DCu;
    // 0x1656e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165610u;
    goto label_165610;
    ctx->pc = 0x1656E4u;
label_1656e4:
    // 0x1656e4: 0x26100128  addiu       $s0, $s0, 0x128
    ctx->pc = 0x1656e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 296));
    // 0x1656e8: 0xc059584  jal         func_165610
    ctx->pc = 0x1656E8u;
    SET_GPR_U32(ctx, 31, 0x1656F0u);
    ctx->pc = 0x1656ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1656E8u;
    // 0x1656ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165610u;
    goto label_165610;
    ctx->pc = 0x1656F0u;
label_1656f0:
    // 0x1656f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1656f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1656f4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1656f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1656f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1656F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1656FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1656F8u;
        // 0x1656fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1656F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165700u;
}
