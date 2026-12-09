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

// Function: sub_00142E60
// Address: 0x142e60 - 0x142ee8
void sub_00142E60_0x142e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142E60_0x142e60");
#endif

    switch (ctx->pc) {
        case 0x142e84u: goto label_142e84;
        case 0x142e94u: goto label_142e94;
        case 0x142ea8u: goto label_142ea8;
        case 0x142eb8u: goto label_142eb8;
        default: break;
    }

    ctx->pc = 0x142e60u;

    // 0x142e60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x142e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x142e64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x142e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x142e68: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x142e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x142e6c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x142e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x142e70: 0x24100009  addiu       $s0, $zero, 0x9
    ctx->pc = 0x142e70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x142e74: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x142e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x142e78: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x142e78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142e7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x142e7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142e80: 0x8e440048  lw          $a0, 0x48($s2)
    ctx->pc = 0x142e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_142e84:
    // 0x142e84: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x142e84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x142e88: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x142e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x142e8c: 0xc050a60  jal         func_142980
    ctx->pc = 0x142E8Cu;
    SET_GPR_U32(ctx, 31, 0x142E94u);
    ctx->pc = 0x142E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142E8Cu;
    // 0x142e90: 0x26310234  addiu       $s1, $s1, 0x234 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 564));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142980u, 0x142E8Cu, 0x142E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142E94u;
label_142e94:
    // 0x142e94: 0x603fffb  bgezl       $s0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x142E94u;
    {
        const bool branch_taken_0x142e94 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x142e94) {
            ctx->pc = 0x142E98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142E94u;
            // 0x142e98: 0x8e440048  lw          $a0, 0x48($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x142E84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142e84;
        }
    }
    ctx->pc = 0x142E9Cu;
    // 0x142e9c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x142e9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142ea0: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x142ea0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x142ea4: 0x8e440058  lw          $a0, 0x58($s2)
    ctx->pc = 0x142ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
label_142ea8:
    // 0x142ea8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x142ea8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x142eac: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x142eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x142eb0: 0xc050a60  jal         func_142980
    ctx->pc = 0x142EB0u;
    SET_GPR_U32(ctx, 31, 0x142EB8u);
    ctx->pc = 0x142EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142EB0u;
    // 0x142eb4: 0x26310234  addiu       $s1, $s1, 0x234 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 564));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142980u, 0x142EB0u, 0x142EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142EB8u;
label_142eb8:
    // 0x142eb8: 0x603fffb  bgezl       $s0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x142EB8u;
    {
        const bool branch_taken_0x142eb8 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x142eb8) {
            ctx->pc = 0x142EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142EB8u;
            // 0x142ebc: 0x8e440058  lw          $a0, 0x58($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x142EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142ea8;
        }
    }
    ctx->pc = 0x142EC0u;
    // 0x142ec0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x142ec0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x142ec4: 0xae40005c  sw          $zero, 0x5C($s2)
    ctx->pc = 0x142ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 0));
    // 0x142ec8: 0xae4f004c  sw          $t7, 0x4C($s2)
    ctx->pc = 0x142ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 15));
    // 0x142ecc: 0xae400050  sw          $zero, 0x50($s2)
    ctx->pc = 0x142eccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 0));
    // 0x142ed0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x142ed0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x142ed4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x142ed4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x142ed8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x142ed8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x142edc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x142edcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x142ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x142EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x142EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142EE0u;
        // 0x142ee4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142EE8u;
}
