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

// Function: sub_001331D0
// Address: 0x1331d0 - 0x133258
void sub_001331D0_0x1331d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001331D0_0x1331d0");
#endif

    switch (ctx->pc) {
        case 0x133220u: goto label_133220;
        case 0x133228u: goto label_133228;
        default: break;
    }

    ctx->pc = 0x1331d0u;

    // 0x1331d0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1331d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1331d4: 0x14af0014  bne         $a1, $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1331D4u;
    {
        const bool branch_taken_0x1331d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x1331D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1331D4u;
        // 0x1331d8: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1331d4) {
            ctx->pc = 0x133228u;
            goto label_133228;
        }
    }
    ctx->pc = 0x1331DCu;
    // 0x1331dc: 0x308f0003  andi        $t7, $a0, 0x3
    ctx->pc = 0x1331dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x1331e0: 0x15e0000f  bnez        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1331E0u;
    {
        const bool branch_taken_0x1331e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1331E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1331E0u;
        // 0x1331e4: 0x240f03e8  addiu       $t7, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1331e0) {
            ctx->pc = 0x133220u;
            goto label_133220;
        }
    }
    ctx->pc = 0x1331E8u;
    // 0x1331e8: 0x8f001a  div         $zero, $a0, $t7
    ctx->pc = 0x1331e8u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1331ec: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1331ECu;
    {
        const bool branch_taken_0x1331ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1331ec) {
            ctx->pc = 0x1331F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1331ECu;
            // 0x1331f0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1331F4u;
            goto label_1331f4;
        }
    }
    ctx->pc = 0x1331F4u;
label_1331f4:
    // 0x1331f4: 0x7010  mfhi        $t6
    ctx->pc = 0x1331f4u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1331f8: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x1331F8u;
    {
        const bool branch_taken_0x1331f8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1331FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1331F8u;
        // 0x1331fc: 0x240f0064  addiu       $t7, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1331f8) {
            ctx->pc = 0x133218u;
            goto label_133218;
        }
    }
    ctx->pc = 0x133200u;
    // 0x133200: 0x8f001a  div         $zero, $a0, $t7
    ctx->pc = 0x133200u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x133204: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x133204u;
    {
        const bool branch_taken_0x133204 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x133204) {
            ctx->pc = 0x133208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133204u;
            // 0x133208: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x13320Cu;
            goto label_13320c;
        }
    }
    ctx->pc = 0x13320Cu;
label_13320c:
    // 0x13320c: 0x7010  mfhi        $t6
    ctx->pc = 0x13320cu;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x133210: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x133210u;
    {
        const bool branch_taken_0x133210 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x133210) {
            ctx->pc = 0x133220u;
            goto label_133220;
        }
    }
    ctx->pc = 0x133218u;
label_133218:
    // 0x133218: 0x3e00008  jr          $ra
    ctx->pc = 0x133218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13321Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133218u;
        // 0x13321c: 0x2402001d  addiu       $v0, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133220u;
label_133220:
    // 0x133220: 0x3e00008  jr          $ra
    ctx->pc = 0x133220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133220u;
        // 0x133224: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133228u;
label_133228:
    // 0x133228: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x133228u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13322c: 0x10af0007  beq         $a1, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x13322Cu;
    {
        const bool branch_taken_0x13322c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x133230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13322Cu;
        // 0x133230: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13322c) {
            ctx->pc = 0x13324Cu;
            goto label_13324c;
        }
    }
    ctx->pc = 0x133234u;
    // 0x133234: 0x10af0005  beq         $a1, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x133234u;
    {
        const bool branch_taken_0x133234 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x133238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133234u;
        // 0x133238: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133234) {
            ctx->pc = 0x13324Cu;
            goto label_13324c;
        }
    }
    ctx->pc = 0x13323Cu;
    // 0x13323c: 0x10af0003  beq         $a1, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x13323Cu;
    {
        const bool branch_taken_0x13323c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x133240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13323Cu;
        // 0x133240: 0x240f000b  addiu       $t7, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13323c) {
            ctx->pc = 0x13324Cu;
            goto label_13324c;
        }
    }
    ctx->pc = 0x133244u;
    // 0x133244: 0x14af0002  bne         $a1, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x133244u;
    {
        const bool branch_taken_0x133244 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x133244) {
            ctx->pc = 0x133250u;
            goto label_133250;
        }
    }
    ctx->pc = 0x13324Cu;
label_13324c:
    // 0x13324c: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x13324cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_133250:
    // 0x133250: 0x3e00008  jr          $ra
    ctx->pc = 0x133250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133258u;
}
