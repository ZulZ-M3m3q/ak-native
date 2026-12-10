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

// Function: sub_0024D950
// Address: 0x24d950 - 0x24db80
void sub_0024D950_0x24d950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D950_0x24d950");
#endif

    switch (ctx->pc) {
        case 0x24d988u: goto label_24d988;
        case 0x24d99cu: goto label_24d99c;
        case 0x24d9b0u: goto label_24d9b0;
        case 0x24d9c0u: goto label_24d9c0;
        case 0x24d9e0u: goto label_24d9e0;
        case 0x24d9e8u: goto label_24d9e8;
        case 0x24da28u: goto label_24da28;
        case 0x24da3cu: goto label_24da3c;
        case 0x24da50u: goto label_24da50;
        case 0x24da60u: goto label_24da60;
        case 0x24da88u: goto label_24da88;
        case 0x24dac8u: goto label_24dac8;
        case 0x24dadcu: goto label_24dadc;
        case 0x24daf0u: goto label_24daf0;
        case 0x24db00u: goto label_24db00;
        case 0x24db28u: goto label_24db28;
        case 0x24db58u: goto label_24db58;
        case 0x24db68u: goto label_24db68;
        default: break;
    }

    ctx->pc = 0x24d950u;

    // 0x24d950: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24d950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24d954: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x24d954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x24d958: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x24d958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x24d95c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x24d95cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x24d960: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x24d960u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d964: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x24d964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x24d968: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x24d968u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d96c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24d96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d970: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x24d970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x24d974: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x24d974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x24d978: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x24d978u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d97c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x24d97cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d980: 0xc0934c2  jal         func_24D308
    ctx->pc = 0x24D980u;
    SET_GPR_U32(ctx, 31, 0x24D988u);
    ctx->pc = 0x24D984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D980u;
    // 0x24d984: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D308u, 0x24D980u, 0x24D988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D988u;
label_24d988:
    // 0x24d988: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24d988u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d98c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24d98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d990: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24d990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d994: 0xc0934d6  jal         func_24D358
    ctx->pc = 0x24D994u;
    SET_GPR_U32(ctx, 31, 0x24D99Cu);
    ctx->pc = 0x24D998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D994u;
    // 0x24d998: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D358u, 0x24D994u, 0x24D99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D99Cu;
label_24d99c:
    // 0x24d99c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24d99cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d9a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24d9a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d9a4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x24d9a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x24d9a8: 0xc094478  jal         func_2511E0
    ctx->pc = 0x24D9A8u;
    SET_GPR_U32(ctx, 31, 0x24D9B0u);
    ctx->pc = 0x24D9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D9A8u;
    // 0x24d9ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2511E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2511E0u, 0x24D9A8u, 0x24D9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D9B0u;
label_24d9b0:
    // 0x24d9b0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24d9b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d9b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24d9b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d9b8: 0xc093590  jal         func_24D640
    ctx->pc = 0x24D9B8u;
    SET_GPR_U32(ctx, 31, 0x24D9C0u);
    ctx->pc = 0x24D9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D9B8u;
    // 0x24d9bc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D640u, 0x24D9B8u, 0x24D9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D9C0u;
label_24d9c0:
    // 0x24d9c0: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x24d9c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24d9c4: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x24d9c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24d9c8: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x24d9c8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d9cc: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x24d9ccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x24d9d0: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x24d9d0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24d9d4: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x24d9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x24d9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x24D9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D9D8u;
        // 0x24d9dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D9E0u;
