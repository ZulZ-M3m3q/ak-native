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

// Function: sub_00212688
// Address: 0x212688 - 0x2129e8
void sub_00212688_0x212688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00212688_0x212688");
#endif

    switch (ctx->pc) {
        case 0x212698u: goto label_212698;
        case 0x2126ccu: goto label_2126cc;
        case 0x2126f8u: goto label_2126f8;
        case 0x212728u: goto label_212728;
        case 0x21277cu: goto label_21277c;
        case 0x212798u: goto label_212798;
        case 0x2127b8u: goto label_2127b8;
        case 0x2127e8u: goto label_2127e8;
        case 0x212808u: goto label_212808;
        case 0x212828u: goto label_212828;
        case 0x212858u: goto label_212858;
        case 0x212878u: goto label_212878;
        case 0x212898u: goto label_212898;
        case 0x2128c8u: goto label_2128c8;
        case 0x2128e8u: goto label_2128e8;
        case 0x21290cu: goto label_21290c;
        case 0x212944u: goto label_212944;
        case 0x212968u: goto label_212968;
        case 0x21298cu: goto label_21298c;
        case 0x2129c4u: goto label_2129c4;
        default: break;
    }

    ctx->pc = 0x212688u;

    // 0x212688: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x212688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21268c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21268cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x212690: 0xc084984  jal         func_212610
    ctx->pc = 0x212690u;
    SET_GPR_U32(ctx, 31, 0x212698u);
    ctx->pc = 0x212610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212610u, 0x212690u, 0x212698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212698u;
label_212698:
    // 0x212698: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x212698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21269c: 0x3e00008  jr          $ra
    ctx->pc = 0x21269Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2126A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21269Cu;
        // 0x2126a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21269Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2126A4u;
    // 0x2126a4: 0x0  nop
    ctx->pc = 0x2126a4u;
    // NOP
    // 0x2126a8: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x2126a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x2126ac: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2126acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2126b0: 0x8c43458c  lw          $v1, 0x458C($v0)
    ctx->pc = 0x2126b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x34458Cu));
    // 0x2126b4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x2126b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2126b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2126b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2126bc: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2126BCu;
    {
        const bool branch_taken_0x2126bc = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2126C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2126BCu;
        // 0x2126c0: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2126bc) {
            ctx->pc = 0x2126CCu;
            goto label_2126cc;
        }
    }
    ctx->pc = 0x2126C4u;
    // 0x2126c4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2126C4u;
    {
        const bool branch_taken_0x2126c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2126C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2126C4u;
        // 0x2126c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2126c4) {
            ctx->pc = 0x212788u;
            goto label_212788;
        }
    }
    ctx->pc = 0x2126CCu;
label_2126cc:
    // 0x2126cc: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x2126ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2126d0: 0x3c070046  lui         $a3, 0x46
    ctx->pc = 0x2126d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
    // 0x2126d4: 0x24e3dac0  addiu       $v1, $a3, -0x2540
    ctx->pc = 0x2126d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294957760));
    // 0x2126d8: 0xa0620004  sb          $v0, 0x4($v1)
    ctx->pc = 0x2126d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x45DAC4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45DAC4u, _value); } while (0);
    // 0x2126dc: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x2126dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x2126e0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2126E0u;
    {
        const bool branch_taken_0x2126e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2126E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2126E0u;
        // 0x2126e4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2126e0) {
            ctx->pc = 0x212728u;
            goto label_212728;
        }
    }
    ctx->pc = 0x2126E8u;
    // 0x2126e8: 0x3c090046  lui         $t1, 0x46
    ctx->pc = 0x2126e8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)70 << 16));
    // 0x2126ec: 0x3c100046  lui         $s0, 0x46
    ctx->pc = 0x2126ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
    // 0x2126f0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2126f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2126f4: 0x0  nop
    ctx->pc = 0x2126f4u;
    // NOP
