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

// Function: sub_0010A0F0
// Address: 0x10a0f0 - 0x10a470
void sub_0010A0F0_0x10a0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A0F0_0x10a0f0");
#endif

    switch (ctx->pc) {
        case 0x10a138u: goto label_10a138;
        case 0x10a154u: goto label_10a154;
        case 0x10a164u: goto label_10a164;
        case 0x10a184u: goto label_10a184;
        case 0x10a188u: goto label_10a188;
        case 0x10a194u: goto label_10a194;
        case 0x10a198u: goto label_10a198;
        case 0x10a1b0u: goto label_10a1b0;
        case 0x10a1e4u: goto label_10a1e4;
        case 0x10a1f4u: goto label_10a1f4;
        case 0x10a228u: goto label_10a228;
        case 0x10a23cu: goto label_10a23c;
        case 0x10a25cu: goto label_10a25c;
        case 0x10a264u: goto label_10a264;
        case 0x10a280u: goto label_10a280;
        case 0x10a2a0u: goto label_10a2a0;
        case 0x10a2b0u: goto label_10a2b0;
        case 0x10a2e0u: goto label_10a2e0;
        case 0x10a2f4u: goto label_10a2f4;
        case 0x10a314u: goto label_10a314;
        case 0x10a31cu: goto label_10a31c;
        case 0x10a32cu: goto label_10a32c;
        case 0x10a334u: goto label_10a334;
        case 0x10a354u: goto label_10a354;
        case 0x10a380u: goto label_10a380;
        case 0x10a39cu: goto label_10a39c;
        case 0x10a3a4u: goto label_10a3a4;
        case 0x10a3acu: goto label_10a3ac;
        case 0x10a3c4u: goto label_10a3c4;
        case 0x10a3ccu: goto label_10a3cc;
        case 0x10a3d4u: goto label_10a3d4;
        case 0x10a3f4u: goto label_10a3f4;
        case 0x10a3fcu: goto label_10a3fc;
        case 0x10a400u: goto label_10a400;
        case 0x10a408u: goto label_10a408;
        case 0x10a410u: goto label_10a410;
        case 0x10a420u: goto label_10a420;
        case 0x10a430u: goto label_10a430;
        case 0x10a438u: goto label_10a438;
        case 0x10a440u: goto label_10a440;
        case 0x10a44cu: goto label_10a44c;
        case 0x10a468u: goto label_10a468;
        default: break;
    }

    ctx->pc = 0x10a0f0u;

    // 0x10a0f0: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x10a0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x10a0f4: 0xffb00120  sd          $s0, 0x120($sp)
    ctx->pc = 0x10a0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 16));
    // 0x10a0f8: 0xffb10128  sd          $s1, 0x128($sp)
    ctx->pc = 0x10a0f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 17));
    // 0x10a0fc: 0xffb20130  sd          $s2, 0x130($sp)
    ctx->pc = 0x10a0fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 18));
    // 0x10a100: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10a100u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a104: 0xffb30138  sd          $s3, 0x138($sp)
    ctx->pc = 0x10a104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 19));
    // 0x10a108: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x10a108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x10a10c: 0x8c8c0030  lw          $t4, 0x30($a0)
    ctx->pc = 0x10a10cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x10a110: 0x2d8f0008  sltiu       $t7, $t4, 0x8
    ctx->pc = 0x10a110u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x10a114: 0x11e0001f  beqz        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x10A114u;
    {
        const bool branch_taken_0x10a114 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A114u;
        // 0x10a118: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a114) {
            ctx->pc = 0x10A194u;
            goto label_10a194;
        }
    }
    ctx->pc = 0x10A11Cu;
    // 0x10a11c: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x10a11cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x10a120: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x10a120u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x10a124: 0x25ce4294  addiu       $t6, $t6, 0x4294
    ctx->pc = 0x10a124u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17044));
    // 0x10a128: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10a128u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10a12c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x10a12cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10a130: 0x1a00008  jr          $t5
    ctx->pc = 0x10A130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x10A138u: goto label_10a138;
            case 0x10A140u: goto label_10a140;
            case 0x10A1BCu: goto label_10a1bc;
            case 0x10A35Cu: goto label_10a35c;
            case 0x10A378u: goto label_10a378;
            case 0x10A438u: goto label_10a438;
            case 0x10A440u: goto label_10a440;
            case 0x10A44Cu: goto label_10a44c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A130u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x10A138u;
