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

// Function: sub_001388B8
// Address: 0x1388b8 - 0x138948
void sub_001388B8_0x1388b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001388B8_0x1388b8");
#endif

    switch (ctx->pc) {
        case 0x1388b8u: goto label_1388b8;
        case 0x1388bcu: goto label_1388bc;
        case 0x1388c0u: goto label_1388c0;
        case 0x1388c4u: goto label_1388c4;
        case 0x1388c8u: goto label_1388c8;
        case 0x1388ccu: goto label_1388cc;
        case 0x1388d0u: goto label_1388d0;
        case 0x1388d4u: goto label_1388d4;
        case 0x1388d8u: goto label_1388d8;
        case 0x1388dcu: goto label_1388dc;
        case 0x1388e0u: goto label_1388e0;
        case 0x1388e4u: goto label_1388e4;
        case 0x1388e8u: goto label_1388e8;
        case 0x1388ecu: goto label_1388ec;
        case 0x1388f0u: goto label_1388f0;
        case 0x1388f4u: goto label_1388f4;
        case 0x1388f8u: goto label_1388f8;
        case 0x1388fcu: goto label_1388fc;
        case 0x138900u: goto label_138900;
        case 0x138904u: goto label_138904;
        case 0x138908u: goto label_138908;
        case 0x13890cu: goto label_13890c;
        case 0x138910u: goto label_138910;
        case 0x138914u: goto label_138914;
        case 0x138918u: goto label_138918;
        case 0x13891cu: goto label_13891c;
        case 0x138920u: goto label_138920;
        case 0x138924u: goto label_138924;
        case 0x138928u: goto label_138928;
        case 0x13892cu: goto label_13892c;
        case 0x138930u: goto label_138930;
        case 0x138934u: goto label_138934;
        case 0x138938u: goto label_138938;
        case 0x13893cu: goto label_13893c;
        case 0x138940u: goto label_138940;
        case 0x138944u: goto label_138944;
        default: break;
    }

    ctx->pc = 0x1388b8u;

label_1388b8:
    // 0x1388b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1388b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1388bc:
    // 0x1388bc: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1388bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_1388c0:
    // 0x1388c0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1388c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1388c4:
    // 0x1388c4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1388c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_1388c8:
    // 0x1388c8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1388c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_1388cc:
    // 0x1388cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1388ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1388d0:
    // 0x1388d0: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1388d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_1388d4:
    // 0x1388d4: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1388d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_1388d8:
    // 0x1388d8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1388d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1388dc:
    // 0x1388dc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1388dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1388e0:
    // 0x1388e0: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x1388e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1388e4:
    // 0x1388e4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1388e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1388e8:
    // 0x1388e8: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x1388e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_1388ec:
    // 0x1388ec: 0x40f809  jalr        $v0
label_1388f0:
    if (ctx->pc == 0x1388F0u) {
        ctx->pc = 0x1388F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1388ECu;
        // 0x1388f0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1388F4u;
        goto label_1388f4;
    }
    ctx->pc = 0x1388ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1388F4u);
        ctx->pc = 0x1388F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1388ECu;
        // 0x1388f0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1388ECu, 0x1388F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1388F4u;
label_1388f4:
    // 0x1388f4: 0xc04df66  jal         func_137D98
label_1388f8:
    if (ctx->pc == 0x1388F8u) {
        ctx->pc = 0x1388F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1388F4u;
        // 0x1388f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1388FCu;
        goto label_1388fc;
    }
    ctx->pc = 0x1388F4u;
    SET_GPR_U32(ctx, 31, 0x1388FCu);
    ctx->pc = 0x1388F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1388F4u;
    // 0x1388f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D98u, 0x1388F4u, 0x1388FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1388FCu;
label_1388fc:
    // 0x1388fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1388fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_138900:
    // 0x138900: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x138900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_138904:
    // 0x138904: 0xc04dd4e  jal         func_137538
label_138908:
    if (ctx->pc == 0x138908u) {
        ctx->pc = 0x138908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138904u;
        // 0x138908: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13890Cu;
        goto label_13890c;
    }
    ctx->pc = 0x138904u;
    SET_GPR_U32(ctx, 31, 0x13890Cu);
    ctx->pc = 0x138908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138904u;
    // 0x138908: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137538u, 0x138904u, 0x13890Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13890Cu;
label_13890c:
    // 0x13890c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x13890cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_138910:
    // 0x138910: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x138910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_138914:
    // 0x138914: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x138914u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_138918:
    // 0x138918: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x138918u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_13891c:
    // 0x13891c: 0xc04ddb2  jal         func_1376C8
label_138920:
    if (ctx->pc == 0x138920u) {
        ctx->pc = 0x138920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13891Cu;
        // 0x138920: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138924u;
        goto label_138924;
    }
    ctx->pc = 0x13891Cu;
    SET_GPR_U32(ctx, 31, 0x138924u);
    ctx->pc = 0x138920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13891Cu;
    // 0x138920: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1376C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376C8u, 0x13891Cu, 0x138924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138924u;
label_138924:
    // 0x138924: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x138924u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_138928:
    // 0x138928: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x138928u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13892c:
    // 0x13892c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x13892cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_138930:
    // 0x138930: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x138930u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_138934:
    // 0x138934: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x138934u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_138938:
    // 0x138938: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x138938u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_13893c:
    // 0x13893c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x13893cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_138940:
    // 0x138940: 0x3e00008  jr          $ra
label_138944:
    if (ctx->pc == 0x138944u) {
        ctx->pc = 0x138944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138940u;
        // 0x138944: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138948u;
        goto label_fallthrough_0x138940;
    }
    ctx->pc = 0x138940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138940u;
        // 0x138944: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x138940:
    ctx->pc = 0x138948u;
}