label_2126f8:
    // 0x2126f8: 0x290200fc  slti        $v0, $t0, 0xFC
    ctx->pc = 0x2126f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x2126fc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2126FCu;
    {
        const bool branch_taken_0x2126fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x212700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2126FCu;
        // 0x212700: 0xc81021  addu        $v0, $a2, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2126fc) {
            ctx->pc = 0x212730u;
            goto label_212730;
        }
    }
    ctx->pc = 0x212704u;
    // 0x212704: 0x24e3dac0  addiu       $v1, $a3, -0x2540
    ctx->pc = 0x212704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294957760));
    // 0x212708: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x212708u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21270c: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x21270cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x212710: 0xa0640004  sb          $a0, 0x4($v1)
    ctx->pc = 0x212710u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x212714: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x212714u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x212718: 0x5480fff7  bnel        $a0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x212718u;
    {
        const bool branch_taken_0x212718 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x212718) {
            ctx->pc = 0x21271Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212718u;
            // 0x21271c: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2126F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2126f8;
        }
    }
    ctx->pc = 0x212720u;
    // 0x212720: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x212720u;
    {
        const bool branch_taken_0x212720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212720u;
        // 0x212724: 0x240200fc  addiu       $v0, $zero, 0xFC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212720) {
            ctx->pc = 0x212734u;
            goto label_212734;
        }
    }
    ctx->pc = 0x212728u;
label_212728:
    // 0x212728: 0x3c090046  lui         $t1, 0x46
    ctx->pc = 0x212728u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)70 << 16));
    // 0x21272c: 0x3c100046  lui         $s0, 0x46
    ctx->pc = 0x21272cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
label_212730:
    // 0x212730: 0x240200fc  addiu       $v0, $zero, 0xFC
    ctx->pc = 0x212730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
label_212734:
    // 0x212734: 0x55020005  bnel        $t0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x212734u;
    {
        const bool branch_taken_0x212734 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x212734) {
            ctx->pc = 0x212738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212734u;
            // 0x212738: 0xace5dac0  sw          $a1, -0x2540($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 4294957760), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21274Cu;
            goto label_21274c;
        }
    }
    ctx->pc = 0x21273Cu;
    // 0x21273c: 0x24e2dac0  addiu       $v0, $a3, -0x2540
    ctx->pc = 0x21273cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294957760));
    // 0x212740: 0x240800fb  addiu       $t0, $zero, 0xFB
    ctx->pc = 0x212740u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
    // 0x212744: 0xa04000ff  sb          $zero, 0xFF($v0)
    ctx->pc = 0x212744u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 255), (uint8_t)GPR_U32(ctx, 0));
    // 0x212748: 0xace5dac0  sw          $a1, -0x2540($a3)
    ctx->pc = 0x212748u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294957760), GPR_U32(ctx, 5));
label_21274c:
    // 0x21274c: 0x24e2dac0  addiu       $v0, $a3, -0x2540
    ctx->pc = 0x21274cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294957760));
    // 0x212750: 0x2524da00  addiu       $a0, $t1, -0x2600
    ctx->pc = 0x212750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 4294957568));
    // 0x212754: 0xa04000ff  sb          $zero, 0xFF($v0)
    ctx->pc = 0x212754u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 255), (uint8_t)GPR_U32(ctx, 0));
    // 0x212758: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x212758u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21275c: 0x25080005  addiu       $t0, $t0, 0x5
    ctx->pc = 0x21275cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 5));
    // 0x212760: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x212760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x212764: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x212764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x212768: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x212768u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21276c: 0x2609da40  addiu       $t1, $s0, -0x25C0
    ctx->pc = 0x21276cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957632));
    // 0x212770: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x212770u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x212774: 0xc08384c  jal         func_20E130
    ctx->pc = 0x212774u;
    SET_GPR_U32(ctx, 31, 0x21277Cu);
    ctx->pc = 0x212778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212774u;
    // 0x212778: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x212774u, 0x21277Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21277Cu;
label_21277c:
    // 0x21277c: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21277Cu;
    {
        const bool branch_taken_0x21277c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x212780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21277Cu;
        // 0x212780: 0x8e02da40  lw          $v0, -0x25C0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294957632)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21277c) {
            ctx->pc = 0x212788u;
            goto label_212788;
        }
    }
    ctx->pc = 0x212784u;
    // 0x212784: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x212784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_212788:
    // 0x212788: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x212788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21278c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x21278cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x212790: 0x3e00008  jr          $ra
    ctx->pc = 0x212790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x212794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212790u;
        // 0x212794: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212798u;
