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

// Function: sub_00143018
// Address: 0x143018 - 0x1431f0
void sub_00143018_0x143018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143018_0x143018");
#endif

    switch (ctx->pc) {
        case 0x143048u: goto label_143048;
        case 0x143064u: goto label_143064;
        case 0x14306cu: goto label_14306c;
        case 0x143074u: goto label_143074;
        case 0x143080u: goto label_143080;
        case 0x1430a8u: goto label_1430a8;
        case 0x1430acu: goto label_1430ac;
        case 0x1430bcu: goto label_1430bc;
        case 0x1430c4u: goto label_1430c4;
        case 0x1430ccu: goto label_1430cc;
        case 0x1430d4u: goto label_1430d4;
        case 0x143100u: goto label_143100;
        case 0x143138u: goto label_143138;
        case 0x143148u: goto label_143148;
        case 0x143150u: goto label_143150;
        default: break;
    }

    ctx->pc = 0x143018u;

    // 0x143018: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x143018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14301c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x14301cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x143020: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x143020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x143024: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x143024u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x143028: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x143028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14302c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x14302cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143030: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x143030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x143034: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x143034u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143038: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x143038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14303c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x14303cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x143040: 0xc071336  jal         func_1C4CD8
    ctx->pc = 0x143040u;
    SET_GPR_U32(ctx, 31, 0x143048u);
    ctx->pc = 0x143044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143040u;
    // 0x143044: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4CD8u, 0x143040u, 0x143048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143048u;
label_143048:
    // 0x143048: 0x4410008  bgez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x143048u;
    {
        const bool branch_taken_0x143048 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143048u;
        // 0x14304c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143048) {
            ctx->pc = 0x14306Cu;
            goto label_14306c;
        }
    }
    ctx->pc = 0x143050u;
    // 0x143050: 0x0  nop
    ctx->pc = 0x143050u;
    // NOP
    // 0x143054: 0x0  nop
    ctx->pc = 0x143054u;
    // NOP
    // 0x143058: 0x0  nop
    ctx->pc = 0x143058u;
    // NOP
    // 0x14305c: 0x0  nop
    ctx->pc = 0x14305cu;
    // NOP
    // 0x143060: 0x0  nop
    ctx->pc = 0x143060u;
    // NOP
label_143064:
    // 0x143064: 0x1000ffff  b           . + 4 + (-0x1 << 2)
    ctx->pc = 0x143064u;
    {
        const bool branch_taken_0x143064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143064) {
            ctx->pc = 0x143064u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143064;
        }
    }
    ctx->pc = 0x14306Cu;
label_14306c:
    // 0x14306c: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x14306Cu;
    SET_GPR_U32(ctx, 31, 0x143074u);
    ctx->pc = 0x143070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14306Cu;
    // 0x143070: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x14306Cu, 0x143074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143074u;
label_143074:
    // 0x143074: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x143074u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143078: 0xc068ba6  jal         func_1A2E98
    ctx->pc = 0x143078u;
    SET_GPR_U32(ctx, 31, 0x143080u);
    ctx->pc = 0x14307Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143078u;
    // 0x14307c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2E98u, 0x143078u, 0x143080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143080u;
label_143080:
    // 0x143080: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x143080u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x143084: 0x3c070014  lui         $a3, 0x14
    ctx->pc = 0x143084u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)20 << 16));
    // 0x143088: 0xa38f8d2c  sb          $t7, -0x72D4($gp)
    ctx->pc = 0x143088u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937900), (uint8_t)GPR_U32(ctx, 15));
    // 0x14308c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x14308cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143090: 0x24e72fe8  addiu       $a3, $a3, 0x2FE8
    ctx->pc = 0x143090u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12264));
    // 0x143094: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x143094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143098: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x143098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14309c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x14309cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1430a0: 0xc0729f2  jal         func_1CA7C8
    ctx->pc = 0x1430A0u;
    SET_GPR_U32(ctx, 31, 0x1430A8u);
    ctx->pc = 0x1430A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1430A0u;
    // 0x1430a4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA7C8u, 0x1430A0u, 0x1430A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1430A8u;
