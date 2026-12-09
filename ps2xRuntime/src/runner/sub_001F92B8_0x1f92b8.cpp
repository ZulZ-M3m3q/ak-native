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

// Function: sub_001F92B8
// Address: 0x1f92b8 - 0x1f9350
void sub_001F92B8_0x1f92b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F92B8_0x1f92b8");
#endif

    switch (ctx->pc) {
        case 0x1f92f4u: goto label_1f92f4;
        case 0x1f9304u: goto label_1f9304;
        case 0x1f9318u: goto label_1f9318;
        case 0x1f9330u: goto label_1f9330;
        default: break;
    }

    ctx->pc = 0x1f92b8u;

    // 0x1f92b8: 0x27bdf480  addiu       $sp, $sp, -0xB80
    ctx->pc = 0x1f92b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964352));
    // 0x1f92bc: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1f92bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1f92c0: 0xffb20b60  sd          $s2, 0xB60($sp)
    ctx->pc = 0x1f92c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2912), GPR_U64(ctx, 18));
    // 0x1f92c4: 0xffb30b68  sd          $s3, 0xB68($sp)
    ctx->pc = 0x1f92c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2920), GPR_U64(ctx, 19));
    // 0x1f92c8: 0xffb00b50  sd          $s0, 0xB50($sp)
    ctx->pc = 0x1f92c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2896), GPR_U64(ctx, 16));
    // 0x1f92cc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1f92ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f92d0: 0xffb10b58  sd          $s1, 0xB58($sp)
    ctx->pc = 0x1f92d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2904), GPR_U64(ctx, 17));
    // 0x1f92d4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1f92d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f92d8: 0xffbf0b70  sd          $ra, 0xB70($sp)
    ctx->pc = 0x1f92d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2928), GPR_U64(ctx, 31));
    // 0x1f92dc: 0x3ef8024  and         $s0, $ra, $t7
    ctx->pc = 0x1f92dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 31) & GPR_U64(ctx, 15));
    // 0x1f92e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f92e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f92e4: 0x240602e8  addiu       $a2, $zero, 0x2E8
    ctx->pc = 0x1f92e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 744));
    // 0x1f92e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f92e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f92ec: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1F92ECu;
    SET_GPR_U32(ctx, 31, 0x1F92F4u);
    ctx->pc = 0x1F92F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F92ECu;
    // 0x1f92f0: 0x24f9024  and         $s2, $s2, $t7 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1F92ECu, 0x1F92F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F92F4u;
label_1f92f4:
    // 0x1f92f4: 0xae3002c8  sw          $s0, 0x2C8($s1)
    ctx->pc = 0x1f92f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 712), GPR_U32(ctx, 16));
    // 0x1f92f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f92f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f92fc: 0xc07e390  jal         func_1F8E40
    ctx->pc = 0x1F92FCu;
    SET_GPR_U32(ctx, 31, 0x1F9304u);
    ctx->pc = 0x1F9300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F92FCu;
    // 0x1f9300: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8E40u, 0x1F92FCu, 0x1F9304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9304u;
label_1f9304:
    // 0x1f9304: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f9304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9308: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F9308u;
    {
        const bool branch_taken_0x1f9308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9308u;
        // 0x1f930c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9308) {
            ctx->pc = 0x1F9318u;
            goto label_1f9318;
        }
    }
    ctx->pc = 0x1F9310u;
    // 0x1f9310: 0xc07f562  jal         func_1FD588
    ctx->pc = 0x1F9310u;
    SET_GPR_U32(ctx, 31, 0x1F9318u);
    ctx->pc = 0x1FD588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD588u, 0x1F9310u, 0x1F9318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9318u;
label_1f9318:
    // 0x1f9318: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f9318u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f931c: 0xae3302c4  sw          $s3, 0x2C4($s1)
    ctx->pc = 0x1f931cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 708), GPR_U32(ctx, 19));
    // 0x1f9320: 0xafaf0b2c  sw          $t7, 0xB2C($sp)
    ctx->pc = 0x1f9320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2860), GPR_U32(ctx, 15));
    // 0x1f9324: 0xffa00b20  sd          $zero, 0xB20($sp)
    ctx->pc = 0x1f9324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2848), GPR_U64(ctx, 0));
    // 0x1f9328: 0xc07e422  jal         func_1F9088
    ctx->pc = 0x1F9328u;
    SET_GPR_U32(ctx, 31, 0x1F9330u);
    ctx->pc = 0x1F932Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9328u;
    // 0x1f932c: 0xffa00b18  sd          $zero, 0xB18($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 2840), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9088u, 0x1F9328u, 0x1F9330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9330u;
label_1f9330:
    // 0x1f9330: 0xae3202c8  sw          $s2, 0x2C8($s1)
    ctx->pc = 0x1f9330u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 712), GPR_U32(ctx, 18));
    // 0x1f9334: 0xdfb00b50  ld          $s0, 0xB50($sp)
    ctx->pc = 0x1f9334u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 2896)));
    // 0x1f9338: 0xdfb10b58  ld          $s1, 0xB58($sp)
    ctx->pc = 0x1f9338u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 2904)));
    // 0x1f933c: 0xdfb20b60  ld          $s2, 0xB60($sp)
    ctx->pc = 0x1f933cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 2912)));
    // 0x1f9340: 0xdfb30b68  ld          $s3, 0xB68($sp)
    ctx->pc = 0x1f9340u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 2920)));
    // 0x1f9344: 0xdfbf0b70  ld          $ra, 0xB70($sp)
    ctx->pc = 0x1f9344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2928)));
    // 0x1f9348: 0x3e00008  jr          $ra
    ctx->pc = 0x1F9348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F934Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9348u;
        // 0x1f934c: 0x27bd0b80  addiu       $sp, $sp, 0xB80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2944));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F9348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F9350u;
}
