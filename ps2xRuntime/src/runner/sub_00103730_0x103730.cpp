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

// Function: sub_00103730
// Address: 0x103730 - 0x1037d0
void sub_00103730_0x103730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103730_0x103730");
#endif

    switch (ctx->pc) {
        case 0x10376cu: goto label_10376c;
        case 0x103788u: goto label_103788;
        case 0x103798u: goto label_103798;
        case 0x1037a8u: goto label_1037a8;
        default: break;
    }

    ctx->pc = 0x103730u;

    // 0x103730: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x103730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x103734: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x103734u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x103738: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x103738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x10373c: 0x248435e0  addiu       $a0, $a0, 0x35E0
    ctx->pc = 0x10373cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13792));
    // 0x103740: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x103740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x103744: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x103744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x103748: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x103748u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10374c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10374cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x103750: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x103750u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103754: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x103754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x103758: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x103758u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10375c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x10375cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x103760: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x103760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x103764: 0xc083d5c  jal         func_20F570
    ctx->pc = 0x103764u;
    SET_GPR_U32(ctx, 31, 0x10376Cu);
    ctx->pc = 0x103768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103764u;
    // 0x103768: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F570u, 0x103764u, 0x10376Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10376Cu;
label_10376c:
    // 0x10376c: 0x440000e  bltz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x10376Cu;
    {
        const bool branch_taken_0x10376c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x103770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10376Cu;
        // 0x103770: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10376c) {
            ctx->pc = 0x1037A8u;
            goto label_1037a8;
        }
    }
    ctx->pc = 0x103774u;
    // 0x103774: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x103774u;
    {
        const bool branch_taken_0x103774 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x103778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103774u;
        // 0x103778: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103774) {
            ctx->pc = 0x103788u;
            goto label_103788;
        }
    }
    ctx->pc = 0x10377Cu;
    // 0x10377c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x10377cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103780: 0xc083e5e  jal         func_20F978
    ctx->pc = 0x103780u;
    SET_GPR_U32(ctx, 31, 0x103788u);
    ctx->pc = 0x103784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103780u;
    // 0x103784: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F978u, 0x103780u, 0x103788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103788u;
label_103788:
    // 0x103788: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x103788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10378c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x10378cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103790: 0xc083f8a  jal         func_20FE28
    ctx->pc = 0x103790u;
    SET_GPR_U32(ctx, 31, 0x103798u);
    ctx->pc = 0x103794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103790u;
    // 0x103794: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20FE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FE28u, 0x103790u, 0x103798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103798u;
label_103798:
    // 0x103798: 0x531026  xor         $v0, $v0, $s3
    ctx->pc = 0x103798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 19));
    // 0x10379c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10379cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1037a0: 0xc083e00  jal         func_20F800
    ctx->pc = 0x1037A0u;
    SET_GPR_U32(ctx, 31, 0x1037A8u);
    ctx->pc = 0x1037A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1037A0u;
    // 0x1037a4: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F800u, 0x1037A0u, 0x1037A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1037A8u;
label_1037a8:
    // 0x1037a8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1037a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1037ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1037acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1037b0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1037b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1037b4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1037b4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1037b8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1037b8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1037bc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1037bcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1037c0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1037c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1037c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1037C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1037C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1037C4u;
        // 0x1037c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1037C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1037CCu;
    // 0x1037cc: 0x0  nop
    ctx->pc = 0x1037ccu;
    // NOP
    ctx->pc = 0x1037d0u;
}
