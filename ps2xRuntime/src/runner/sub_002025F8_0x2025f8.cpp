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

// Function: sub_002025F8
// Address: 0x2025f8 - 0x202660
void sub_002025F8_0x2025f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002025F8_0x2025f8");
#endif

    switch (ctx->pc) {
        case 0x202618u: goto label_202618;
        case 0x202624u: goto label_202624;
        case 0x20262cu: goto label_20262c;
        case 0x202644u: goto label_202644;
        case 0x20264cu: goto label_20264c;
        case 0x202654u: goto label_202654;
        default: break;
    }

    ctx->pc = 0x2025f8u;

    // 0x2025f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2025f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2025fc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2025fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202600: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x202600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x202604: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x202604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x202608: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x202608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20260c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x20260cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202610: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x202610u;
    {
        const bool branch_taken_0x202610 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x202614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202610u;
        // 0x202614: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202610) {
            ctx->pc = 0x20264Cu;
            goto label_20264c;
        }
    }
    ctx->pc = 0x202618u;
label_202618:
    // 0x202618: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x202618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20261c: 0xc080519  jal         func_201464
    ctx->pc = 0x20261Cu;
    SET_GPR_U32(ctx, 31, 0x202624u);
    ctx->pc = 0x202620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20261Cu;
    // 0x202620: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201464u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201464u, 0x20261Cu, 0x202624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202624u;
label_202624:
    // 0x202624: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x202624u;
    {
        const bool branch_taken_0x202624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x202624) {
            ctx->pc = 0x202628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202624u;
            // 0x202628: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202644u;
            goto label_202644;
        }
    }
    ctx->pc = 0x20262Cu;
label_20262c:
    // 0x20262c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x20262cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202630: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x202630u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x202634: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x202634u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x202638: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x202638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20263c: 0x3e00008  jr          $ra
    ctx->pc = 0x20263Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20263Cu;
        // 0x202640: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20263Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202644u;
label_202644:
    // 0x202644: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x202644u;
    {
        const bool branch_taken_0x202644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202644u;
        // 0x202648: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202644) {
            ctx->pc = 0x202618u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202618;
        }
    }
    ctx->pc = 0x20264Cu;
label_20264c:
    // 0x20264c: 0xc080519  jal         func_201464
    ctx->pc = 0x20264Cu;
    SET_GPR_U32(ctx, 31, 0x202654u);
    ctx->pc = 0x201464u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201464u, 0x20264Cu, 0x202654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202654u;
label_202654:
    // 0x202654: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x202654u;
    {
        const bool branch_taken_0x202654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202654u;
        // 0x202658: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202654) {
            ctx->pc = 0x20262Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20262c;
        }
    }
    ctx->pc = 0x20265Cu;
    // 0x20265c: 0x0  nop
    ctx->pc = 0x20265cu;
    // NOP
    ctx->pc = 0x202660u;
}
