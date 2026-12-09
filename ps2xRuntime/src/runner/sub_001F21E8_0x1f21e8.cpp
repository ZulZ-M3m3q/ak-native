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

// Function: sub_001F21E8
// Address: 0x1f21e8 - 0x1f2250
void sub_001F21E8_0x1f21e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F21E8_0x1f21e8");
#endif

    switch (ctx->pc) {
        case 0x1f21f8u: goto label_1f21f8;
        case 0x1f2210u: goto label_1f2210;
        case 0x1f2234u: goto label_1f2234;
        default: break;
    }

    ctx->pc = 0x1f21e8u;

    // 0x1f21e8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1f21e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f21ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1F21ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F21F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F21ECu;
        // 0x1f21f0: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F21ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F21F4u;
    // 0x1f21f4: 0x0  nop
    ctx->pc = 0x1f21f4u;
    // NOP
label_1f21f8:
    // 0x1f21f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f21f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f21fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f21fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f2200: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1f2200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f2204: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f2204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2208: 0x807f658  j           func_1FD960
    ctx->pc = 0x1F2208u;
    ctx->pc = 0x1F220Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2208u;
    // 0x1f220c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD960u, 0x1F2208u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1F2210u;
label_1f2210:
    // 0x1f2210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f2210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f2214: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f2214u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2218: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f2218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f221c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1f221cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1f2220: 0x908f0004  lbu         $t7, 0x4($a0)
    ctx->pc = 0x1f2220u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1f2224: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F2224u;
    {
        const bool branch_taken_0x1f2224 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2224u;
        // 0x1f2228: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2224) {
            ctx->pc = 0x1F223Cu;
            goto label_1f223c;
        }
    }
    ctx->pc = 0x1F222Cu;
    // 0x1f222c: 0xc07f5d4  jal         func_1FD750
    ctx->pc = 0x1F222Cu;
    SET_GPR_U32(ctx, 31, 0x1F2234u);
    ctx->pc = 0x1F2230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F222Cu;
    // 0x1f2230: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD750u, 0x1F222Cu, 0x1F2234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2234u;
label_1f2234:
    // 0x1f2234: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x1f2234u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x1f2238: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f2238u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f223c:
    // 0x1f223c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f223cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2240: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1f2240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f2244: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2244u;
        // 0x1f2248: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F224Cu;
    // 0x1f224c: 0x0  nop
    ctx->pc = 0x1f224cu;
    // NOP
    ctx->pc = 0x1f2250u;
}