label_10a138:
    // 0x10a138: 0x258f0001  addiu       $t7, $t4, 0x1
    ctx->pc = 0x10a138u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x10a13c: 0xac8f0030  sw          $t7, 0x30($a0)
    ctx->pc = 0x10a13cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 15));
label_10a140:
    // 0x10a140: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x10a140u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x10a144: 0x2606003c  addiu       $a2, $s0, 0x3C
    ctx->pc = 0x10a144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x10a148: 0x24a59dd8  addiu       $a1, $a1, -0x6228
    ctx->pc = 0x10a148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942168));
    // 0x10a14c: 0xc08040e  jal         func_201038
    ctx->pc = 0x10A14Cu;
    SET_GPR_U32(ctx, 31, 0x10A154u);
    ctx->pc = 0x10A150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A14Cu;
    // 0x10a150: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x10A14Cu, 0x10A154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A154u;
label_10a154:
    // 0x10a154: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10a154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a158: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x10a158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10a15c: 0xc0431c6  jal         func_10C718
    ctx->pc = 0x10A15Cu;
    SET_GPR_U32(ctx, 31, 0x10A164u);
    ctx->pc = 0x10A160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A15Cu;
    // 0x10a160: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C718u, 0x10A15Cu, 0x10A164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A164u;
label_10a164:
    // 0x10a164: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x10A164u;
    {
        const bool branch_taken_0x10a164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10A168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A164u;
        // 0x10a168: 0xae02013c  sw          $v0, 0x13C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 316), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a164) {
            ctx->pc = 0x10A1B0u;
            goto label_10a1b0;
        }
    }
    ctx->pc = 0x10A16Cu;
    // 0x10a16c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10a16cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10a170: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x10a170u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x10a174: 0x24844220  addiu       $a0, $a0, 0x4220
    ctx->pc = 0x10a174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16928));
    // 0x10a178: 0x24a54250  addiu       $a1, $a1, 0x4250
    ctx->pc = 0x10a178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16976));
    // 0x10a17c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x10A17Cu;
    SET_GPR_U32(ctx, 31, 0x10A184u);
    ctx->pc = 0x10A180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A17Cu;
    // 0x10a180: 0x2406005e  addiu       $a2, $zero, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x10A17Cu, 0x10A184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A184u;
label_10a184:
    // 0x10a184: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x10a184u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_10a188:
    // 0x10a188: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x10a188u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10a18c: 0xae0f0030  sw          $t7, 0x30($s0)
    ctx->pc = 0x10a18cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
    // 0x10a190: 0xa20e0152  sb          $t6, 0x152($s0)
    ctx->pc = 0x10a190u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 338), (uint8_t)GPR_U32(ctx, 14));
label_10a194:
    // 0x10a194: 0xdfb00120  ld          $s0, 0x120($sp)
    ctx->pc = 0x10a194u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 288)));
label_10a198:
    // 0x10a198: 0xdfb10128  ld          $s1, 0x128($sp)
    ctx->pc = 0x10a198u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x10a19c: 0xdfb20130  ld          $s2, 0x130($sp)
    ctx->pc = 0x10a19cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x10a1a0: 0xdfb30138  ld          $s3, 0x138($sp)
    ctx->pc = 0x10a1a0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x10a1a4: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x10a1a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x10a1a8: 0x3e00008  jr          $ra
    ctx->pc = 0x10A1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A1A8u;
        // 0x10a1ac: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A1A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A1B0u;
