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

// Function: sub_0025E930
// Address: 0x25e930 - 0x25e988
void sub_0025E930_0x25e930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E930_0x25e930");
#endif

    switch (ctx->pc) {
        case 0x25e970u: goto label_25e970;
        case 0x25e978u: goto label_25e978;
        case 0x25e980u: goto label_25e980;
        default: break;
    }

    ctx->pc = 0x25e930u;

    // 0x25e930: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25e930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25e934: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x25e934u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e938: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25e938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25e93c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x25e93cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e940: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x25e940u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e944: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x25e944u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x25e948: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x25e948u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x25e94c: 0x25cc0004  addiu       $t4, $t6, 0x4
    ctx->pc = 0x25e94cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x25e950: 0x11cf0009  beq         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x25E950u;
    {
        const bool branch_taken_0x25e950 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x25E954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E950u;
        // 0x25e954: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e950) {
            ctx->pc = 0x25E978u;
            goto label_25e978;
        }
    }
    ctx->pc = 0x25E958u;
    // 0x25e958: 0x51c00004  beql        $t6, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25E958u;
    {
        const bool branch_taken_0x25e958 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e958) {
            ctx->pc = 0x25E95Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E958u;
            // 0x25e95c: 0xadac0004  sw          $t4, 0x4($t5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E96Cu;
            goto label_25e96c;
        }
    }
    ctx->pc = 0x25E960u;
    // 0x25e960: 0x8d6f0000  lw          $t7, 0x0($t3)
    ctx->pc = 0x25e960u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x25e964: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x25e964u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x25e968: 0xadac0004  sw          $t4, 0x4($t5)
    ctx->pc = 0x25e968u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 12));
label_25e96c:
    // 0x25e96c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25e96cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25e970:
    // 0x25e970: 0x3e00008  jr          $ra
    ctx->pc = 0x25E970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E970u;
        // 0x25e974: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E978u;
label_25e978:
    // 0x25e978: 0xc0976b8  jal         func_25DAE0
    ctx->pc = 0x25E978u;
    SET_GPR_U32(ctx, 31, 0x25E980u);
    ctx->pc = 0x25DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DAE0u, 0x25E978u, 0x25E980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E980u;
label_25e980:
    // 0x25e980: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x25E980u;
    {
        const bool branch_taken_0x25e980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E980u;
        // 0x25e984: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e980) {
            ctx->pc = 0x25E970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25e970;
        }
    }
    ctx->pc = 0x25E988u;
}
