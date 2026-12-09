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

// Function: sub_00216908
// Address: 0x216908 - 0x216980
void sub_00216908_0x216908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216908_0x216908");
#endif

    switch (ctx->pc) {
        case 0x21692cu: goto label_21692c;
        default: break;
    }

    ctx->pc = 0x216908u;

    // 0x216908: 0x8cad0004  lw          $t5, 0x4($a1)
    ctx->pc = 0x216908u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x21690c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21690cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x216910: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x216910u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216914: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x216914u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x216918: 0x11c0000d  beqz        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x216918u;
    {
        const bool branch_taken_0x216918 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x21691Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216918u;
        // 0x21691c: 0x1a0582d  daddu       $t3, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216918) {
            ctx->pc = 0x216950u;
            goto label_216950;
        }
    }
    ctx->pc = 0x216920u;
    // 0x216920: 0x1a0602d  daddu       $t4, $t5, $zero
    ctx->pc = 0x216920u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216924: 0x8ccd0000  lw          $t5, 0x0($a2)
    ctx->pc = 0x216924u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x216928: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x216928u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_21692c:
    // 0x21692c: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x21692cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x216930: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x216930u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x216934: 0x55e00003  bnel        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x216934u;
    {
        const bool branch_taken_0x216934 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x216934) {
            ctx->pc = 0x216938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x216934u;
            // 0x216938: 0x8dce000c  lw          $t6, 0xC($t6) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x216944u;
            goto label_216944;
        }
    }
    ctx->pc = 0x21693Cu;
    // 0x21693c: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x21693cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216940: 0x8dce0008  lw          $t6, 0x8($t6)
    ctx->pc = 0x216940u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_216944:
    // 0x216944: 0x55c0fff9  bnel        $t6, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x216944u;
    {
        const bool branch_taken_0x216944 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x216944) {
            ctx->pc = 0x216948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x216944u;
            // 0x216948: 0x8dcf0010  lw          $t7, 0x10($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21692Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21692c;
        }
    }
    ctx->pc = 0x21694Cu;
    // 0x21694c: 0x180682d  daddu       $t5, $t4, $zero
    ctx->pc = 0x21694cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_216950:
    // 0x216950: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x216950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x216954: 0x11ab0007  beq         $t5, $t3, . + 4 + (0x7 << 2)
    ctx->pc = 0x216954u;
    {
        const bool branch_taken_0x216954 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 11));
        ctx->pc = 0x216958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216954u;
        // 0x216958: 0xafab0010  sw          $t3, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216954) {
            ctx->pc = 0x216974u;
            goto label_216974;
        }
    }
    ctx->pc = 0x21695Cu;
    // 0x21695c: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x21695cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x216960: 0x8dae0010  lw          $t6, 0x10($t5)
    ctx->pc = 0x216960u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x216964: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x216964u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x216968: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x216968u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x21696c: 0x51e00002  beql        $t7, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21696Cu;
    {
        const bool branch_taken_0x21696c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x21696c) {
            ctx->pc = 0x216970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21696Cu;
            // 0x216970: 0xac4d0000  sw          $t5, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x216978u;
            goto label_216978;
        }
    }
    ctx->pc = 0x216974u;
label_216974:
    // 0x216974: 0xac4b0000  sw          $t3, 0x0($v0)
    ctx->pc = 0x216974u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 11));
label_216978:
    // 0x216978: 0x3e00008  jr          $ra
    ctx->pc = 0x216978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216978u;
        // 0x21697c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216980u;
}
