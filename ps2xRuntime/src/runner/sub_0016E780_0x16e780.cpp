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

// Function: sub_0016E780
// Address: 0x16e780 - 0x16e808
void sub_0016E780_0x16e780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E780_0x16e780");
#endif

    switch (ctx->pc) {
        case 0x16e780u: goto label_16e780;
        case 0x16e784u: goto label_16e784;
        case 0x16e788u: goto label_16e788;
        case 0x16e78cu: goto label_16e78c;
        case 0x16e790u: goto label_16e790;
        case 0x16e794u: goto label_16e794;
        case 0x16e798u: goto label_16e798;
        case 0x16e79cu: goto label_16e79c;
        case 0x16e7a0u: goto label_16e7a0;
        case 0x16e7a4u: goto label_16e7a4;
        case 0x16e7a8u: goto label_16e7a8;
        case 0x16e7acu: goto label_16e7ac;
        case 0x16e7b0u: goto label_16e7b0;
        case 0x16e7b4u: goto label_16e7b4;
        case 0x16e7b8u: goto label_16e7b8;
        case 0x16e7bcu: goto label_16e7bc;
        case 0x16e7c0u: goto label_16e7c0;
        case 0x16e7c4u: goto label_16e7c4;
        case 0x16e7c8u: goto label_16e7c8;
        case 0x16e7ccu: goto label_16e7cc;
        case 0x16e7d0u: goto label_16e7d0;
        case 0x16e7d4u: goto label_16e7d4;
        case 0x16e7d8u: goto label_16e7d8;
        case 0x16e7dcu: goto label_16e7dc;
        case 0x16e7e0u: goto label_16e7e0;
        case 0x16e7e4u: goto label_16e7e4;
        case 0x16e7e8u: goto label_16e7e8;
        case 0x16e7ecu: goto label_16e7ec;
        case 0x16e7f0u: goto label_16e7f0;
        case 0x16e7f4u: goto label_16e7f4;
        case 0x16e7f8u: goto label_16e7f8;
        case 0x16e7fcu: goto label_16e7fc;
        case 0x16e800u: goto label_16e800;
        case 0x16e804u: goto label_16e804;
        default: break;
    }

    ctx->pc = 0x16e780u;

label_16e780:
    // 0x16e780: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x16e780u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_16e784:
    // 0x16e784: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16e784u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16e788:
    // 0x16e788: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x16e788u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
label_16e78c:
    // 0x16e78c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16e78cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16e790:
    // 0x16e790: 0x31ce000f  andi        $t6, $t6, 0xF
    ctx->pc = 0x16e790u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)15);
label_16e794:
    // 0x16e794: 0x25ef32f0  addiu       $t7, $t7, 0x32F0
    ctx->pc = 0x16e794u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13040));
label_16e798:
    // 0x16e798: 0xe58c0  sll         $t3, $t6, 3
    ctx->pc = 0x16e798u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
label_16e79c:
    // 0x16e79c: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x16e79cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16e7a0:
    // 0x16e7a0: 0x16f6821  addu        $t5, $t3, $t7
    ctx->pc = 0x16e7a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
label_16e7a4:
    // 0x16e7a4: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x16e7a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_16e7a8:
    // 0x16e7a8: 0xe7843  sra         $t7, $t6, 1
    ctx->pc = 0x16e7a8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 1));
label_16e7ac:
    // 0x16e7ac: 0x31ce0001  andi        $t6, $t6, 0x1
    ctx->pc = 0x16e7acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
label_16e7b0:
    // 0x16e7b0: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x16e7b0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_16e7b4:
    // 0x16e7b4: 0x11c00011  beqz        $t6, . + 4 + (0x11 << 2)
label_16e7b8:
    if (ctx->pc == 0x16E7B8u) {
        ctx->pc = 0x16E7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E7B4u;
        // 0x16e7b8: 0x8f6021  addu        $t4, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E7BCu;
        goto label_16e7bc;
    }
    ctx->pc = 0x16E7B4u;
    {
        const bool branch_taken_0x16e7b4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E7B4u;
        // 0x16e7b8: 0x8f6021  addu        $t4, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e7b4) {
            ctx->pc = 0x16E7FCu;
            goto label_16e7fc;
        }
    }
    ctx->pc = 0x16E7BCu;
label_16e7bc:
    // 0x16e7bc: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x16e7bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_16e7c0:
    // 0x16e7c0: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x16e7c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_16e7c4:
    // 0x16e7c4: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x16e7c4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_16e7c8:
    // 0x16e7c8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x16e7c8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_16e7cc:
    // 0x16e7cc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x16e7ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_16e7d0:
    // 0x16e7d0: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x16e7d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16e7d4:
    // 0x16e7d4: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x16e7d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
label_16e7d8:
    // 0x16e7d8: 0x25ef32f0  addiu       $t7, $t7, 0x32F0
    ctx->pc = 0x16e7d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13040));
label_16e7dc:
    // 0x16e7dc: 0x16f7821  addu        $t7, $t3, $t7
    ctx->pc = 0x16e7dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
label_16e7e0:
    // 0x16e7e0: 0x8de40004  lw          $a0, 0x4($t7)
    ctx->pc = 0x16e7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_16e7e4:
    // 0x16e7e4: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x16e7e4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_16e7e8:
    // 0x16e7e8: 0x1c0f809  jalr        $t6
label_16e7ec:
    if (ctx->pc == 0x16E7ECu) {
        ctx->pc = 0x16E7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E7E8u;
        // 0x16e7ec: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E7F0u;
        goto label_16e7f0;
    }
    ctx->pc = 0x16E7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16E7F0u);
        ctx->pc = 0x16E7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E7E8u;
        // 0x16e7ec: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E7E8u, 0x16E7F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16E7F0u;
label_16e7f0:
    // 0x16e7f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16e7f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16e7f4:
    // 0x16e7f4: 0x3e00008  jr          $ra
label_16e7f8:
    if (ctx->pc == 0x16E7F8u) {
        ctx->pc = 0x16E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E7F4u;
        // 0x16e7f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E7FCu;
        goto label_16e7fc;
    }
    ctx->pc = 0x16E7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E7F4u;
        // 0x16e7f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E7F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E7FCu;
label_16e7fc:
    // 0x16e7fc: 0x1000fff5  b           . + 4 + (-0xB << 2)
label_16e800:
    if (ctx->pc == 0x16E800u) {
        ctx->pc = 0x16E800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E7FCu;
        // 0x16e800: 0x8dae0000  lw          $t6, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E804u;
        goto label_16e804;
    }
    ctx->pc = 0x16E7FCu;
    {
        const bool branch_taken_0x16e7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E7FCu;
        // 0x16e800: 0x8dae0000  lw          $t6, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e7fc) {
            ctx->pc = 0x16E7D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16e7d4;
        }
    }
    ctx->pc = 0x16E804u;
label_16e804:
    // 0x16e804: 0x0  nop
    ctx->pc = 0x16e804u;
    // NOP
    ctx->pc = 0x16e808u;
}
