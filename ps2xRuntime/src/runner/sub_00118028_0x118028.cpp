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

// Function: sub_00118028
// Address: 0x118028 - 0x1180f0
void sub_00118028_0x118028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118028_0x118028");
#endif

    switch (ctx->pc) {
        case 0x11808cu: goto label_11808c;
        case 0x1180dcu: goto label_1180dc;
        default: break;
    }

    ctx->pc = 0x118028u;

    // 0x118028: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x118028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11802c: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x11802cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x118030: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x118030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x118034: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x118034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x118038: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x118038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x11803c: 0x8c8f0068  lw          $t7, 0x68($a0)
    ctx->pc = 0x11803cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x118040: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x118040u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x118044: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x118044u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x118048: 0x25f000c0  addiu       $s0, $t7, 0xC0
    ctx->pc = 0x118048u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x11804c: 0x920e0515  lbu         $t6, 0x515($s0)
    ctx->pc = 0x11804cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1301)));
    // 0x118050: 0x11c0000e  beqz        $t6, . + 4 + (0xE << 2)
    ctx->pc = 0x118050u;
    {
        const bool branch_taken_0x118050 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x118054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118050u;
        // 0x118054: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118050) {
            ctx->pc = 0x11808Cu;
            goto label_11808c;
        }
    }
    ctx->pc = 0x118058u;
    // 0x118058: 0x8e0f050c  lw          $t7, 0x50C($s0)
    ctx->pc = 0x118058u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1292)));
    // 0x11805c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11805cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x118060: 0x8e0e0510  lw          $t6, 0x510($s0)
    ctx->pc = 0x118060u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1296)));
    // 0x118064: 0x24846230  addiu       $a0, $a0, 0x6230
    ctx->pc = 0x118064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25136));
    // 0x118068: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x118068u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x11806c: 0xae0f050c  sw          $t7, 0x50C($s0)
    ctx->pc = 0x11806cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1292), GPR_U32(ctx, 15));
    // 0x118070: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x118070u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x118074: 0xae0e0510  sw          $t6, 0x510($s0)
    ctx->pc = 0x118074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1296), GPR_U32(ctx, 14));
    // 0x118078: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x118078u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11807c: 0xa20f0514  sb          $t7, 0x514($s0)
    ctx->pc = 0x11807cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1300), (uint8_t)GPR_U32(ctx, 15));
    // 0x118080: 0x8e250068  lw          $a1, 0x68($s1)
    ctx->pc = 0x118080u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x118084: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x118084u;
    SET_GPR_U32(ctx, 31, 0x11808Cu);
    ctx->pc = 0x118088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118084u;
    // 0x118088: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x118084u, 0x11808Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11808Cu;
label_11808c:
    // 0x11808c: 0x920f052d  lbu         $t7, 0x52D($s0)
    ctx->pc = 0x11808cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1325)));
    // 0x118090: 0x51e00012  beql        $t7, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x118090u;
    {
        const bool branch_taken_0x118090 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x118090) {
            ctx->pc = 0x118094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118090u;
            // 0x118094: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1180DCu;
            goto label_1180dc;
        }
    }
    ctx->pc = 0x118098u;
    // 0x118098: 0x8e0e0524  lw          $t6, 0x524($s0)
    ctx->pc = 0x118098u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1316)));
    // 0x11809c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11809cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1180a0: 0x8e0d0528  lw          $t5, 0x528($s0)
    ctx->pc = 0x1180a0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1320)));
    // 0x1180a4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1180a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1180a8: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1180a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1180ac: 0xa20f052c  sb          $t7, 0x52C($s0)
    ctx->pc = 0x1180acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1324), (uint8_t)GPR_U32(ctx, 15));
    // 0x1180b0: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1180b0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1180b4: 0xae0e0524  sw          $t6, 0x524($s0)
    ctx->pc = 0x1180b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1316), GPR_U32(ctx, 14));
    // 0x1180b8: 0xae0d0528  sw          $t5, 0x528($s0)
    ctx->pc = 0x1180b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1320), GPR_U32(ctx, 13));
    // 0x1180bc: 0x24846250  addiu       $a0, $a0, 0x6250
    ctx->pc = 0x1180bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25168));
    // 0x1180c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1180c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1180c4: 0x8e250068  lw          $a1, 0x68($s1)
    ctx->pc = 0x1180c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x1180c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1180c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1180cc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1180ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1180d0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1180d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1180d4: 0x80594ae  j           func_1652B8
    ctx->pc = 0x1180D4u;
    ctx->pc = 0x1180D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1180D4u;
    // 0x1180d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x1180DCu;
label_1180dc:
    // 0x1180dc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1180dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1180e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1180e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1180e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1180E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1180E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1180E4u;
        // 0x1180e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1180E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1180ECu;
    // 0x1180ec: 0x0  nop
    ctx->pc = 0x1180ecu;
    // NOP
    ctx->pc = 0x1180f0u;
}
