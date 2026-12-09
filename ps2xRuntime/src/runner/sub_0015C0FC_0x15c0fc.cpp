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

// Function: sub_0015C0FC
// Address: 0x15c0fc - 0x15c188
void sub_0015C0FC_0x15c0fc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C0FC_0x15c0fc");
#endif

    switch (ctx->pc) {
        case 0x15c114u: goto label_15c114;
        case 0x15c128u: goto label_15c128;
        case 0x15c170u: goto label_15c170;
        default: break;
    }

    ctx->pc = 0x15c0fcu;

    // 0x15c0fc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15c0fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15c100: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x15c100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x15c104: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15c104u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c108: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15c108u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15c10c: 0xffc50008  sd          $a1, 0x8($fp)
    ctx->pc = 0x15c10cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 8), GPR_U64(ctx, 5));
    // 0x15c110: 0xffc00010  sd          $zero, 0x10($fp)
    ctx->pc = 0x15c110u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 0));
label_15c114:
    // 0x15c114: 0xdfcf0008  ld          $t7, 0x8($fp)
    ctx->pc = 0x15c114u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15c118: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15C118u;
    {
        const bool branch_taken_0x15c118 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15c118) {
            ctx->pc = 0x15C128u;
            goto label_15c128;
        }
    }
    ctx->pc = 0x15C120u;
    // 0x15c120: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x15C120u;
    {
        const bool branch_taken_0x15c120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c120) {
            ctx->pc = 0x15C170u;
            goto label_15c170;
        }
    }
    ctx->pc = 0x15C128u;
label_15c128:
    // 0x15c128: 0xdfcf0008  ld          $t7, 0x8($fp)
    ctx->pc = 0x15c128u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15c12c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x15c12cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x15c130: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15c130u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15c134: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15c134u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15c138: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x15C138u;
    {
        const bool branch_taken_0x15c138 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c138) {
            ctx->pc = 0x15C154u;
            goto label_15c154;
        }
    }
    ctx->pc = 0x15C140u;
    // 0x15c140: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15c140u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15c144: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x15c144u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15c148: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15c148u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15c14c: 0x1cf7826  xor         $t7, $t6, $t7
    ctx->pc = 0x15c14cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15c150: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15c150u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
label_15c154:
    // 0x15c154: 0xdfcf0008  ld          $t7, 0x8($fp)
    ctx->pc = 0x15c154u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15c158: 0xf787a  dsrl        $t7, $t7, 1
    ctx->pc = 0x15c158u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 1);
    // 0x15c15c: 0xffcf0008  sd          $t7, 0x8($fp)
    ctx->pc = 0x15c15cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 8), GPR_U64(ctx, 15));
    // 0x15c160: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15c160u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15c164: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x15c164u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x15c168: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x15C168u;
    {
        const bool branch_taken_0x15c168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C168u;
        // 0x15c16c: 0xafcf0000  sw          $t7, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c168) {
            ctx->pc = 0x15C114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15c114;
        }
    }
    ctx->pc = 0x15C170u;
label_15c170:
    // 0x15c170: 0xdfcf0010  ld          $t7, 0x10($fp)
    ctx->pc = 0x15c170u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15c174: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15c174u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c178: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15c178u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c17c: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x15c17cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15c180: 0x3e00008  jr          $ra
    ctx->pc = 0x15C180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C180u;
        // 0x15c184: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C188u;
}
