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

// Function: sub_001930C8
// Address: 0x1930c8 - 0x193148
void sub_001930C8_0x1930c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001930C8_0x1930c8");
#endif

    switch (ctx->pc) {
        case 0x1930c8u: goto label_1930c8;
        case 0x1930ccu: goto label_1930cc;
        case 0x1930d0u: goto label_1930d0;
        case 0x1930d4u: goto label_1930d4;
        case 0x1930d8u: goto label_1930d8;
        case 0x1930dcu: goto label_1930dc;
        case 0x1930e0u: goto label_1930e0;
        case 0x1930e4u: goto label_1930e4;
        case 0x1930e8u: goto label_1930e8;
        case 0x1930ecu: goto label_1930ec;
        case 0x1930f0u: goto label_1930f0;
        case 0x1930f4u: goto label_1930f4;
        case 0x1930f8u: goto label_1930f8;
        case 0x1930fcu: goto label_1930fc;
        case 0x193100u: goto label_193100;
        case 0x193104u: goto label_193104;
        case 0x193108u: goto label_193108;
        case 0x19310cu: goto label_19310c;
        case 0x193110u: goto label_193110;
        case 0x193114u: goto label_193114;
        case 0x193118u: goto label_193118;
        case 0x19311cu: goto label_19311c;
        case 0x193120u: goto label_193120;
        case 0x193124u: goto label_193124;
        case 0x193128u: goto label_193128;
        case 0x19312cu: goto label_19312c;
        case 0x193130u: goto label_193130;
        case 0x193134u: goto label_193134;
        case 0x193138u: goto label_193138;
        case 0x19313cu: goto label_19313c;
        case 0x193140u: goto label_193140;
        case 0x193144u: goto label_193144;
        default: break;
    }

    ctx->pc = 0x1930c8u;

label_1930c8:
    // 0x1930c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1930c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1930cc:
    // 0x1930cc: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1930ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_1930d0:
    // 0x1930d0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1930d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_1930d4:
    // 0x1930d4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1930d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1930d8:
    // 0x1930d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1930d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1930dc:
    // 0x1930dc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1930dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1930e0:
    // 0x1930e0: 0xc0660b2  jal         func_1982C8
label_1930e4:
    if (ctx->pc == 0x1930E4u) {
        ctx->pc = 0x1930E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1930E0u;
        // 0x1930e4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1930E8u;
        goto label_1930e8;
    }
    ctx->pc = 0x1930E0u;
    SET_GPR_U32(ctx, 31, 0x1930E8u);
    ctx->pc = 0x1930E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1930E0u;
    // 0x1930e4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x1930E0u, 0x1930E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1930E8u;
label_1930e8:
    // 0x1930e8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1930e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1930ec:
    // 0x1930ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1930ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1930f0:
    // 0x1930f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1930f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1930f4:
    // 0x1930f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1930f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1930f8:
    // 0x1930f8: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x1930f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_1930fc:
    // 0x1930fc: 0x40f809  jalr        $v0
label_193100:
    if (ctx->pc == 0x193100u) {
        ctx->pc = 0x193100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1930FCu;
        // 0x193100: 0x2405fff0  addiu       $a1, $zero, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193104u;
        goto label_193104;
    }
    ctx->pc = 0x1930FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x193104u);
        ctx->pc = 0x193100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1930FCu;
        // 0x193100: 0x2405fff0  addiu       $a1, $zero, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1930FCu, 0x193104u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x193104u;
label_193104:
    // 0x193104: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x193104u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_193108:
    // 0x193108: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x193108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19310c:
    // 0x19310c: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x19310cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_193110:
    // 0x193110: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x193110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_193114:
    // 0x193114: 0x40f809  jalr        $v0
label_193118:
    if (ctx->pc == 0x193118u) {
        ctx->pc = 0x193118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193114u;
        // 0x193118: 0x2405fff1  addiu       $a1, $zero, -0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19311Cu;
        goto label_19311c;
    }
    ctx->pc = 0x193114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19311Cu);
        ctx->pc = 0x193118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193114u;
        // 0x193118: 0x2405fff1  addiu       $a1, $zero, -0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193114u, 0x19311Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19311Cu;
label_19311c:
    // 0x19311c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x19311cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_193120:
    // 0x193120: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x193120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_193124:
    // 0x193124: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x193124u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_193128:
    // 0x193128: 0xc064c52  jal         func_193148
label_19312c:
    if (ctx->pc == 0x19312Cu) {
        ctx->pc = 0x19312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193128u;
        // 0x19312c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193130u;
        goto label_193130;
    }
    ctx->pc = 0x193128u;
    SET_GPR_U32(ctx, 31, 0x193130u);
    ctx->pc = 0x19312Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193128u;
    // 0x19312c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193148u, 0x193128u, 0x193130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193130u;
label_193130:
    // 0x193130: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x193130u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_193134:
    // 0x193134: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x193134u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_193138:
    // 0x193138: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x193138u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_19313c:
    // 0x19313c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x19313cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_193140:
    // 0x193140: 0x3e00008  jr          $ra
label_193144:
    if (ctx->pc == 0x193144u) {
        ctx->pc = 0x193144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193140u;
        // 0x193144: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193148u;
        goto label_fallthrough_0x193140;
    }
    ctx->pc = 0x193140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193140u;
        // 0x193144: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x193140:
    ctx->pc = 0x193148u;
}