label_10a1b0:
    // 0x10a1b0: 0x8e0f0030  lw          $t7, 0x30($s0)
    ctx->pc = 0x10a1b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x10a1b4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x10a1b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x10a1b8: 0xae0f0030  sw          $t7, 0x30($s0)
    ctx->pc = 0x10a1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
label_10a1bc:
    // 0x10a1bc: 0x8e0e013c  lw          $t6, 0x13C($s0)
    ctx->pc = 0x10a1bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
    // 0x10a1c0: 0x91cf014f  lbu         $t7, 0x14F($t6)
    ctx->pc = 0x10a1c0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 335)));
    // 0x10a1c4: 0x15e0fff0  bnez        $t7, . + 4 + (-0x10 << 2)
    ctx->pc = 0x10A1C4u;
    {
        const bool branch_taken_0x10a1c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10A1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A1C4u;
        // 0x10a1c8: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a1c4) {
            ctx->pc = 0x10A188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a188;
        }
    }
    ctx->pc = 0x10A1CCu;
    // 0x10a1cc: 0x91cf014c  lbu         $t7, 0x14C($t6)
    ctx->pc = 0x10a1ccu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 332)));
    // 0x10a1d0: 0x51e0fff1  beql        $t7, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x10A1D0u;
    {
        const bool branch_taken_0x10a1d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10a1d0) {
            ctx->pc = 0x10A1D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10A1D0u;
            // 0x10a1d4: 0xdfb00120  ld          $s0, 0x120($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10A198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a198;
        }
    }
    ctx->pc = 0x10A1D8u;
    // 0x10a1d8: 0x8e0f0030  lw          $t7, 0x30($s0)
    ctx->pc = 0x10a1d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x10a1dc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x10a1dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x10a1e0: 0xae0f0030  sw          $t7, 0x30($s0)
    ctx->pc = 0x10a1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
label_10a1e4:
    // 0x10a1e4: 0x8dcf013c  lw          $t7, 0x13C($t6)
    ctx->pc = 0x10a1e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 316)));
    // 0x10a1e8: 0x27b30100  addiu       $s3, $sp, 0x100
    ctx->pc = 0x10a1e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x10a1ec: 0xc05eae6  jal         func_17AB98
    ctx->pc = 0x10A1ECu;
    SET_GPR_U32(ctx, 31, 0x10A1F4u);
    ctx->pc = 0x10A1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A1ECu;
    // 0x10a1f0: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AB98u, 0x10A1ECu, 0x10A1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A1F4u;
label_10a1f4:
    // 0x10a1f4: 0x8c4e000c  lw          $t6, 0xC($v0)
    ctx->pc = 0x10a1f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x10a1f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x10a1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a1fc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x10a1fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a200: 0xafae0100  sw          $t6, 0x100($sp)
    ctx->pc = 0x10a200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 14));
    // 0x10a204: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x10a204u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10a208: 0xafaf0104  sw          $t7, 0x104($sp)
    ctx->pc = 0x10a208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 15));
    // 0x10a20c: 0x8c4e0004  lw          $t6, 0x4($v0)
    ctx->pc = 0x10a20cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x10a210: 0x3c0f0010  lui         $t7, 0x10
    ctx->pc = 0x10a210u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16 << 16));
    // 0x10a214: 0xafaf010c  sw          $t7, 0x10C($sp)
    ctx->pc = 0x10a214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 15));
    // 0x10a218: 0xafae0108  sw          $t6, 0x108($sp)
    ctx->pc = 0x10a218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 14));
    // 0x10a21c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x10a21cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10a220: 0xc05eb0a  jal         func_17AC28
    ctx->pc = 0x10A220u;
    SET_GPR_U32(ctx, 31, 0x10A228u);
    ctx->pc = 0x10A224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A220u;
    // 0x10a224: 0xafaf0110  sw          $t7, 0x110($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AC28u, 0x10A220u, 0x10A228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A228u;
