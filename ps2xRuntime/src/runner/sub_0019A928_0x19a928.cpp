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

// Function: sub_0019A928
// Address: 0x19a928 - 0x19a9b0
void sub_0019A928_0x19a928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A928_0x19a928");
#endif

    switch (ctx->pc) {
        case 0x19a950u: goto label_19a950;
        case 0x19a978u: goto label_19a978;
        case 0x19a984u: goto label_19a984;
        case 0x19a990u: goto label_19a990;
        case 0x19a99cu: goto label_19a99c;
        default: break;
    }

    ctx->pc = 0x19a928u;

    // 0x19a928: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19a928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19a92c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x19a92cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x19a930: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x19a930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x19a934: 0x24900400  addiu       $s0, $a0, 0x400
    ctx->pc = 0x19a934u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 1024));
    // 0x19a938: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x19a938u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x19a93c: 0x24840410  addiu       $a0, $a0, 0x410
    ctx->pc = 0x19a93cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1040));
    // 0x19a940: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x19a940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x19a944: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x19a944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x19a948: 0x11e40010  beq         $t7, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x19A948u;
    {
        const bool branch_taken_0x19a948 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 4));
        ctx->pc = 0x19A94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A948u;
        // 0x19a94c: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a948) {
            ctx->pc = 0x19A98Cu;
            goto label_19a98c;
        }
    }
    ctx->pc = 0x19A950u;
label_19a950:
    // 0x19a950: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x19a950u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19a954: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x19a954u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x19a958: 0x55e50010  bnel        $t7, $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x19A958u;
    {
        const bool branch_taken_0x19a958 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        if (branch_taken_0x19a958) {
            ctx->pc = 0x19A95Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A958u;
            // 0x19a95c: 0x8dce0004  lw          $t6, 0x4($t6) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A99Cu;
            goto label_19a99c;
        }
    }
    ctx->pc = 0x19A960u;
    // 0x19a960: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x19a960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x19a964: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x19a964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a968: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x19a968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
    // 0x19a96c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x19a96cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x19a970: 0xc092d1c  jal         func_24B470
    ctx->pc = 0x19A970u;
    SET_GPR_U32(ctx, 31, 0x19A978u);
    ctx->pc = 0x19A974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A970u;
    // 0x19a974: 0xafaf0020  sw          $t7, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B470u, 0x19A970u, 0x19A978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A978u;
label_19a978:
    // 0x19a978: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19a978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a97c: 0xc092d06  jal         func_24B418
    ctx->pc = 0x19A97Cu;
    SET_GPR_U32(ctx, 31, 0x19A984u);
    ctx->pc = 0x19A980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A97Cu;
    // 0x19a980: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B418u, 0x19A97Cu, 0x19A984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A984u;
label_19a984:
    // 0x19a984: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x19a984u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19a988: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x19a988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_19a98c:
    // 0x19a98c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x19a98cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_19a990:
    // 0x19a990: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x19a990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x19a994: 0x3e00008  jr          $ra
    ctx->pc = 0x19A994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A994u;
        // 0x19a998: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A99Cu;
label_19a99c:
    // 0x19a99c: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x19a99cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19a9a0: 0x15cfffeb  bne         $t6, $t7, . + 4 + (-0x15 << 2)
    ctx->pc = 0x19A9A0u;
    {
        const bool branch_taken_0x19a9a0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x19A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A9A0u;
        // 0x19a9a4: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a9a0) {
            ctx->pc = 0x19A950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a950;
        }
    }
    ctx->pc = 0x19A9A8u;
    // 0x19a9a8: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x19A9A8u;
    {
        const bool branch_taken_0x19a9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A9A8u;
        // 0x19a9ac: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a9a8) {
            ctx->pc = 0x19A990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a990;
        }
    }
    ctx->pc = 0x19A9B0u;
}