label_212798:
    // 0x212798: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x212798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x21279c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21279cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2127a0: 0x8c43458c  lw          $v1, 0x458C($v0)
    ctx->pc = 0x2127a0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x34458Cu));
    // 0x2127a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2127a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2127a8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2127A8u;
    {
        const bool branch_taken_0x2127a8 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2127ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2127A8u;
        // 0x2127ac: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2127a8) {
            ctx->pc = 0x2127B8u;
            goto label_2127b8;
        }
    }
    ctx->pc = 0x2127B0u;
    // 0x2127b0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2127B0u;
    {
        const bool branch_taken_0x2127b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2127B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2127B0u;
        // 0x2127b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2127b0) {
            ctx->pc = 0x2127F8u;
            goto label_2127f8;
        }
    }
    ctx->pc = 0x2127B8u;
label_2127b8:
    // 0x2127b8: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x2127b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x2127bc: 0x3c100046  lui         $s0, 0x46
    ctx->pc = 0x2127bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
    // 0x2127c0: 0x2484da00  addiu       $a0, $a0, -0x2600
    ctx->pc = 0x2127c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957568));
    // 0x2127c4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2127c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2127c8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2127c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2127cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2127ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2127d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2127d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2127d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2127d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2127d8: 0x2609da40  addiu       $t1, $s0, -0x25C0
    ctx->pc = 0x2127d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957632));
    // 0x2127dc: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x2127dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2127e0: 0xc08384c  jal         func_20E130
    ctx->pc = 0x2127E0u;
    SET_GPR_U32(ctx, 31, 0x2127E8u);
    ctx->pc = 0x2127E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2127E0u;
    // 0x2127e4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x2127E0u, 0x2127E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2127E8u;
label_2127e8:
    // 0x2127e8: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2127E8u;
    {
        const bool branch_taken_0x2127e8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2127e8) {
            ctx->pc = 0x2127ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2127E8u;
            // 0x2127ec: 0x8e02da40  lw          $v0, -0x25C0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294957632)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2127F8u;
            goto label_2127f8;
        }
    }
    ctx->pc = 0x2127F0u;
    // 0x2127f0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2127f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2127f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2127f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2127f8:
    // 0x2127f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2127f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2127fc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2127fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x212800: 0x3e00008  jr          $ra
    ctx->pc = 0x212800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x212804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212800u;
        // 0x212804: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212808u;
label_212808:
    // 0x212808: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x212808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x21280c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21280cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x212810: 0x8c43458c  lw          $v1, 0x458C($v0)
    ctx->pc = 0x212810u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x34458Cu));
    // 0x212814: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x212814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x212818: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x212818u;
    {
        const bool branch_taken_0x212818 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x21281Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212818u;
        // 0x21281c: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212818) {
            ctx->pc = 0x212828u;
            goto label_212828;
        }
    }
    ctx->pc = 0x212820u;
    // 0x212820: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x212820u;
    {
        const bool branch_taken_0x212820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212820u;
        // 0x212824: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212820) {
            ctx->pc = 0x212868u;
            goto label_212868;
        }
    }
    ctx->pc = 0x212828u;
label_212828:
    // 0x212828: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x212828u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x21282c: 0x3c100046  lui         $s0, 0x46
    ctx->pc = 0x21282cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
    // 0x212830: 0x2484da00  addiu       $a0, $a0, -0x2600
    ctx->pc = 0x212830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957568));
    // 0x212834: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x212834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x212838: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x212838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x21283c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21283cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212840: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x212840u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212844: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x212844u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212848: 0x2609da40  addiu       $t1, $s0, -0x25C0
    ctx->pc = 0x212848u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957632));
    // 0x21284c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x21284cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x212850: 0xc08384c  jal         func_20E130
    ctx->pc = 0x212850u;
    SET_GPR_U32(ctx, 31, 0x212858u);
    ctx->pc = 0x212854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212850u;
    // 0x212854: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x212850u, 0x212858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212858u;