label_10a228:
    // 0x10a228: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10a228u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10a22c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10a22cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a230: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x10a230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a234: 0xc059830  jal         func_1660C0
    ctx->pc = 0x10A234u;
    SET_GPR_U32(ctx, 31, 0x10A23Cu);
    ctx->pc = 0x10A238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A234u;
    // 0x10a238: 0x24844268  addiu       $a0, $a0, 0x4268 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x10A234u, 0x10A23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A23Cu;
label_10a23c:
    // 0x10a23c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x10A23Cu;
    {
        const bool branch_taken_0x10a23c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10A240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A23Cu;
        // 0x10a240: 0xae020140  sw          $v0, 0x140($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 320), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a23c) {
            ctx->pc = 0x10A264u;
            goto label_10a264;
        }
    }
    ctx->pc = 0x10A244u;
    // 0x10a244: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10a244u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10a248: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x10a248u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x10a24c: 0x24844278  addiu       $a0, $a0, 0x4278
    ctx->pc = 0x10a24cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17016));
    // 0x10a250: 0x24a54250  addiu       $a1, $a1, 0x4250
    ctx->pc = 0x10a250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16976));
    // 0x10a254: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x10A254u;
    SET_GPR_U32(ctx, 31, 0x10A25Cu);
    ctx->pc = 0x10A258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A254u;
    // 0x10a258: 0x2406007c  addiu       $a2, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x10A254u, 0x10A25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A25Cu;
label_10a25c:
    // 0x10a25c: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x10A25Cu;
    {
        const bool branch_taken_0x10a25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A25Cu;
        // 0x10a260: 0x240f0007  addiu       $t7, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a25c) {
            ctx->pc = 0x10A188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a188;
        }
    }
    ctx->pc = 0x10A264u;
label_10a264:
    // 0x10a264: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x10a264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10a268: 0x3c072007  lui         $a3, 0x2007
    ctx->pc = 0x10a268u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)8199 << 16));
    // 0x10a26c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x10a26cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a270: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x10a270u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a274: 0x34e70301  ori         $a3, $a3, 0x301
    ctx->pc = 0x10a274u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)769);
    // 0x10a278: 0xc05eb1a  jal         func_17AC68
    ctx->pc = 0x10A278u;
    SET_GPR_U32(ctx, 31, 0x10A280u);
    ctx->pc = 0x10A27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A278u;
    // 0x10a27c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AC68u, 0x10A278u, 0x10A280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A280u;
label_10a280:
    // 0x10a280: 0x920f0153  lbu         $t7, 0x153($s0)
    ctx->pc = 0x10a280u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 339)));
    // 0x10a284: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x10A284u;
    {
        const bool branch_taken_0x10a284 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A284u;
        // 0x10a288: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a284) {
            ctx->pc = 0x10A2E0u;
            goto label_10a2e0;
        }
    }
    ctx->pc = 0x10A28Cu;
    // 0x10a28c: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x10a28cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x10a290: 0x19e00013  blez        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x10A290u;
    {
        const bool branch_taken_0x10a290 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x10A294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A290u;
        // 0x10a294: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a290) {
            ctx->pc = 0x10A2E0u;
            goto label_10a2e0;
        }
    }
    ctx->pc = 0x10A298u;
    // 0x10a298: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x10a298u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10a29c: 0x8e0f013c  lw          $t7, 0x13C($s0)
    ctx->pc = 0x10a29cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
label_10a2a0:
    // 0x10a2a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x10a2a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a2a4: 0x8dee013c  lw          $t6, 0x13C($t7)
    ctx->pc = 0x10a2a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 316)));
    // 0x10a2a8: 0xc05eaf1  jal         func_17ABC4
    ctx->pc = 0x10A2A8u;
    SET_GPR_U32(ctx, 31, 0x10A2B0u);
    ctx->pc = 0x10A2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A2A8u;
    // 0x10a2ac: 0x8dc40000  lw          $a0, 0x0($t6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ABC4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ABC4u, 0x10A2A8u, 0x10A2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A2B0u;
