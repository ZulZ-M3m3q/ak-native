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

// Function: sub_002271B8
// Address: 0x2271b8 - 0x227298
void sub_002271B8_0x2271b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002271B8_0x2271b8");
#endif

    switch (ctx->pc) {
        case 0x2271e4u: goto label_2271e4;
        case 0x227214u: goto label_227214;
        case 0x227248u: goto label_227248;
        case 0x227280u: goto label_227280;
        default: break;
    }

    ctx->pc = 0x2271b8u;

    // 0x2271b8: 0x1080002f  beqz        $a0, . + 4 + (0x2F << 2)
    ctx->pc = 0x2271B8u;
    {
        const bool branch_taken_0x2271b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2271BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2271B8u;
        // 0x2271bc: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2271b8) {
            ctx->pc = 0x227278u;
            goto label_227278;
        }
    }
    ctx->pc = 0x2271C0u;
    // 0x2271c0: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x2271c0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x2271c4: 0x8dcfbf9c  lw          $t7, -0x4064($t6)
    ctx->pc = 0x2271c4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BF9Cu));
    // 0x2271c8: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x2271c8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2271cc: 0x1af782b  sltu        $t7, $t5, $t7
    ctx->pc = 0x2271ccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x2271d0: 0x15e0002b  bnez        $t7, . + 4 + (0x2B << 2)
    ctx->pc = 0x2271D0u;
    {
        const bool branch_taken_0x2271d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2271D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2271D0u;
        // 0x2271d4: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2271d0) {
            ctx->pc = 0x227280u;
            goto label_227280;
        }
    }
    ctx->pc = 0x2271D8u;
    // 0x2271d8: 0x25af000f  addiu       $t7, $t5, 0xF
    ctx->pc = 0x2271d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 15));
    // 0x2271dc: 0x240efff0  addiu       $t6, $zero, -0x10
    ctx->pc = 0x2271dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x2271e0: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x2271e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
label_2271e4:
    // 0x2271e4: 0x25ea0010  addiu       $t2, $t7, 0x10
    ctx->pc = 0x2271e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x2271e8: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x2271e8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x2271ec: 0x8d8fbfdc  lw          $t7, -0x4024($t4)
    ctx->pc = 0x2271ecu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BFDCu));
    // 0x2271f0: 0x8a7021  addu        $t6, $a0, $t2
    ctx->pc = 0x2271f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x2271f4: 0x15ee0007  bne         $t7, $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x2271F4u;
    {
        const bool branch_taken_0x2271f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x2271F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2271F4u;
        // 0x2271f8: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2271f4) {
            ctx->pc = 0x227214u;
            goto label_227214;
        }
    }
    ctx->pc = 0x2271FCu;
    // 0x2271fc: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x2271fcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x227200: 0xad84bfdc  sw          $a0, -0x4024($t4)
    ctx->pc = 0x227200u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4294950876), GPR_U32(ctx, 4));
    // 0x227204: 0x8dcfbfc8  lw          $t7, -0x4038($t6)
    ctx->pc = 0x227204u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BFC8u));
    // 0x227208: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x227208u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x22720c: 0x3e00008  jr          $ra
    ctx->pc = 0x22720Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22720Cu;
        // 0x227210: 0xadcfbfc8  sw          $t7, -0x4038($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 4294950856), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22720Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227214u;
label_227214:
    // 0x227214: 0x8dcfbf9c  lw          $t7, -0x4064($t6)
    ctx->pc = 0x227214u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294950812)));
    // 0x227218: 0x1af782b  sltu        $t7, $t5, $t7
    ctx->pc = 0x227218u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x22721c: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x22721Cu;
    {
        const bool branch_taken_0x22721c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x227220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22721Cu;
        // 0x227220: 0x3c0c0038  lui         $t4, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22721c) {
            ctx->pc = 0x227248u;
            goto label_227248;
        }
    }
    ctx->pc = 0x227224u;
    // 0x227224: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x227224u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x227228: 0x8dcfbfd8  lw          $t7, -0x4028($t6)
    ctx->pc = 0x227228u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BFD8u));
    // 0x22722c: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x22722Cu;
    {
        const bool branch_taken_0x22722c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x22722c) {
            ctx->pc = 0x227230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22722Cu;
            // 0x227230: 0xade40004  sw          $a0, 0x4($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227234u;
            goto label_227234;
        }
    }
    ctx->pc = 0x227234u;
label_227234:
    // 0x227234: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x227234u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x227238: 0x8dcfbfd8  lw          $t7, -0x4028($t6)
    ctx->pc = 0x227238u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294950872)));
    // 0x22723c: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x22723cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x227240: 0x3e00008  jr          $ra
    ctx->pc = 0x227240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227240u;
        // 0x227244: 0xadc4bfd8  sw          $a0, -0x4028($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 4294950872), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227248u;
label_227248:
    // 0x227248: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x227248u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x22724c: 0x8d8fbf88  lw          $t7, -0x4078($t4)
    ctx->pc = 0x22724cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294950792)));
    // 0x227250: 0x3c0b0038  lui         $t3, 0x38
    ctx->pc = 0x227250u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)56 << 16));
    // 0x227254: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x227254u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x227258: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x227258u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x22725c: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x22725cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x227260: 0x8d8fbf88  lw          $t7, -0x4078($t4)
    ctx->pc = 0x227260u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294950792)));
    // 0x227264: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x227264u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x227268: 0xada40000  sw          $a0, 0x0($t5)
    ctx->pc = 0x227268u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 4));
    // 0x22726c: 0x8d6fbfc0  lw          $t7, -0x4040($t3)
    ctx->pc = 0x22726cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BFC0u));
    // 0x227270: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x227270u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x227274: 0xad6fbfc0  sw          $t7, -0x4040($t3)
    ctx->pc = 0x227274u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x37BFC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BFC0u, _value); } while (0);
label_227278:
    // 0x227278: 0x3e00008  jr          $ra
    ctx->pc = 0x227278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227280u;
label_227280:
    // 0x227280: 0x8deebf98  lw          $t6, -0x4068($t7)
    ctx->pc = 0x227280u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294950808)));
    // 0x227284: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x227284u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x227288: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x227288u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22728c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x22728cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x227290: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x227290u;
    {
        const bool branch_taken_0x227290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227290u;
        // 0x227294: 0x1cf7804  sllv        $t7, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227290) {
            ctx->pc = 0x2271E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2271e4;
        }
    }
    ctx->pc = 0x227298u;
}