label_212858:
    // 0x212858: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x212858u;
    {
        const bool branch_taken_0x212858 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x212858) {
            ctx->pc = 0x21285Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212858u;
            // 0x21285c: 0x8e02da40  lw          $v0, -0x25C0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294957632)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x212868u;
            goto label_212868;
        }
    }
    ctx->pc = 0x212860u;
    // 0x212860: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x212860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x212864: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x212864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_212868:
    // 0x212868: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x212868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21286c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x21286cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x212870: 0x3e00008  jr          $ra
    ctx->pc = 0x212870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x212874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212870u;
        // 0x212874: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212878u;
label_212878:
    // 0x212878: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x212878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x21287c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21287cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x212880: 0x8c43458c  lw          $v1, 0x458C($v0)
    ctx->pc = 0x212880u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x34458Cu));
    // 0x212884: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x212884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x212888: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x212888u;
    {
        const bool branch_taken_0x212888 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x21288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212888u;
        // 0x21288c: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212888) {
            ctx->pc = 0x212898u;
            goto label_212898;
        }
    }
    ctx->pc = 0x212890u;
    // 0x212890: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x212890u;
    {
        const bool branch_taken_0x212890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212890u;
        // 0x212894: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212890) {
            ctx->pc = 0x2128D8u;
            goto label_2128d8;
        }
    }
    ctx->pc = 0x212898u;
label_212898:
    // 0x212898: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x212898u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x21289c: 0x3c100046  lui         $s0, 0x46
    ctx->pc = 0x21289cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
    // 0x2128a0: 0x2484da00  addiu       $a0, $a0, -0x2600
    ctx->pc = 0x2128a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957568));
    // 0x2128a4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2128a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2128a8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2128a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2128ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2128acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2128b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2128b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2128b4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2128b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2128b8: 0x2609da40  addiu       $t1, $s0, -0x25C0
    ctx->pc = 0x2128b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957632));
    // 0x2128bc: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x2128bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2128c0: 0xc08384c  jal         func_20E130
    ctx->pc = 0x2128C0u;
    SET_GPR_U32(ctx, 31, 0x2128C8u);
    ctx->pc = 0x2128C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2128C0u;
    // 0x2128c4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x2128C0u, 0x2128C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2128C8u;
label_2128c8:
    // 0x2128c8: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2128C8u;
    {
        const bool branch_taken_0x2128c8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2128c8) {
            ctx->pc = 0x2128CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2128C8u;
            // 0x2128cc: 0x8e02da40  lw          $v0, -0x25C0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294957632)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2128D8u;
            goto label_2128d8;
        }
    }
    ctx->pc = 0x2128D0u;
    // 0x2128d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2128d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2128d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2128d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2128d8:
    // 0x2128d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2128d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2128dc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2128dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2128e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2128E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2128E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2128E0u;
        // 0x2128e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2128E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2128E8u;
label_2128e8:
    // 0x2128e8: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x2128e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x2128ec: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2128ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2128f0: 0x8c62458c  lw          $v0, 0x458C($v1)
    ctx->pc = 0x2128f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x34458Cu));
    // 0x2128f4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2128f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2128f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2128f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2128fc: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2128FCu;
    {
        const bool branch_taken_0x2128fc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x212900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2128FCu;
        // 0x212900: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2128fc) {
            ctx->pc = 0x21290Cu;
            goto label_21290c;
        }
    }
    ctx->pc = 0x212904u;
    // 0x212904: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x212904u;
    {
        const bool branch_taken_0x212904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212904u;
        // 0x212908: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212904) {
            ctx->pc = 0x212954u;
            goto label_212954;
        }
    }
    ctx->pc = 0x21290Cu;
label_21290c:
    // 0x21290c: 0x3c070046  lui         $a3, 0x46
    ctx->pc = 0x21290cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
    // 0x212910: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x212910u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x212914: 0xace5da80  sw          $a1, -0x2580($a3)
    ctx->pc = 0x212914u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x45DA80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x45DA80u, _value); } while (0);
    // 0x212918: 0x3c100046  lui         $s0, 0x46
    ctx->pc = 0x212918u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
    // 0x21291c: 0x2484da00  addiu       $a0, $a0, -0x2600
    ctx->pc = 0x21291cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957568));
    // 0x212920: 0x24e7da80  addiu       $a3, $a3, -0x2580
    ctx->pc = 0x212920u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294957696));
    // 0x212924: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x212924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x212928: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x212928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21292c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21292cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212930: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x212930u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x212934: 0x2609da40  addiu       $t1, $s0, -0x25C0
    ctx->pc = 0x212934u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957632));
    // 0x212938: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x212938u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21293c: 0xc08384c  jal         func_20E130
    ctx->pc = 0x21293Cu;
    SET_GPR_U32(ctx, 31, 0x212944u);
    ctx->pc = 0x212940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21293Cu;
    // 0x212940: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x21293Cu, 0x212944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212944u;