label_10a2b0:
    // 0x10a2b0: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x10a2b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10a2b4: 0x55f30005  bnel        $t7, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x10A2B4u;
    {
        const bool branch_taken_0x10a2b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 19));
        if (branch_taken_0x10a2b4) {
            ctx->pc = 0x10A2B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10A2B4u;
            // 0x10a2b8: 0x8e4f0008  lw          $t7, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10A2CCu;
            goto label_10a2cc;
        }
    }
    ctx->pc = 0x10A2BCu;
    // 0x10a2bc: 0x8c4f0004  lw          $t7, 0x4($v0)
    ctx->pc = 0x10a2bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x10a2c0: 0x51e00057  beql        $t7, $zero, . + 4 + (0x57 << 2)
    ctx->pc = 0x10A2C0u;
    {
        const bool branch_taken_0x10a2c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10a2c0) {
            ctx->pc = 0x10A2C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10A2C0u;
            // 0x10a2c4: 0x8c460010  lw          $a2, 0x10($v0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10A420u;
            goto label_10a420;
        }
    }
    ctx->pc = 0x10A2C8u;
    // 0x10a2c8: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x10a2c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_10a2cc:
    // 0x10a2cc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x10a2ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x10a2d0: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x10a2d0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x10a2d4: 0x55e0fff2  bnel        $t7, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x10A2D4u;
    {
        const bool branch_taken_0x10a2d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10a2d4) {
            ctx->pc = 0x10A2D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10A2D4u;
            // 0x10a2d8: 0x8e0f013c  lw          $t7, 0x13C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10A2A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a2a0;
        }
    }
    ctx->pc = 0x10A2DCu;
    // 0x10a2dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10a2dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_10a2e0:
    // 0x10a2e0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x10a2e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10a2e4: 0x24040280  addiu       $a0, $zero, 0x280
    ctx->pc = 0x10a2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x10a2e8: 0x240501c0  addiu       $a1, $zero, 0x1C0
    ctx->pc = 0x10a2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x10a2ec: 0xc063e30  jal         func_18F8C0
    ctx->pc = 0x10A2ECu;
    SET_GPR_U32(ctx, 31, 0x10A2F4u);
    ctx->pc = 0x10A2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A2ECu;
    // 0x10a2f0: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F8C0u, 0x10A2ECu, 0x10A2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A2F4u;
label_10a2f4:
    // 0x10a2f4: 0x240e003c  addiu       $t6, $zero, 0x3C
    ctx->pc = 0x10a2f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x10a2f8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10a2f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10a2fc: 0xadee9b84  sw          $t6, -0x647C($t7)
    ctx->pc = 0x10a2fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x379B84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x379B84u, _value); } while (0);
    // 0x10a300: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x10a300u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x10a304: 0x2606003c  addiu       $a2, $s0, 0x3C
    ctx->pc = 0x10a304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x10a308: 0x24a59de0  addiu       $a1, $a1, -0x6220
    ctx->pc = 0x10a308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942176));
    // 0x10a30c: 0xc08040e  jal         func_201038
    ctx->pc = 0x10A30Cu;
    SET_GPR_U32(ctx, 31, 0x10A314u);
    ctx->pc = 0x10A310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A30Cu;
    // 0x10a310: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x10A30Cu, 0x10A314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A314u;
label_10a314:
    // 0x10a314: 0xc0500da  jal         func_140368
    ctx->pc = 0x10A314u;
    SET_GPR_U32(ctx, 31, 0x10A31Cu);
    ctx->pc = 0x10A318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A314u;
    // 0x10a318: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140368u, 0x10A314u, 0x10A31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A31Cu;
label_10a31c:
    // 0x10a31c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x10a31cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a320: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10a320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a324: 0xc05eba3  jal         func_17AE8C
    ctx->pc = 0x10A324u;
    SET_GPR_U32(ctx, 31, 0x10A32Cu);
    ctx->pc = 0x10A328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A324u;
    // 0x10a328: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AE8Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AE8Cu, 0x10A324u, 0x10A32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A32Cu;
