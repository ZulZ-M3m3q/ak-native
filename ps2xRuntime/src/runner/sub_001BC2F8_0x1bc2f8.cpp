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

// Function: sub_001BC2F8
// Address: 0x1bc2f8 - 0x1bc378
void sub_001BC2F8_0x1bc2f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC2F8_0x1bc2f8");
#endif

    switch (ctx->pc) {
        case 0x1bc320u: goto label_1bc320;
        case 0x1bc328u: goto label_1bc328;
        default: break;
    }

    ctx->pc = 0x1bc2f8u;

    // 0x1bc2f8: 0x42402  srl         $a0, $a0, 16
    ctx->pc = 0x1bc2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x1bc2fc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1bc2fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bc300: 0x2484ffc0  addiu       $a0, $a0, -0x40
    ctx->pc = 0x1bc300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967232));
    // 0x1bc304: 0x2c840008  sltiu       $a0, $a0, 0x8
    ctx->pc = 0x1bc304u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1bc308: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BC308u;
    {
        const bool branch_taken_0x1bc308 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC308u;
        // 0x1bc30c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc308) {
            ctx->pc = 0x1BC320u;
            goto label_1bc320;
        }
    }
    ctx->pc = 0x1BC310u;
    // 0x1bc310: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bc310u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bc314: 0x25ef95b8  addiu       $t7, $t7, -0x6A48
    ctx->pc = 0x1bc314u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940088));
    // 0x1bc318: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC318u;
        // 0x1bc31c: 0xacaf0000  sw          $t7, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC320u;
label_1bc320:
    // 0x1bc320: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC320u;
        // 0x1bc324: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC328u;
label_1bc328:
    // 0x1bc328: 0x8c8c0008  lw          $t4, 0x8($a0)
    ctx->pc = 0x1bc328u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bc32c: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1bc32cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x1bc330: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1bc330u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x1bc334: 0x25cef038  addiu       $t6, $t6, -0xFC8
    ctx->pc = 0x1bc334u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294963256));
    // 0x1bc338: 0x958d0000  lhu         $t5, 0x0($t4)
    ctx->pc = 0x1bc338u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1bc33c: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x1bc33cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x1bc340: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1bc340u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1bc344: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x1bc344u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x1bc348: 0x18d6821  addu        $t5, $t4, $t5
    ctx->pc = 0x1bc348u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x1bc34c: 0xa5aefffc  sh          $t6, -0x4($t5)
    ctx->pc = 0x1bc34cu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 4294967292), (uint16_t)GPR_U32(ctx, 14));
    // 0x1bc350: 0x958b0000  lhu         $t3, 0x0($t4)
    ctx->pc = 0x1bc350u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1bc354: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1bc354u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1bc358: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x1bc358u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bc35c: 0x1eb7823  subu        $t7, $t7, $t3
    ctx->pc = 0x1bc35cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x1bc360: 0xac8f000c  sw          $t7, 0xC($a0)
    ctx->pc = 0x1bc360u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
    // 0x1bc364: 0x958e0000  lhu         $t6, 0x0($t4)
    ctx->pc = 0x1bc364u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1bc368: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x1bc368u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x1bc36c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC36Cu;
        // 0x1bc370: 0xac8d0008  sw          $t5, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC36Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC374u;
    // 0x1bc374: 0x0  nop
    ctx->pc = 0x1bc374u;
    // NOP
    ctx->pc = 0x1bc378u;
}
