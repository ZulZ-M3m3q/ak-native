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

// Function: sub_00241EE0
// Address: 0x241ee0 - 0x241f38
void sub_00241EE0_0x241ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241EE0_0x241ee0");
#endif

    switch (ctx->pc) {
        case 0x241ee0u: goto label_241ee0;
        case 0x241ee4u: goto label_241ee4;
        case 0x241ee8u: goto label_241ee8;
        case 0x241eecu: goto label_241eec;
        case 0x241ef0u: goto label_241ef0;
        case 0x241ef4u: goto label_241ef4;
        case 0x241ef8u: goto label_241ef8;
        case 0x241efcu: goto label_241efc;
        case 0x241f00u: goto label_241f00;
        case 0x241f04u: goto label_241f04;
        case 0x241f08u: goto label_241f08;
        case 0x241f0cu: goto label_241f0c;
        case 0x241f10u: goto label_241f10;
        case 0x241f14u: goto label_241f14;
        case 0x241f18u: goto label_241f18;
        case 0x241f1cu: goto label_241f1c;
        case 0x241f20u: goto label_241f20;
        case 0x241f24u: goto label_241f24;
        case 0x241f28u: goto label_241f28;
        case 0x241f2cu: goto label_241f2c;
        case 0x241f30u: goto label_241f30;
        case 0x241f34u: goto label_241f34;
        default: break;
    }

    ctx->pc = 0x241ee0u;

label_241ee0:
    // 0x241ee0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x241ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_241ee4:
    // 0x241ee4: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x241ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241ee8:
    // 0x241ee8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x241ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_241eec:
    // 0x241eec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x241eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_241ef0:
    // 0x241ef0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x241ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_241ef4:
    // 0x241ef4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x241ef4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_241ef8:
    // 0x241ef8: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x241ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_241efc:
    // 0x241efc: 0x40f809  jalr        $v0
label_241f00:
    if (ctx->pc == 0x241F00u) {
        ctx->pc = 0x241F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241EFCu;
        // 0x241f00: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241F04u;
        goto label_241f04;
    }
    ctx->pc = 0x241EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241F04u);
        ctx->pc = 0x241F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241EFCu;
        // 0x241f00: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241EFCu, 0x241F04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241F04u;
label_241f04:
    // 0x241f04: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x241f04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_241f08:
    // 0x241f08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x241f08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_241f0c:
    // 0x241f0c: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x241f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_241f10:
    // 0x241f10: 0x40f809  jalr        $v0
label_241f14:
    if (ctx->pc == 0x241F14u) {
        ctx->pc = 0x241F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241F10u;
        // 0x241f14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241F18u;
        goto label_241f18;
    }
    ctx->pc = 0x241F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241F18u);
        ctx->pc = 0x241F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241F10u;
        // 0x241f14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241F10u, 0x241F18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241F18u;
label_241f18:
    // 0x241f18: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x241f18u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_241f1c:
    // 0x241f1c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x241f1cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_241f20:
    // 0x241f20: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x241f20u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_241f24:
    // 0x241f24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x241f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_241f28:
    // 0x241f28: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x241f28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_241f2c:
    // 0x241f2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x241f2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241f30:
    // 0x241f30: 0x3e00008  jr          $ra
label_241f34:
    if (ctx->pc == 0x241F34u) {
        ctx->pc = 0x241F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241F30u;
        // 0x241f34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241F38u;
        goto label_fallthrough_0x241f30;
    }
    ctx->pc = 0x241F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241F30u;
        // 0x241f34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x241f30:
    ctx->pc = 0x241F38u;
}