label_10a32c:
    // 0x10a32c: 0xc05ed0c  jal         func_17B430
    ctx->pc = 0x10A32Cu;
    SET_GPR_U32(ctx, 31, 0x10A334u);
    ctx->pc = 0x17B430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B430u, 0x10A32Cu, 0x10A334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A334u;
label_10a334:
    // 0x10a334: 0x8fae0108  lw          $t6, 0x108($sp)
    ctx->pc = 0x10a334u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x10a338: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x10a338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x10a33c: 0x8faf0104  lw          $t7, 0x104($sp)
    ctx->pc = 0x10a33cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x10a340: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x10a340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x10a344: 0x8e05013c  lw          $a1, 0x13C($s0)
    ctx->pc = 0x10a344u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
    // 0x10a348: 0xae0f0144  sw          $t7, 0x144($s0)
    ctx->pc = 0x10a348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 324), GPR_U32(ctx, 15));
    // 0x10a34c: 0xc059c1c  jal         func_167070
    ctx->pc = 0x10A34Cu;
    SET_GPR_U32(ctx, 31, 0x10A354u);
    ctx->pc = 0x10A350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A34Cu;
    // 0x10a350: 0xae0e0148  sw          $t6, 0x148($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 328), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167070u, 0x10A34Cu, 0x10A354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A354u;
label_10a354:
    // 0x10a354: 0xae00013c  sw          $zero, 0x13C($s0)
    ctx->pc = 0x10a354u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 316), GPR_U32(ctx, 0));
    // 0x10a358: 0x8e0b0030  lw          $t3, 0x30($s0)
    ctx->pc = 0x10a358u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_10a35c:
    // 0x10a35c: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x10a35cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10a360: 0x156f0004  bne         $t3, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x10A360u;
    {
        const bool branch_taken_0x10a360 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 15));
        ctx->pc = 0x10A364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A360u;
        // 0x10a364: 0x256f0001  addiu       $t7, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a360) {
            ctx->pc = 0x10A374u;
            goto label_10a374;
        }
    }
    ctx->pc = 0x10A368u;
    // 0x10a368: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10a368u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10a36c: 0xa20f0150  sb          $t7, 0x150($s0)
    ctx->pc = 0x10a36cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 336), (uint8_t)GPR_U32(ctx, 15));
    // 0x10a370: 0x256f0001  addiu       $t7, $t3, 0x1
    ctx->pc = 0x10a370u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_10a374:
    // 0x10a374: 0xae0f0030  sw          $t7, 0x30($s0)
    ctx->pc = 0x10a374u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
label_10a378:
    // 0x10a378: 0xc05eb51  jal         func_17AD44
    ctx->pc = 0x10A378u;
    SET_GPR_U32(ctx, 31, 0x10A380u);
    ctx->pc = 0x17AD44u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD44u, 0x10A378u, 0x10A380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A380u;
label_10a380:
    // 0x10a380: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x10A380u;
    {
        const bool branch_taken_0x10a380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10a380) {
            ctx->pc = 0x10A3C4u;
            goto label_10a3c4;
        }
    }
    ctx->pc = 0x10A388u;
    // 0x10a388: 0x960e0006  lhu         $t6, 0x6($s0)
    ctx->pc = 0x10a388u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x10a38c: 0x31cf0001  andi        $t7, $t6, 0x1
    ctx->pc = 0x10a38cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x10a390: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x10a390u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x10a394: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x10A394u;
    {
        const bool branch_taken_0x10a394 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A394u;
        // 0x10a398: 0x31cffffe  andi        $t7, $t6, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a394) {
            ctx->pc = 0x10A3A4u;
            goto label_10a3a4;
        }
    }
    ctx->pc = 0x10A39Cu;
label_10a39c:
    // 0x10a39c: 0x1000ff7d  b           . + 4 + (-0x83 << 2)
    ctx->pc = 0x10A39Cu;
    {
        const bool branch_taken_0x10a39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A39Cu;
        // 0x10a3a0: 0xa60f0006  sh          $t7, 0x6($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a39c) {
            ctx->pc = 0x10A194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a194;
        }
    }
    ctx->pc = 0x10A3A4u;
