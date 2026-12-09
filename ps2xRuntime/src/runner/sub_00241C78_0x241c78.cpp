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

// Function: sub_00241C78
// Address: 0x241c78 - 0x241cc0
void sub_00241C78_0x241c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241C78_0x241c78");
#endif

    switch (ctx->pc) {
        case 0x241c78u: goto label_241c78;
        case 0x241c7cu: goto label_241c7c;
        case 0x241c80u: goto label_241c80;
        case 0x241c84u: goto label_241c84;
        case 0x241c88u: goto label_241c88;
        case 0x241c8cu: goto label_241c8c;
        case 0x241c90u: goto label_241c90;
        case 0x241c94u: goto label_241c94;
        case 0x241c98u: goto label_241c98;
        case 0x241c9cu: goto label_241c9c;
        case 0x241ca0u: goto label_241ca0;
        case 0x241ca4u: goto label_241ca4;
        case 0x241ca8u: goto label_241ca8;
        case 0x241cacu: goto label_241cac;
        case 0x241cb0u: goto label_241cb0;
        case 0x241cb4u: goto label_241cb4;
        case 0x241cb8u: goto label_241cb8;
        case 0x241cbcu: goto label_241cbc;
        default: break;
    }

    ctx->pc = 0x241c78u;

label_241c78:
    // 0x241c78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x241c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_241c7c:
    // 0x241c7c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x241c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241c80:
    // 0x241c80: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x241c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_241c84:
    // 0x241c84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x241c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_241c88:
    // 0x241c88: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x241c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_241c8c:
    // 0x241c8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x241c8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_241c90:
    // 0x241c90: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x241c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_241c94:
    // 0x241c94: 0x8de20068  lw          $v0, 0x68($t7)
    ctx->pc = 0x241c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
label_241c98:
    // 0x241c98: 0x40f809  jalr        $v0
label_241c9c:
    if (ctx->pc == 0x241C9Cu) {
        ctx->pc = 0x241C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241C98u;
        // 0x241c9c: 0x9230000c  lbu         $s0, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241CA0u;
        goto label_241ca0;
    }
    ctx->pc = 0x241C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241CA0u);
        ctx->pc = 0x241C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241C98u;
        // 0x241c9c: 0x9230000c  lbu         $s0, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241C98u, 0x241CA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241CA0u;
label_241ca0:
    // 0x241ca0: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x241ca0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_241ca4:
    // 0x241ca4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x241ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_241ca8:
    // 0x241ca8: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x241ca8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_241cac:
    // 0x241cac: 0xa230000c  sb          $s0, 0xC($s1)
    ctx->pc = 0x241cacu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 16));
label_241cb0:
    // 0x241cb0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x241cb0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241cb4:
    // 0x241cb4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x241cb4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_241cb8:
    // 0x241cb8: 0x3e00008  jr          $ra
label_241cbc:
    if (ctx->pc == 0x241CBCu) {
        ctx->pc = 0x241CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241CB8u;
        // 0x241cbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241CC0u;
        goto label_fallthrough_0x241cb8;
    }
    ctx->pc = 0x241CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241CB8u;
        // 0x241cbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x241cb8:
    ctx->pc = 0x241CC0u;
}
