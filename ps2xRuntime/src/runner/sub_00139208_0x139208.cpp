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

// Function: sub_00139208
// Address: 0x139208 - 0x1392a0
void sub_00139208_0x139208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139208_0x139208");
#endif

    switch (ctx->pc) {
        case 0x139224u: goto label_139224;
        case 0x13923cu: goto label_13923c;
        case 0x139248u: goto label_139248;
        case 0x139254u: goto label_139254;
        case 0x139260u: goto label_139260;
        case 0x139278u: goto label_139278;
        case 0x139280u: goto label_139280;
        case 0x13928cu: goto label_13928c;
        case 0x139298u: goto label_139298;
        default: break;
    }

    ctx->pc = 0x139208u;

    // 0x139208: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x139208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13920c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13920cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x139210: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x139210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x139214: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x139214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x139218: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x139218u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13921c: 0xc04e46c  jal         func_1391B0
    ctx->pc = 0x13921Cu;
    SET_GPR_U32(ctx, 31, 0x139224u);
    ctx->pc = 0x139220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13921Cu;
    // 0x139220: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1391B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1391B0u, 0x13921Cu, 0x139224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139224u;
label_139224:
    // 0x139224: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x139224u;
    {
        const bool branch_taken_0x139224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x139228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139224u;
        // 0x139228: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139224) {
            ctx->pc = 0x139260u;
            goto label_139260;
        }
    }
    ctx->pc = 0x13922Cu;
    // 0x13922c: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x13922Cu;
    {
        const bool branch_taken_0x13922c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x13922c) {
            ctx->pc = 0x139278u;
            goto label_139278;
        }
    }
    ctx->pc = 0x139234u;
    // 0x139234: 0xc04e254  jal         func_138950
    ctx->pc = 0x139234u;
    SET_GPR_U32(ctx, 31, 0x13923Cu);
    ctx->pc = 0x139238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139234u;
    // 0x139238: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x139234u, 0x13923Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13923Cu;
label_13923c:
    // 0x13923c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13923cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139240: 0xc04e37c  jal         func_138DF0
    ctx->pc = 0x139240u;
    SET_GPR_U32(ctx, 31, 0x139248u);
    ctx->pc = 0x139244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139240u;
    // 0x139244: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x139240u, 0x139248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139248u;
label_139248:
    // 0x139248: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x139248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13924c: 0xc04dbe4  jal         func_136F90
    ctx->pc = 0x13924Cu;
    SET_GPR_U32(ctx, 31, 0x139254u);
    ctx->pc = 0x139250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13924Cu;
    // 0x139250: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136F90u, 0x13924Cu, 0x139254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139254u;
label_139254:
    // 0x139254: 0x27840  sll         $t7, $v0, 1
    ctx->pc = 0x139254u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x139258: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x139258u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x13925c: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x13925cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_139260:
    // 0x139260: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x139260u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x139264: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x139264u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139268: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x139268u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13926c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13926cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x139270: 0x3e00008  jr          $ra
    ctx->pc = 0x139270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139270u;
        // 0x139274: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139278u;
label_139278:
    // 0x139278: 0xc04e254  jal         func_138950
    ctx->pc = 0x139278u;
    SET_GPR_U32(ctx, 31, 0x139280u);
    ctx->pc = 0x13927Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139278u;
    // 0x13927c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x139278u, 0x139280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139280u;
label_139280:
    // 0x139280: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x139280u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139284: 0xc04e37c  jal         func_138DF0
    ctx->pc = 0x139284u;
    SET_GPR_U32(ctx, 31, 0x13928Cu);
    ctx->pc = 0x139288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139284u;
    // 0x139288: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x139284u, 0x13928Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13928Cu;
label_13928c:
    // 0x13928c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13928cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139290: 0xc04dbe4  jal         func_136F90
    ctx->pc = 0x139290u;
    SET_GPR_U32(ctx, 31, 0x139298u);
    ctx->pc = 0x139294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139290u;
    // 0x139294: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136F90u, 0x139290u, 0x139298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139298u;
label_139298:
    // 0x139298: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x139298u;
    {
        const bool branch_taken_0x139298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13929Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139298u;
        // 0x13929c: 0x27882  srl         $t7, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139298) {
            ctx->pc = 0x139260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139260;
        }
    }
    ctx->pc = 0x1392A0u;
}