label_10a3a4:
    // 0x10a3a4: 0xc05eb70  jal         func_17ADC0
    ctx->pc = 0x10A3A4u;
    SET_GPR_U32(ctx, 31, 0x10A3ACu);
    ctx->pc = 0x17ADC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADC0u, 0x10A3A4u, 0x10A3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A3ACu;
label_10a3ac:
    // 0x10a3ac: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10a3acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10a3b0: 0xa2000150  sb          $zero, 0x150($s0)
    ctx->pc = 0x10a3b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 336), (uint8_t)GPR_U32(ctx, 0));
    // 0x10a3b4: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x10a3b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x10a3b8: 0xa20f0151  sb          $t7, 0x151($s0)
    ctx->pc = 0x10a3b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 337), (uint8_t)GPR_U32(ctx, 15));
    // 0x10a3bc: 0x1000ff75  b           . + 4 + (-0x8B << 2)
    ctx->pc = 0x10A3BCu;
    {
        const bool branch_taken_0x10a3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A3BCu;
        // 0x10a3c0: 0xae0e0030  sw          $t6, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a3bc) {
            ctx->pc = 0x10A194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a194;
        }
    }
    ctx->pc = 0x10A3C4u;
label_10a3c4:
    // 0x10a3c4: 0xc05edbc  jal         func_17B6F0
    ctx->pc = 0x10A3C4u;
    SET_GPR_U32(ctx, 31, 0x10A3CCu);
    ctx->pc = 0x17B6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B6F0u, 0x10A3C4u, 0x10A3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A3CCu;
label_10a3cc:
    // 0x10a3cc: 0xc05eced  jal         func_17B3B4
    ctx->pc = 0x10A3CCu;
    SET_GPR_U32(ctx, 31, 0x10A3D4u);
    ctx->pc = 0x10A3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A3CCu;
    // 0x10a3d0: 0xae02014c  sw          $v0, 0x14C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 332), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B3B4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B3B4u, 0x10A3CCu, 0x10A3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A3D4u;
label_10a3d4:
    // 0x10a3d4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x10A3D4u;
    {
        const bool branch_taken_0x10a3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A3D4u;
        // 0x10a3d8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a3d4) {
            ctx->pc = 0x10A3E0u;
            goto label_10a3e0;
        }
    }
    ctx->pc = 0x10A3DCu;
    // 0x10a3dc: 0xa20f0151  sb          $t7, 0x151($s0)
    ctx->pc = 0x10a3dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 337), (uint8_t)GPR_U32(ctx, 15));
label_10a3e0:
    // 0x10a3e0: 0x920f0151  lbu         $t7, 0x151($s0)
    ctx->pc = 0x10a3e0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 337)));
    // 0x10a3e4: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x10A3E4u;
    {
        const bool branch_taken_0x10a3e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10a3e4) {
            ctx->pc = 0x10A408u;
            goto label_10a408;
        }
    }
    ctx->pc = 0x10A3ECu;
    // 0x10a3ec: 0xc0607f8  jal         func_181FE0
    ctx->pc = 0x10A3ECu;
    SET_GPR_U32(ctx, 31, 0x10A3F4u);
    ctx->pc = 0x10A3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A3ECu;
    // 0x10a3f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181FE0u, 0x10A3ECu, 0x10A3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A3F4u;
label_10a3f4:
    // 0x10a3f4: 0xc05ebc8  jal         func_17AF20
    ctx->pc = 0x10A3F4u;
    SET_GPR_U32(ctx, 31, 0x10A3FCu);
    ctx->pc = 0x17AF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AF20u, 0x10A3F4u, 0x10A3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A3FCu;
label_10a3fc:
    // 0x10a3fc: 0x960f0006  lhu         $t7, 0x6($s0)
    ctx->pc = 0x10a3fcu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