label_1430a8:
    // 0x1430a8: 0x938f8d2c  lbu         $t7, -0x72D4($gp)
    ctx->pc = 0x1430a8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937900)));
label_1430ac:
    // 0x1430ac: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1430ACu;
    {
        const bool branch_taken_0x1430ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1430ac) {
            ctx->pc = 0x1430CCu;
            goto label_1430cc;
        }
    }
    ctx->pc = 0x1430B4u;
    // 0x1430b4: 0xc076738  jal         func_1D9CE0
    ctx->pc = 0x1430B4u;
    SET_GPR_U32(ctx, 31, 0x1430BCu);
    ctx->pc = 0x1D9CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9CE0u, 0x1430B4u, 0x1430BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1430BCu;
label_1430bc:
    // 0x1430bc: 0xc063ef0  jal         func_18FBC0
    ctx->pc = 0x1430BCu;
    SET_GPR_U32(ctx, 31, 0x1430C4u);
    ctx->pc = 0x18FBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FBC0u, 0x1430BCu, 0x1430C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1430C4u;
label_1430c4:
    // 0x1430c4: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1430C4u;
    {
        const bool branch_taken_0x1430c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1430C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1430C4u;
        // 0x1430c8: 0x938f8d2c  lbu         $t7, -0x72D4($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937900)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1430c4) {
            ctx->pc = 0x1430ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1430ac;
        }
    }
    ctx->pc = 0x1430CCu;
label_1430cc:
    // 0x1430cc: 0xc07137f  jal         func_1C4DFC
    ctx->pc = 0x1430CCu;
    SET_GPR_U32(ctx, 31, 0x1430D4u);
    ctx->pc = 0x1430D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1430CCu;
    // 0x1430d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4DFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4DFCu, 0x1430CCu, 0x1430D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1430D4u;
label_1430d4:
    // 0x1430d4: 0x56600001  bnel        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1430D4u;
    {
        const bool branch_taken_0x1430d4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1430d4) {
            ctx->pc = 0x1430D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1430D4u;
            // 0x1430d8: 0xae710000  sw          $s1, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1430DCu;
            goto label_1430dc;
        }
    }
    ctx->pc = 0x1430DCu;
label_1430dc:
    // 0x1430dc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1430dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1430e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1430e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1430e4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1430e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1430e8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1430e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1430ec: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1430ecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1430f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1430f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1430f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1430F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1430F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1430F4u;
        // 0x1430f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1430F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1430FCu;
    // 0x1430fc: 0x0  nop
    ctx->pc = 0x1430fcu;
    // NOP
label_143100:
    // 0x143100: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x143100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x143104: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x143104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x143108: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x143108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14310c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14310cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x143110: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x143110u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143114: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x143114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x143118: 0x24910060  addiu       $s1, $a0, 0x60
    ctx->pc = 0x143118u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
    // 0x14311c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x14311cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x143120: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x143120u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143124: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x143124u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143128: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x143128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14312c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14312cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143130: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x143130u;
    SET_GPR_U32(ctx, 31, 0x143138u);
    ctx->pc = 0x143134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143130u;
    // 0x143134: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x143130u, 0x143138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143138u;
label_143138:
    // 0x143138: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x143138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14313c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14313cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143140: 0xc077280  jal         func_1DCA00
    ctx->pc = 0x143140u;
    SET_GPR_U32(ctx, 31, 0x143148u);
    ctx->pc = 0x143144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143140u;
    // 0x143144: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCA00u, 0x143140u, 0x143148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143148u;
label_143148:
    // 0x143148: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x143148u;
    SET_GPR_U32(ctx, 31, 0x143150u);
    ctx->pc = 0x14314Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143148u;
    // 0x14314c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x143148u, 0x143150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143150u;