label_212944:
    // 0x212944: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x212944u;
    {
        const bool branch_taken_0x212944 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x212944) {
            ctx->pc = 0x212948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212944u;
            // 0x212948: 0x8e02da40  lw          $v0, -0x25C0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294957632)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x212954u;
            goto label_212954;
        }
    }
    ctx->pc = 0x21294Cu;
    // 0x21294c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x21294cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x212950: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x212950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_212954:
    // 0x212954: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x212954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212958: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x212958u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21295c: 0x3e00008  jr          $ra
    ctx->pc = 0x21295Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x212960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21295Cu;
        // 0x212960: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21295Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212964u;
    // 0x212964: 0x0  nop
    ctx->pc = 0x212964u;
    // NOP
label_212968:
    // 0x212968: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x212968u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x21296c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21296cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x212970: 0x8c62458c  lw          $v0, 0x458C($v1)
    ctx->pc = 0x212970u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x34458Cu));
    // 0x212974: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x212974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212978: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x212978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21297c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21297Cu;
    {
        const bool branch_taken_0x21297c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x212980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21297Cu;
        // 0x212980: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21297c) {
            ctx->pc = 0x21298Cu;
            goto label_21298c;
        }
    }
    ctx->pc = 0x212984u;
    // 0x212984: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x212984u;
    {
        const bool branch_taken_0x212984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212984u;
        // 0x212988: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212984) {
            ctx->pc = 0x2129D4u;
            goto label_2129d4;
        }
    }
    ctx->pc = 0x21298Cu;
label_21298c:
    // 0x21298c: 0x3c070046  lui         $a3, 0x46
    ctx->pc = 0x21298cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
    // 0x212990: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x212990u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x212994: 0xace5da80  sw          $a1, -0x2580($a3)
    ctx->pc = 0x212994u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x45DA80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x45DA80u, _value); } while (0);
    // 0x212998: 0x3c100046  lui         $s0, 0x46
    ctx->pc = 0x212998u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
    // 0x21299c: 0x2484da00  addiu       $a0, $a0, -0x2600
    ctx->pc = 0x21299cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957568));
    // 0x2129a0: 0x24e7da80  addiu       $a3, $a3, -0x2580
    ctx->pc = 0x2129a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294957696));
    // 0x2129a4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2129a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2129a8: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x2129a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2129ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2129acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2129b0: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x2129b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2129b4: 0x2609da40  addiu       $t1, $s0, -0x25C0
    ctx->pc = 0x2129b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957632));
    // 0x2129b8: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x2129b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2129bc: 0xc08384c  jal         func_20E130
    ctx->pc = 0x2129BCu;
    SET_GPR_U32(ctx, 31, 0x2129C4u);
    ctx->pc = 0x2129C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2129BCu;
    // 0x2129c0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x2129BCu, 0x2129C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2129C4u;
label_2129c4:
    // 0x2129c4: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2129C4u;
    {
        const bool branch_taken_0x2129c4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2129c4) {
            ctx->pc = 0x2129C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2129C4u;
            // 0x2129c8: 0x8e02da40  lw          $v0, -0x25C0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294957632)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2129D4u;
            goto label_2129d4;
        }
    }
    ctx->pc = 0x2129CCu;
    // 0x2129cc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2129ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2129d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2129d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2129d4:
    // 0x2129d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2129d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2129d8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2129d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2129dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2129DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2129E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2129DCu;
        // 0x2129e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2129DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2129E4u;
    // 0x2129e4: 0x0  nop
    ctx->pc = 0x2129e4u;
    // NOP
    ctx->pc = 0x2129e8u;
}
