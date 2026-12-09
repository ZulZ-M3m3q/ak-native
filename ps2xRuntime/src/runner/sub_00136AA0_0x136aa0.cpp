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

// Function: sub_00136AA0
// Address: 0x136aa0 - 0x136b20
void sub_00136AA0_0x136aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136AA0_0x136aa0");
#endif

    switch (ctx->pc) {
        case 0x136aa0u: goto label_136aa0;
        case 0x136aa4u: goto label_136aa4;
        case 0x136aa8u: goto label_136aa8;
        case 0x136aacu: goto label_136aac;
        case 0x136ab0u: goto label_136ab0;
        case 0x136ab4u: goto label_136ab4;
        case 0x136ab8u: goto label_136ab8;
        case 0x136abcu: goto label_136abc;
        case 0x136ac0u: goto label_136ac0;
        case 0x136ac4u: goto label_136ac4;
        case 0x136ac8u: goto label_136ac8;
        case 0x136accu: goto label_136acc;
        case 0x136ad0u: goto label_136ad0;
        case 0x136ad4u: goto label_136ad4;
        case 0x136ad8u: goto label_136ad8;
        case 0x136adcu: goto label_136adc;
        case 0x136ae0u: goto label_136ae0;
        case 0x136ae4u: goto label_136ae4;
        case 0x136ae8u: goto label_136ae8;
        case 0x136aecu: goto label_136aec;
        case 0x136af0u: goto label_136af0;
        case 0x136af4u: goto label_136af4;
        case 0x136af8u: goto label_136af8;
        case 0x136afcu: goto label_136afc;
        case 0x136b00u: goto label_136b00;
        case 0x136b04u: goto label_136b04;
        case 0x136b08u: goto label_136b08;
        case 0x136b0cu: goto label_136b0c;
        case 0x136b10u: goto label_136b10;
        case 0x136b14u: goto label_136b14;
        case 0x136b18u: goto label_136b18;
        case 0x136b1cu: goto label_136b1c;
        default: break;
    }

    ctx->pc = 0x136aa0u;

label_136aa0:
    // 0x136aa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x136aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_136aa4:
    // 0x136aa4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x136aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_136aa8:
    // 0x136aa8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x136aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_136aac:
    // 0x136aac: 0xc040df4  jal         func_1037D0
label_136ab0:
    if (ctx->pc == 0x136AB0u) {
        ctx->pc = 0x136AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136AACu;
        // 0x136ab0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136AB4u;
        goto label_136ab4;
    }
    ctx->pc = 0x136AACu;
    SET_GPR_U32(ctx, 31, 0x136AB4u);
    ctx->pc = 0x136AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136AACu;
    // 0x136ab0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136AACu, 0x136AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136AB4u;
label_136ab4:
    // 0x136ab4: 0xc041254  jal         func_104950
label_136ab8:
    if (ctx->pc == 0x136AB8u) {
        ctx->pc = 0x136AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136AB4u;
        // 0x136ab8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136ABCu;
        goto label_136abc;
    }
    ctx->pc = 0x136AB4u;
    SET_GPR_U32(ctx, 31, 0x136ABCu);
    ctx->pc = 0x136AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136AB4u;
    // 0x136ab8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104950u, 0x136AB4u, 0x136ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136ABCu;
label_136abc:
    // 0x136abc: 0x3c0c000f  lui         $t4, 0xF
    ctx->pc = 0x136abcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)15 << 16));
label_136ac0:
    // 0x136ac0: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x136ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
label_136ac4:
    // 0x136ac4: 0x358c4240  ori         $t4, $t4, 0x4240
    ctx->pc = 0x136ac4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)16960);
label_136ac8:
    // 0x136ac8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x136ac8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_136acc:
    // 0x136acc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_136ad0:
    if (ctx->pc == 0x136AD0u) {
        ctx->pc = 0x136AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136ACCu;
        // 0x136ad0: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136AD4u;
        goto label_136ad4;
    }
    ctx->pc = 0x136ACCu;
    {
        const bool branch_taken_0x136acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x136AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136ACCu;
        // 0x136ad0: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136acc) {
            ctx->pc = 0x136B10u;
            goto label_136b10;
        }
    }
    ctx->pc = 0x136AD4u;
label_136ad4:
    // 0x136ad4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x136ad4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_136ad8:
    // 0x136ad8: 0x8e0d0040  lw          $t5, 0x40($s0)
    ctx->pc = 0x136ad8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_136adc:
    // 0x136adc: 0x8dee9b84  lw          $t6, -0x647C($t7)
    ctx->pc = 0x136adcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294941572)));
label_136ae0:
    // 0x136ae0: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x136ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_136ae4:
    // 0x136ae4: 0x18e001b  divu        $zero, $t4, $t6
    ctx->pc = 0x136ae4u;
    { uint32_t divisor = GPR_U32(ctx, 14); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
label_136ae8:
    // 0x136ae8: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x136ae8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_136aec:
    // 0x136aec: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
label_136af0:
    if (ctx->pc == 0x136AF0u) {
        ctx->pc = 0x136AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136AECu;
        // 0x136af0: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x136AF4u;
        goto label_136af4;
    }
    ctx->pc = 0x136AECu;
    {
        const bool branch_taken_0x136aec = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x136aec) {
            ctx->pc = 0x136AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x136AECu;
            // 0x136af0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x136AF4u;
            goto label_136af4;
        }
    }
    ctx->pc = 0x136AF4u;
label_136af4:
    // 0x136af4: 0x8ded0034  lw          $t5, 0x34($t7)
    ctx->pc = 0x136af4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_136af8:
    // 0x136af8: 0x1a0f809  jalr        $t5
label_136afc:
    if (ctx->pc == 0x136AFCu) {
        ctx->pc = 0x136AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136AF8u;
        // 0x136afc: 0x2812  mflo        $a1 (Delay Slot)
        SET_GPR_U64(ctx, 5, ctx->lo);
        ctx->in_delay_slot = false;
        ctx->pc = 0x136B00u;
        goto label_136b00;
    }
    ctx->pc = 0x136AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x136B00u);
        ctx->pc = 0x136AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136AF8u;
        // 0x136afc: 0x2812  mflo        $a1 (Delay Slot)
        SET_GPR_U64(ctx, 5, ctx->lo);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136AF8u, 0x136B00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x136B00u;
label_136b00:
    // 0x136b00: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x136b00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_136b04:
    // 0x136b04: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x136b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_136b08:
    // 0x136b08: 0x3e00008  jr          $ra
label_136b0c:
    if (ctx->pc == 0x136B0Cu) {
        ctx->pc = 0x136B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136B08u;
        // 0x136b0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136B10u;
        goto label_136b10;
    }
    ctx->pc = 0x136B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136B08u;
        // 0x136b0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136B10u;
label_136b10:
    // 0x136b10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x136b10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_136b14:
    // 0x136b14: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x136b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_136b18:
    // 0x136b18: 0x8059c1c  j           func_167070
label_136b1c:
    if (ctx->pc == 0x136B1Cu) {
        ctx->pc = 0x136B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136B18u;
        // 0x136b1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136B20u;
        goto label_fallthrough_0x136b18;
    }
    ctx->pc = 0x136B18u;
    ctx->pc = 0x136B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136B18u;
    // 0x136b1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
label_fallthrough_0x136b18:
    ctx->pc = 0x136B20u;
}