label_143150:
    // 0x143150: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x143150u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x143154: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x143154u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x143158: 0x8f8d8d28  lw          $t5, -0x72D8($gp)
    ctx->pc = 0x143158u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937896)));
    // 0x14315c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14315cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x143160: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x143160u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x143164: 0x8daf006c  lw          $t7, 0x6C($t5)
    ctx->pc = 0x143164u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 108)));
    // 0x143168: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x143168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14316c: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x14316cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
    // 0x143170: 0x8dae0070  lw          $t6, 0x70($t5)
    ctx->pc = 0x143170u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 112)));
    // 0x143174: 0xae0e0014  sw          $t6, 0x14($s0)
    ctx->pc = 0x143174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 14));
    // 0x143178: 0x8daf0074  lw          $t7, 0x74($t5)
    ctx->pc = 0x143178u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 116)));
    // 0x14317c: 0xae0f0018  sw          $t7, 0x18($s0)
    ctx->pc = 0x14317cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 15));
    // 0x143180: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x143180u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x143184: 0xc5a10078  lwc1        $f1, 0x78($t5)
    ctx->pc = 0x143184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x143188: 0x25efa8a0  addiu       $t7, $t7, -0x5760
    ctx->pc = 0x143188u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944928));
    // 0x14318c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14318cu;
    { uint32_t bits = FAST_READ32(0x37A8A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143190: 0xe5a0006c  swc1        $f0, 0x6C($t5)
    ctx->pc = 0x143190u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 108), bits); }
    // 0x143194: 0xe6010030  swc1        $f1, 0x30($s0)
    ctx->pc = 0x143194u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x143198: 0xc5a0007c  lwc1        $f0, 0x7C($t5)
    ctx->pc = 0x143198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14319c: 0xe6000034  swc1        $f0, 0x34($s0)
    ctx->pc = 0x14319cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x1431a0: 0x8daf0080  lw          $t7, 0x80($t5)
    ctx->pc = 0x1431a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 128)));
    // 0x1431a4: 0xae0f0040  sw          $t7, 0x40($s0)
    ctx->pc = 0x1431a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
    // 0x1431a8: 0x8dae0084  lw          $t6, 0x84($t5)
    ctx->pc = 0x1431a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 132)));
    // 0x1431ac: 0xae0e0044  sw          $t6, 0x44($s0)
    ctx->pc = 0x1431acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 14));
    // 0x1431b0: 0x8daf0088  lw          $t7, 0x88($t5)
    ctx->pc = 0x1431b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 136)));
    // 0x1431b4: 0xae0f0048  sw          $t7, 0x48($s0)
    ctx->pc = 0x1431b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 15));
    // 0x1431b8: 0x8dae008c  lw          $t6, 0x8C($t5)
    ctx->pc = 0x1431b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 140)));
    // 0x1431bc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1431bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1431c0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1431c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1431c4: 0xae1300e0  sw          $s3, 0xE0($s0)
    ctx->pc = 0x1431c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 224), GPR_U32(ctx, 19));
    // 0x1431c8: 0x240f0621  addiu       $t7, $zero, 0x621
    ctx->pc = 0x1431c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1569));
    // 0x1431cc: 0xae0e004c  sw          $t6, 0x4C($s0)
    ctx->pc = 0x1431ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 14));
    // 0x1431d0: 0xae0f0050  sw          $t7, 0x50($s0)
    ctx->pc = 0x1431d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 15));
    // 0x1431d4: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x1431d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x1431d8: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x1431d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x1431dc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1431dcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1431e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1431e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1431e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1431E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1431E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1431E4u;
        // 0x1431e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1431E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1431ECu;
    // 0x1431ec: 0x0  nop
    ctx->pc = 0x1431ecu;
    // NOP
    ctx->pc = 0x1431f0u;
}