label_24d9e0:
    // 0x24d9e0: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x24D9E0u;
    SET_GPR_U32(ctx, 31, 0x24D9E8u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x24D9E0u, 0x24D9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D9E8u;
label_24d9e8:
    // 0x24d9e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24d9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24d9ec: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x24d9ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x24d9f0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24d9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24d9f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24d9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24d9f8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24d9f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d9fc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24d9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24da00: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24da00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da04: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x24da04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x24da08: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24da08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da0c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x24da0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x24da10: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x24da10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da14: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24da14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24da18: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x24da18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da1c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x24da1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da20: 0xc0934c2  jal         func_24D308
    ctx->pc = 0x24DA20u;
    SET_GPR_U32(ctx, 31, 0x24DA28u);
    ctx->pc = 0x24DA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DA20u;
    // 0x24da24: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D308u, 0x24DA20u, 0x24DA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DA28u;
label_24da28:
    // 0x24da28: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24da28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24da2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24da30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da34: 0xc0934d6  jal         func_24D358
    ctx->pc = 0x24DA34u;
    SET_GPR_U32(ctx, 31, 0x24DA3Cu);
    ctx->pc = 0x24DA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DA34u;
    // 0x24da38: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D358u, 0x24DA34u, 0x24DA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DA3Cu;
label_24da3c:
    // 0x24da3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24da3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da40: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24da40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da44: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24da44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da48: 0xc094478  jal         func_2511E0
    ctx->pc = 0x24DA48u;
    SET_GPR_U32(ctx, 31, 0x24DA50u);
    ctx->pc = 0x24DA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DA48u;
    // 0x24da4c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2511E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2511E0u, 0x24DA48u, 0x24DA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DA50u;
label_24da50:
    // 0x24da50: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x24da50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da54: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24da54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da58: 0xc093590  jal         func_24D640
    ctx->pc = 0x24DA58u;
    SET_GPR_U32(ctx, 31, 0x24DA60u);
    ctx->pc = 0x24DA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DA58u;
    // 0x24da5c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D640u, 0x24DA58u, 0x24DA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DA60u;
label_24da60:
    // 0x24da60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24da60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24da64: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24da64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24da68: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24da68u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24da6c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24da6cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24da70: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x24da70u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24da74: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x24da74u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24da78: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x24da78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24da7c: 0x3e00008  jr          $ra
    ctx->pc = 0x24DA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DA7Cu;
        // 0x24da80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DA84u;
    // 0x24da84: 0x0  nop
    ctx->pc = 0x24da84u;
    // NOP
label_24da88:
    // 0x24da88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24da88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24da8c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x24da8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x24da90: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24da90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24da94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24da94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24da98: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24da98u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da9c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24da9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24daa0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24daa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24daa4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x24daa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x24daa8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24daa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24daac: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x24daacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x24dab0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x24dab0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dab4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24dab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24dab8: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x24dab8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dabc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x24dabcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dac0: 0xc0934c2  jal         func_24D308
    ctx->pc = 0x24DAC0u;
    SET_GPR_U32(ctx, 31, 0x24DAC8u);
    ctx->pc = 0x24DAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DAC0u;
    // 0x24dac4: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D308u, 0x24DAC0u, 0x24DAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DAC8u;
label_24dac8:
    // 0x24dac8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24dac8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dacc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24daccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dad0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24dad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dad4: 0xc0934d6  jal         func_24D358
    ctx->pc = 0x24DAD4u;
    SET_GPR_U32(ctx, 31, 0x24DADCu);
    ctx->pc = 0x24DAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DAD4u;
    // 0x24dad8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D358u, 0x24DAD4u, 0x24DADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DADCu;
label_24dadc:
    // 0x24dadc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24dadcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dae0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24dae0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dae4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24dae4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dae8: 0xc094478  jal         func_2511E0
    ctx->pc = 0x24DAE8u;
    SET_GPR_U32(ctx, 31, 0x24DAF0u);
    ctx->pc = 0x24DAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DAE8u;
    // 0x24daec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2511E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2511E0u, 0x24DAE8u, 0x24DAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DAF0u;
label_24daf0:
    // 0x24daf0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x24daf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24daf4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24daf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24daf8: 0xc093590  jal         func_24D640
    ctx->pc = 0x24DAF8u;
    SET_GPR_U32(ctx, 31, 0x24DB00u);
    ctx->pc = 0x24DAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DAF8u;
    // 0x24dafc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D640u, 0x24DAF8u, 0x24DB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DB00u;
label_24db00:
    // 0x24db00: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24db00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24db04: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24db04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24db08: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24db08u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24db0c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24db0cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24db10: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x24db10u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24db14: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x24db14u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24db18: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x24db18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24db1c: 0x3e00008  jr          $ra
    ctx->pc = 0x24DB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DB1Cu;
        // 0x24db20: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DB1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DB24u;
    // 0x24db24: 0x0  nop
    ctx->pc = 0x24db24u;
    // NOP
label_24db28:
    // 0x24db28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24db28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24db2c: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x24db2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x24db30: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24db30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24db34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24db34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24db38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24db38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24db3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24db40: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24db40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db44: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24db44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db48: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24db48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db4c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24db4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db50: 0xc0944fe  jal         func_2513F8
    ctx->pc = 0x24DB50u;
    SET_GPR_U32(ctx, 31, 0x24DB58u);
    ctx->pc = 0x24DB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DB50u;
    // 0x24db54: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2513F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2513F8u, 0x24DB50u, 0x24DB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DB58u;
label_24db58:
    // 0x24db58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24db58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db5c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x24db5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db60: 0xc093590  jal         func_24D640
    ctx->pc = 0x24DB60u;
    SET_GPR_U32(ctx, 31, 0x24DB68u);
    ctx->pc = 0x24DB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DB60u;
    // 0x24db64: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D640u, 0x24DB60u, 0x24DB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DB68u;
label_24db68:
    // 0x24db68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24db68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24db6c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24db6cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24db70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24db70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24db74: 0x3e00008  jr          $ra
    ctx->pc = 0x24DB74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DB74u;
        // 0x24db78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DB74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DB7Cu;
    // 0x24db7c: 0x0  nop
    ctx->pc = 0x24db7cu;
    // NOP
    ctx->pc = 0x24db80u;
}