label_10a400:
    // 0x10a400: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x10A400u;
    {
        const bool branch_taken_0x10a400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A400u;
        // 0x10a404: 0x31effffe  andi        $t7, $t7, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a400) {
            ctx->pc = 0x10A39Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a39c;
        }
    }
    ctx->pc = 0x10A408u;
label_10a408:
    // 0x10a408: 0xc05ed80  jal         func_17B600
    ctx->pc = 0x10A408u;
    SET_GPR_U32(ctx, 31, 0x10A410u);
    ctx->pc = 0x17B600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B600u, 0x10A408u, 0x10A410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A410u;
label_10a410:
    // 0x10a410: 0x1040fffb  beqz        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x10A410u;
    {
        const bool branch_taken_0x10a410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A410u;
        // 0x10a414: 0x960f0006  lhu         $t7, 0x6($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a410) {
            ctx->pc = 0x10A400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a400;
        }
    }
    ctx->pc = 0x10A418u;
    // 0x10a418: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x10A418u;
    {
        const bool branch_taken_0x10a418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A418u;
        // 0x10a41c: 0x35ef0001  ori         $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a418) {
            ctx->pc = 0x10A39Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a39c;
        }
    }
    ctx->pc = 0x10A420u;
label_10a420:
    // 0x10a420: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x10a420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a424: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10a424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a428: 0xc05ee18  jal         func_17B860
    ctx->pc = 0x10A428u;
    SET_GPR_U32(ctx, 31, 0x10A430u);
    ctx->pc = 0x10A42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A428u;
    // 0x10a42c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B860u, 0x10A428u, 0x10A430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A430u;
label_10a430:
    // 0x10a430: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x10A430u;
    {
        const bool branch_taken_0x10a430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A430u;
        // 0x10a434: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a430) {
            ctx->pc = 0x10A2E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a2e0;
        }
    }
    ctx->pc = 0x10A438u;
label_10a438:
    // 0x10a438: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
    ctx->pc = 0x10A438u;
    {
        const bool branch_taken_0x10a438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A438u;
        // 0x10a43c: 0x8c8e013c  lw          $t6, 0x13C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a438) {
            ctx->pc = 0x10A1E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a1e4;
        }
    }
    ctx->pc = 0x10A440u;
label_10a440:
    // 0x10a440: 0x258f0001  addiu       $t7, $t4, 0x1
    ctx->pc = 0x10a440u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x10a444: 0x1000ff53  b           . + 4 + (-0xAD << 2)
    ctx->pc = 0x10A444u;
    {
        const bool branch_taken_0x10a444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A444u;
        // 0x10a448: 0xac8f0030  sw          $t7, 0x30($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a444) {
            ctx->pc = 0x10A194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a194;
        }
    }
    ctx->pc = 0x10A44Cu;
label_10a44c:
    // 0x10a44c: 0x908f0152  lbu         $t7, 0x152($a0)
    ctx->pc = 0x10a44cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 338)));
    // 0x10a450: 0x55e0ff51  bnel        $t7, $zero, . + 4 + (-0xAF << 2)
    ctx->pc = 0x10A450u;
    {
        const bool branch_taken_0x10a450 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10a450) {
            ctx->pc = 0x10A454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10A450u;
            // 0x10a454: 0xdfb00120  ld          $s0, 0x120($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10A198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a198;
        }
    }
    ctx->pc = 0x10A458u;
    // 0x10a458: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x10a458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a45c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x10a45cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x10a460: 0xc059c1c  jal         func_167070
    ctx->pc = 0x10A460u;
    SET_GPR_U32(ctx, 31, 0x10A468u);
    ctx->pc = 0x10A464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A460u;
    // 0x10a464: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167070u, 0x10A460u, 0x10A468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A468u;
label_10a468:
    // 0x10a468: 0x1000ff4b  b           . + 4 + (-0xB5 << 2)
    ctx->pc = 0x10A468u;
    {
        const bool branch_taken_0x10a468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A468u;
        // 0x10a46c: 0xdfb00120  ld          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a468) {
            ctx->pc = 0x10A198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a198;
        }
    }
    ctx->pc = 0x10A470u;
}
