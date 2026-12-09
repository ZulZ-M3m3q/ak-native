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

// Function: sub_001EFF78
// Address: 0x1eff78 - 0x1f06f8
void sub_001EFF78_0x1eff78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EFF78_0x1eff78");
#endif

    switch (ctx->pc) {
        case 0x1effccu: goto label_1effcc;
        case 0x1f0010u: goto label_1f0010;
        case 0x1f0024u: goto label_1f0024;
        case 0x1f003cu: goto label_1f003c;
        case 0x1f004cu: goto label_1f004c;
        case 0x1f0068u: goto label_1f0068;
        case 0x1f0088u: goto label_1f0088;
        case 0x1f009cu: goto label_1f009c;
        case 0x1f00a8u: goto label_1f00a8;
        case 0x1f00c4u: goto label_1f00c4;
        case 0x1f00e0u: goto label_1f00e0;
        case 0x1f00f4u: goto label_1f00f4;
        case 0x1f0110u: goto label_1f0110;
        case 0x1f0118u: goto label_1f0118;
        case 0x1f0138u: goto label_1f0138;
        case 0x1f0150u: goto label_1f0150;
        case 0x1f0158u: goto label_1f0158;
        case 0x1f016cu: goto label_1f016c;
        case 0x1f0184u: goto label_1f0184;
        case 0x1f018cu: goto label_1f018c;
        case 0x1f01a0u: goto label_1f01a0;
        case 0x1f01e0u: goto label_1f01e0;
        case 0x1f01f8u: goto label_1f01f8;
        case 0x1f0200u: goto label_1f0200;
        case 0x1f0214u: goto label_1f0214;
        case 0x1f0254u: goto label_1f0254;
        case 0x1f026cu: goto label_1f026c;
        case 0x1f0274u: goto label_1f0274;
        case 0x1f0284u: goto label_1f0284;
        case 0x1f02a4u: goto label_1f02a4;
        case 0x1f02acu: goto label_1f02ac;
        case 0x1f02bcu: goto label_1f02bc;
        case 0x1f02dcu: goto label_1f02dc;
        case 0x1f02e4u: goto label_1f02e4;
        case 0x1f02f8u: goto label_1f02f8;
        case 0x1f0334u: goto label_1f0334;
        case 0x1f034cu: goto label_1f034c;
        case 0x1f0354u: goto label_1f0354;
        case 0x1f0364u: goto label_1f0364;
        case 0x1f0384u: goto label_1f0384;
        case 0x1f038cu: goto label_1f038c;
        case 0x1f039cu: goto label_1f039c;
        case 0x1f03bcu: goto label_1f03bc;
        case 0x1f03c4u: goto label_1f03c4;
        case 0x1f03f4u: goto label_1f03f4;
        case 0x1f0410u: goto label_1f0410;
        case 0x1f0428u: goto label_1f0428;
        case 0x1f0430u: goto label_1f0430;
        case 0x1f0440u: goto label_1f0440;
        case 0x1f0460u: goto label_1f0460;
        case 0x1f0468u: goto label_1f0468;
        case 0x1f0478u: goto label_1f0478;
        case 0x1f0498u: goto label_1f0498;
        case 0x1f04a0u: goto label_1f04a0;
        case 0x1f04d8u: goto label_1f04d8;
        case 0x1f04f0u: goto label_1f04f0;
        case 0x1f050cu: goto label_1f050c;
        case 0x1f0514u: goto label_1f0514;
        case 0x1f055cu: goto label_1f055c;
        case 0x1f0564u: goto label_1f0564;
        case 0x1f056cu: goto label_1f056c;
        case 0x1f0598u: goto label_1f0598;
        case 0x1f05a0u: goto label_1f05a0;
        case 0x1f05a8u: goto label_1f05a8;
        case 0x1f05b0u: goto label_1f05b0;
        case 0x1f05b8u: goto label_1f05b8;
        case 0x1f05c0u: goto label_1f05c0;
        case 0x1f05c4u: goto label_1f05c4;
        case 0x1f05ccu: goto label_1f05cc;
        case 0x1f05e4u: goto label_1f05e4;
        case 0x1f05ecu: goto label_1f05ec;
        case 0x1f05f0u: goto label_1f05f0;
        case 0x1f05f8u: goto label_1f05f8;
        case 0x1f0604u: goto label_1f0604;
        case 0x1f060cu: goto label_1f060c;
        case 0x1f0614u: goto label_1f0614;
        case 0x1f061cu: goto label_1f061c;
        case 0x1f0624u: goto label_1f0624;
        case 0x1f062cu: goto label_1f062c;
        case 0x1f0638u: goto label_1f0638;
        case 0x1f0640u: goto label_1f0640;
        case 0x1f0648u: goto label_1f0648;
        case 0x1f0650u: goto label_1f0650;
        case 0x1f0658u: goto label_1f0658;
        case 0x1f0660u: goto label_1f0660;
        case 0x1f0668u: goto label_1f0668;
        case 0x1f0670u: goto label_1f0670;
        case 0x1f0678u: goto label_1f0678;
        case 0x1f0680u: goto label_1f0680;
        case 0x1f0688u: goto label_1f0688;
        case 0x1f0690u: goto label_1f0690;
        case 0x1f069cu: goto label_1f069c;
        case 0x1f06a0u: goto label_1f06a0;
        case 0x1f06b0u: goto label_1f06b0;
        case 0x1f06b8u: goto label_1f06b8;
        case 0x1f06c0u: goto label_1f06c0;
        case 0x1f06c8u: goto label_1f06c8;
        case 0x1f06d4u: goto label_1f06d4;
        case 0x1f06dcu: goto label_1f06dc;
        case 0x1f06f0u: goto label_1f06f0;
        default: break;
    }

    ctx->pc = 0x1eff78u;

    // 0x1eff78: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1eff78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1eff7c: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1eff7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1eff80: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x1eff80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x1eff84: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1eff84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1eff88: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1eff88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x1eff8c: 0x25ef3760  addiu       $t7, $t7, 0x3760
    ctx->pc = 0x1eff8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14176));
    // 0x1eff90: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x1eff90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x1eff94: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1eff94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eff98: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1eff98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1eff9c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1eff9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1effa0: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x1effa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x1effa4: 0x24930008  addiu       $s3, $a0, 0x8
    ctx->pc = 0x1effa4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1effa8: 0xffb50058  sd          $s5, 0x58($sp)
    ctx->pc = 0x1effa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 21));
    // 0x1effac: 0x260702d  daddu       $t6, $s3, $zero
    ctx->pc = 0x1effacu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1effb0: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x1effb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x1effb4: 0x240c0005  addiu       $t4, $zero, 0x5
    ctx->pc = 0x1effb4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1effb8: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x1effb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x1effbc: 0x25ea000c  addiu       $t2, $t7, 0xC
    ctx->pc = 0x1effbcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x1effc0: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1effc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1effc4: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x1effc4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1effc8: 0x8ded0008  lw          $t5, 0x8($t7)
    ctx->pc = 0x1effc8u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
label_1effcc:
    // 0x1effcc: 0xadca0000  sw          $t2, 0x0($t6)
    ctx->pc = 0x1effccu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 10));
    // 0x1effd0: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1effd0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1effd4: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1effd4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1effd8: 0x0  nop
    ctx->pc = 0x1effd8u;
    // NOP
    // 0x1effdc: 0x0  nop
    ctx->pc = 0x1effdcu;
    // NOP
    // 0x1effe0: 0x158bfffa  bne         $t4, $t3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1EFFE0u;
    {
        const bool branch_taken_0x1effe0 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 11));
        ctx->pc = 0x1EFFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFFE0u;
        // 0x1effe4: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1effe0) {
            ctx->pc = 0x1EFFCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1effcc;
        }
    }
    ctx->pc = 0x1EFFE8u;
    // 0x1effe8: 0xaded0008  sw          $t5, 0x8($t7)
    ctx->pc = 0x1effe8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 13));
    // 0x1effec: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1effecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1efff0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1efff0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1efff4: 0x8dccfff4  lw          $t4, -0xC($t6)
    ctx->pc = 0x1efff4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x1efff8: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x1efff8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x1efffc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1efffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1f0000: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x1f0000u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x1f0004: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x1f0004u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x1f0008: 0xc07ca14  jal         func_1F2850
    ctx->pc = 0x1F0008u;
    SET_GPR_U32(ctx, 31, 0x1F0010u);
    ctx->pc = 0x1F000Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0008u;
    // 0x1f000c: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2850u, 0x1F0008u, 0x1F0010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0010u;
label_1f0010:
    // 0x1f0010: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1f0010u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1f0014: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1f0014u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0018: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f0018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f001c: 0xc094100  jal         func_250400
    ctx->pc = 0x1F001Cu;
    SET_GPR_U32(ctx, 31, 0x1F0024u);
    ctx->pc = 0x1F0020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F001Cu;
    // 0x1f0020: 0x24a53b70  addiu       $a1, $a1, 0x3B70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250400u, 0x1F001Cu, 0x1F0024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0024u;
label_1f0024:
    // 0x1f0024: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F0024u;
    {
        const bool branch_taken_0x1f0024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0024) {
            ctx->pc = 0x1F0044u;
            goto label_1f0044;
        }
    }
    ctx->pc = 0x1F002Cu;
    // 0x1f002c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1f002cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1f0030: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f0030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0034: 0xc094100  jal         func_250400
    ctx->pc = 0x1F0034u;
    SET_GPR_U32(ctx, 31, 0x1F003Cu);
    ctx->pc = 0x1F0038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0034u;
    // 0x1f0038: 0x24a53b78  addiu       $a1, $a1, 0x3B78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250400u, 0x1F0034u, 0x1F003Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F003Cu;
label_1f003c:
    // 0x1f003c: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x1f003cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f0040: 0x1e2a80b  movn        $s5, $t7, $v0
    ctx->pc = 0x1f0040u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 15));
label_1f0044:
    // 0x1f0044: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1F0044u;
    SET_GPR_U32(ctx, 31, 0x1F004Cu);
    ctx->pc = 0x1F0048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0044u;
    // 0x1f0048: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1F0044u, 0x1F004Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F004Cu;
label_1f004c:
    // 0x1f004c: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1f004cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1f0050: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f0050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0054: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1f0054u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1f0058: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x1f0058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x1f005c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1f005cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x1f0060: 0xc094550  jal         func_251540
    ctx->pc = 0x1F0060u;
    SET_GPR_U32(ctx, 31, 0x1F0068u);
    ctx->pc = 0x1F0064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0060u;
    // 0x1f0064: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251540u, 0x1F0060u, 0x1F0068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0068u;
label_1f0068:
    // 0x1f0068: 0x244f0038  addiu       $t7, $v0, 0x38
    ctx->pc = 0x1f0068u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x1f006c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1f006cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1f0070: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x1f0070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    // 0x1f0074: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x1f0074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1f0078: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1f0078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1f007c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f007cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0080: 0xc097e04  jal         func_25F810
    ctx->pc = 0x1F0080u;
    SET_GPR_U32(ctx, 31, 0x1F0088u);
    ctx->pc = 0x1F0084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0080u;
    // 0x1f0084: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F810u, 0x1F0080u, 0x1F0088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0088u;
label_1f0088:
    // 0x1f0088: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x1f0088u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x1f008c: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x1f008cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0090: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1f0090u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1f0094: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x1f0094u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x1f0098: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f0098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f009c:
    // 0x1f009c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f009cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f00a0: 0xc093aa8  jal         func_24EAA0
    ctx->pc = 0x1F00A0u;
    SET_GPR_U32(ctx, 31, 0x1F00A8u);
    ctx->pc = 0x1F00A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F00A0u;
    // 0x1f00a4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EAA0u, 0x1F00A0u, 0x1F00A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F00A8u;
label_1f00a8:
    // 0x1f00a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f00a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f00ac: 0x2e0f0006  sltiu       $t7, $s0, 0x6
    ctx->pc = 0x1f00acu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1f00b0: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F00B0u;
    {
        const bool branch_taken_0x1f00b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F00B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F00B0u;
        // 0x1f00b4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f00b0) {
            ctx->pc = 0x1F009Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f009c;
        }
    }
    ctx->pc = 0x1F00B8u;
    // 0x1f00b8: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x1f00b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f00bc: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1F00BCu;
    SET_GPR_U32(ctx, 31, 0x1F00C4u);
    ctx->pc = 0x1F00C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F00BCu;
    // 0x1f00c0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1F00BCu, 0x1F00C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F00C4u;
label_1f00c4:
    // 0x1f00c4: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x1f00c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f00c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f00c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f00cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f00ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f00d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f00d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f00d4: 0xafaf0028  sw          $t7, 0x28($sp)
    ctx->pc = 0x1f00d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
    // 0x1f00d8: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1F00D8u;
    SET_GPR_U32(ctx, 31, 0x1F00E0u);
    ctx->pc = 0x1F00DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F00D8u;
    // 0x1f00dc: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1F00D8u, 0x1F00E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F00E0u;
label_1f00e0:
    // 0x1f00e0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1f00e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1f00e4: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x1f00e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1f00e8: 0x25ef9f18  addiu       $t7, $t7, -0x60E8
    ctx->pc = 0x1f00e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942488));
    // 0x1f00ec: 0xc07ca18  jal         func_1F2860
    ctx->pc = 0x1F00ECu;
    SET_GPR_U32(ctx, 31, 0x1F00F4u);
    ctx->pc = 0x1F00F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F00ECu;
    // 0x1f00f0: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2860u, 0x1F00ECu, 0x1F00F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F00F4u;
label_1f00f4:
    // 0x1f00f4: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1f00f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1f00f8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1f00f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1f00fc: 0x24a5c0b0  addiu       $a1, $a1, -0x3F50
    ctx->pc = 0x1f00fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951088));
    // 0x1f0100: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f0100u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0104: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f0104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0108: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1F0108u;
    SET_GPR_U32(ctx, 31, 0x1F0110u);
    ctx->pc = 0x1F010Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0108u;
    // 0x1f010c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1F0108u, 0x1F0110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0110u;
label_1f0110:
    // 0x1f0110: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1F0110u;
    SET_GPR_U32(ctx, 31, 0x1F0118u);
    ctx->pc = 0x1F0114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0110u;
    // 0x1f0114: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1F0110u, 0x1F0118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0118u;
label_1f0118:
    // 0x1f0118: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x1f0118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f011c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f011cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0120: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1f0120u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f0124: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f0124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0128: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f0128u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f012c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f012cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0130: 0xc07ba14  jal         func_1EE850
    ctx->pc = 0x1F0130u;
    SET_GPR_U32(ctx, 31, 0x1F0138u);
    ctx->pc = 0x1F0134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0130u;
    // 0x1f0134: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE850u, 0x1F0130u, 0x1F0138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0138u;
label_1f0138:
    // 0x1f0138: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x1f0138u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x1f013c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f013cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0140: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f0140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0144: 0x24a51388  addiu       $a1, $a1, 0x1388
    ctx->pc = 0x1f0144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5000));
    // 0x1f0148: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1F0148u;
    SET_GPR_U32(ctx, 31, 0x1F0150u);
    ctx->pc = 0x1F014Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0148u;
    // 0x1f014c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1F0148u, 0x1F0150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0150u;
label_1f0150:
    // 0x1f0150: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1F0150u;
    SET_GPR_U32(ctx, 31, 0x1F0158u);
    ctx->pc = 0x1F0154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0150u;
    // 0x1f0154: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1F0150u, 0x1F0158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0158u;
label_1f0158:
    // 0x1f0158: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f0158u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f015c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1f015cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f0160: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f0160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0164: 0xc07c2c6  jal         func_1F0B18
    ctx->pc = 0x1F0164u;
    SET_GPR_U32(ctx, 31, 0x1F016Cu);
    ctx->pc = 0x1F0168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0164u;
    // 0x1f0168: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0B18u, 0x1F0164u, 0x1F016Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F016Cu;
label_1f016c:
    // 0x1f016c: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x1f016cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x1f0170: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f0170u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0174: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f0174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0178: 0x24a51390  addiu       $a1, $a1, 0x1390
    ctx->pc = 0x1f0178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5008));
    // 0x1f017c: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1F017Cu;
    SET_GPR_U32(ctx, 31, 0x1F0184u);
    ctx->pc = 0x1F0180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F017Cu;
    // 0x1f0180: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1F017Cu, 0x1F0184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0184u;
label_1f0184:
    // 0x1f0184: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1F0184u;
    SET_GPR_U32(ctx, 31, 0x1F018Cu);
    ctx->pc = 0x1F0188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0184u;
    // 0x1f0188: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1F0184u, 0x1F018Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F018Cu;
label_1f018c:
    // 0x1f018c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f018cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0190: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f0190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0194: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f0194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0198: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1F0198u;
    SET_GPR_U32(ctx, 31, 0x1F01A0u);
    ctx->pc = 0x1F019Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0198u;
    // 0x1f019c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1F0198u, 0x1F01A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F01A0u;
label_1f01a0:
    // 0x1f01a0: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f01a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1f01a4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1f01a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1f01a8: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x1f01a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x1f01ac: 0x25ef9e98  addiu       $t7, $t7, -0x6168
    ctx->pc = 0x1f01acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942360));
    // 0x1f01b0: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x1f01b0u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
    // 0x1f01b4: 0x25cc000c  addiu       $t4, $t6, 0xC
    ctx->pc = 0x1f01b4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x1f01b8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1f01b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1f01bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f01bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f01c0: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x1f01c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x1f01c4: 0xae0c0018  sw          $t4, 0x18($s0)
    ctx->pc = 0x1f01c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 12));
    // 0x1f01c8: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x1f01c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x1f01cc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1f01ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f01d0: 0xae0c000c  sw          $t4, 0xC($s0)
    ctx->pc = 0x1f01d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 12));
    // 0x1f01d4: 0xae0c0010  sw          $t4, 0x10($s0)
    ctx->pc = 0x1f01d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 12));
    // 0x1f01d8: 0xc07c3fa  jal         func_1F0FE8
    ctx->pc = 0x1F01D8u;
    SET_GPR_U32(ctx, 31, 0x1F01E0u);
    ctx->pc = 0x1F01DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F01D8u;
    // 0x1f01dc: 0xae0c0014  sw          $t4, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0FE8u, 0x1F01D8u, 0x1F01E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F01E0u;
label_1f01e0:
    // 0x1f01e0: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1f01e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1f01e4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f01e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f01e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f01e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f01ec: 0x24a5c020  addiu       $a1, $a1, -0x3FE0
    ctx->pc = 0x1f01ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950944));
    // 0x1f01f0: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1F01F0u;
    SET_GPR_U32(ctx, 31, 0x1F01F8u);
    ctx->pc = 0x1F01F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F01F0u;
    // 0x1f01f4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1F01F0u, 0x1F01F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F01F8u;
label_1f01f8:
    // 0x1f01f8: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1F01F8u;
    SET_GPR_U32(ctx, 31, 0x1F0200u);
    ctx->pc = 0x1F01FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F01F8u;
    // 0x1f01fc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1F01F8u, 0x1F0200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0200u;
label_1f0200:
    // 0x1f0200: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f0200u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0204: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f0204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0208: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f0208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f020c: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1F020Cu;
    SET_GPR_U32(ctx, 31, 0x1F0214u);
    ctx->pc = 0x1F0210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F020Cu;
    // 0x1f0210: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1F020Cu, 0x1F0214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0214u;
label_1f0214:
    // 0x1f0214: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f0214u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1f0218: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1f0218u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1f021c: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x1f021cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x1f0220: 0x25ef9ed0  addiu       $t7, $t7, -0x6130
    ctx->pc = 0x1f0220u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942416));
    // 0x1f0224: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x1f0224u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
    // 0x1f0228: 0x25cc000c  addiu       $t4, $t6, 0xC
    ctx->pc = 0x1f0228u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x1f022c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1f022cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1f0230: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f0230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0234: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x1f0234u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x1f0238: 0xae0c0018  sw          $t4, 0x18($s0)
    ctx->pc = 0x1f0238u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 12));
    // 0x1f023c: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x1f023cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x1f0240: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1f0240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0244: 0xae0c000c  sw          $t4, 0xC($s0)
    ctx->pc = 0x1f0244u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 12));
    // 0x1f0248: 0xae0c0010  sw          $t4, 0x10($s0)
    ctx->pc = 0x1f0248u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 12));
    // 0x1f024c: 0xc07c350  jal         func_1F0D40
    ctx->pc = 0x1F024Cu;
    SET_GPR_U32(ctx, 31, 0x1F0254u);
    ctx->pc = 0x1F0250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F024Cu;
    // 0x1f0250: 0xae0c0014  sw          $t4, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0D40u, 0x1F024Cu, 0x1F0254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0254u;
label_1f0254:
    // 0x1f0254: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1f0254u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1f0258: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f0258u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f025c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f025cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0260: 0x24a5c080  addiu       $a1, $a1, -0x3F80
    ctx->pc = 0x1f0260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951040));
    // 0x1f0264: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1F0264u;
    SET_GPR_U32(ctx, 31, 0x1F026Cu);
    ctx->pc = 0x1F0268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0264u;
    // 0x1f0268: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1F0264u, 0x1F026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F026Cu;
label_1f026c:
    // 0x1f026c: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1F026Cu;
    SET_GPR_U32(ctx, 31, 0x1F0274u);
    ctx->pc = 0x1F0270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F026Cu;
    // 0x1f0270: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1F026Cu, 0x1F0274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0274u;
label_1f0274:
    // 0x1f0274: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f0274u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0278: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f0278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f027c: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1F027Cu;
    SET_GPR_U32(ctx, 31, 0x1F0284u);
    ctx->pc = 0x1F0280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F027Cu;
    // 0x1f0280: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1F027Cu, 0x1F0284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0284u;
label_1f0284:
    // 0x1f0284: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1f0284u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1f0288: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1f0288u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1f028c: 0x25ef9df0  addiu       $t7, $t7, -0x6210
    ctx->pc = 0x1f028cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942192));
    // 0x1f0290: 0x24a5c028  addiu       $a1, $a1, -0x3FD8
    ctx->pc = 0x1f0290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950952));
    // 0x1f0294: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1f0294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1f0298: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f0298u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f029c: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1F029Cu;
    SET_GPR_U32(ctx, 31, 0x1F02A4u);
    ctx->pc = 0x1F02A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F029Cu;
    // 0x1f02a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1F029Cu, 0x1F02A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F02A4u;
label_1f02a4:
    // 0x1f02a4: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1F02A4u;
    SET_GPR_U32(ctx, 31, 0x1F02ACu);
    ctx->pc = 0x1F02A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F02A4u;
    // 0x1f02a8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1F02A4u, 0x1F02ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F02ACu;
label_1f02ac:
    // 0x1f02ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f02acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f02b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f02b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f02b4: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1F02B4u;
    SET_GPR_U32(ctx, 31, 0x1F02BCu);
    ctx->pc = 0x1F02B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F02B4u;
    // 0x1f02b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1F02B4u, 0x1F02BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F02BCu;
label_1f02bc:
    // 0x1f02bc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1f02bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1f02c0: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1f02c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1f02c4: 0x25ef9dd8  addiu       $t7, $t7, -0x6228
    ctx->pc = 0x1f02c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942168));
    // 0x1f02c8: 0x24a5c098  addiu       $a1, $a1, -0x3F68
    ctx->pc = 0x1f02c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951064));
    // 0x1f02cc: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1f02ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1f02d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f02d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f02d4: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1F02D4u;
    SET_GPR_U32(ctx, 31, 0x1F02DCu);
    ctx->pc = 0x1F02D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F02D4u;
    // 0x1f02d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1F02D4u, 0x1F02DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F02DCu;
label_1f02dc:
    // 0x1f02dc: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1F02DCu;
    SET_GPR_U32(ctx, 31, 0x1F02E4u);
    ctx->pc = 0x1F02E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F02DCu;
    // 0x1f02e0: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1F02DCu, 0x1F02E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F02E4u;
label_1f02e4:
    // 0x1f02e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f02e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f02e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f02e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f02ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f02ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f02f0: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1F02F0u;
    SET_GPR_U32(ctx, 31, 0x1F02F8u);
    ctx->pc = 0x1F02F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F02F0u;
    // 0x1f02f4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1F02F0u, 0x1F02F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F02F8u;
label_1f02f8:
    // 0x1f02f8: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f02f8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1f02fc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1f02fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1f0300: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x1f0300u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x1f0304: 0x25ef9f38  addiu       $t7, $t7, -0x60C8
    ctx->pc = 0x1f0304u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942520));
    // 0x1f0308: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x1f0308u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
    // 0x1f030c: 0x25cc000c  addiu       $t4, $t6, 0xC
    ctx->pc = 0x1f030cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x1f0310: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1f0310u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1f0314: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f0314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0318: 0x25ad0003  addiu       $t5, $t5, 0x3
    ctx->pc = 0x1f0318u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 3));
    // 0x1f031c: 0xae0c0014  sw          $t4, 0x14($s0)
    ctx->pc = 0x1f031cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 12));
    // 0x1f0320: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x1f0320u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x1f0324: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1f0324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0328: 0xae0c000c  sw          $t4, 0xC($s0)
    ctx->pc = 0x1f0328u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 12));
    // 0x1f032c: 0xc07c46c  jal         func_1F11B0
    ctx->pc = 0x1F032Cu;
    SET_GPR_U32(ctx, 31, 0x1F0334u);
    ctx->pc = 0x1F0330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F032Cu;
    // 0x1f0330: 0xae0c0010  sw          $t4, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F11B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F11B0u, 0x1F032Cu, 0x1F0334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0334u;
label_1f0334:
    // 0x1f0334: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1f0334u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1f0338: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f0338u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f033c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f033cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0340: 0x24a5c050  addiu       $a1, $a1, -0x3FB0
    ctx->pc = 0x1f0340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950992));
    // 0x1f0344: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1F0344u;
    SET_GPR_U32(ctx, 31, 0x1F034Cu);
    ctx->pc = 0x1F0348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0344u;
    // 0x1f0348: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1F0344u, 0x1F034Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F034Cu;
label_1f034c:
    // 0x1f034c: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1F034Cu;
    SET_GPR_U32(ctx, 31, 0x1F0354u);
    ctx->pc = 0x1F0350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F034Cu;
    // 0x1f0350: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1F034Cu, 0x1F0354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0354u;
label_1f0354:
    // 0x1f0354: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f0354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0358: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f0358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f035c: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1F035Cu;
    SET_GPR_U32(ctx, 31, 0x1F0364u);
    ctx->pc = 0x1F0360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F035Cu;
    // 0x1f0360: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1F035Cu, 0x1F0364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0364u;
label_1f0364:
    // 0x1f0364: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1f0364u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1f0368: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1f0368u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1f036c: 0x25ef9d70  addiu       $t7, $t7, -0x6290
    ctx->pc = 0x1f036cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942064));
    // 0x1f0370: 0x24a5c0b8  addiu       $a1, $a1, -0x3F48
    ctx->pc = 0x1f0370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951096));
    // 0x1f0374: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1f0374u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1f0378: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f0378u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f037c: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1F037Cu;
    SET_GPR_U32(ctx, 31, 0x1F0384u);
    ctx->pc = 0x1F0380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F037Cu;
    // 0x1f0380: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1F037Cu, 0x1F0384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0384u;
label_1f0384:
    // 0x1f0384: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1F0384u;
    SET_GPR_U32(ctx, 31, 0x1F038Cu);
    ctx->pc = 0x1F0388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0384u;
    // 0x1f0388: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1F0384u, 0x1F038Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F038Cu;
label_1f038c:
    // 0x1f038c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f038cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0390: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f0390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0394: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1F0394u;
    SET_GPR_U32(ctx, 31, 0x1F039Cu);
    ctx->pc = 0x1F0398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0394u;
    // 0x1f0398: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1F0394u, 0x1F039Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F039Cu;
label_1f039c:
    // 0x1f039c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1f039cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1f03a0: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1f03a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1f03a4: 0x25ef9d40  addiu       $t7, $t7, -0x62C0
    ctx->pc = 0x1f03a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942016));
    // 0x1f03a8: 0x24a5c038  addiu       $a1, $a1, -0x3FC8
    ctx->pc = 0x1f03a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950968));
    // 0x1f03ac: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1f03acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1f03b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f03b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f03b4: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1F03B4u;
    SET_GPR_U32(ctx, 31, 0x1F03BCu);
    ctx->pc = 0x1F03B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F03B4u;
    // 0x1f03b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1F03B4u, 0x1F03BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F03BCu;
label_1f03bc:
    // 0x1f03bc: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1F03BCu;
    SET_GPR_U32(ctx, 31, 0x1F03C4u);
    ctx->pc = 0x1F03C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F03BCu;
    // 0x1f03c0: 0x240400cc  addiu       $a0, $zero, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1F03BCu, 0x1F03C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F03C4u;
label_1f03c4:
    // 0x1f03c4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f03c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f03c8: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1f03c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f03cc: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x1f03ccu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x1f03d0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1f03d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f03d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f03d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f03d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f03d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f03dc: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x1f03dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x1f03e0: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1f03e0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f03e4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1f03e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1f03e8: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x1f03e8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x1f03ec: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1F03ECu;
    SET_GPR_U32(ctx, 31, 0x1F03F4u);
    ctx->pc = 0x1F03F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F03ECu;
    // 0x1f03f0: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1F03ECu, 0x1F03F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F03F4u;
label_1f03f4:
    // 0x1f03f4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1f03f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1f03f8: 0xae90000c  sw          $s0, 0xC($s4)
    ctx->pc = 0x1f03f8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 16));
    // 0x1f03fc: 0x25ef9f08  addiu       $t7, $t7, -0x60F8
    ctx->pc = 0x1f03fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942472));
    // 0x1f0400: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1f0400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0404: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x1f0404u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x1f0408: 0xc07c4e8  jal         func_1F13A0
    ctx->pc = 0x1F0408u;
    SET_GPR_U32(ctx, 31, 0x1F0410u);
    ctx->pc = 0x1F040Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0408u;
    // 0x1f040c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F13A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F13A0u, 0x1F0408u, 0x1F0410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0410u;
label_1f0410:
    // 0x1f0410: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1f0410u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1f0414: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1f0414u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0418: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f0418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f041c: 0x24a5c088  addiu       $a1, $a1, -0x3F78
    ctx->pc = 0x1f041cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951048));
    // 0x1f0420: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1F0420u;
    SET_GPR_U32(ctx, 31, 0x1F0428u);
    ctx->pc = 0x1F0424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0420u;
    // 0x1f0424: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1F0420u, 0x1F0428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0428u;
label_1f0428:
    // 0x1f0428: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1F0428u;
    SET_GPR_U32(ctx, 31, 0x1F0430u);
    ctx->pc = 0x1F042Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0428u;
    // 0x1f042c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1F0428u, 0x1F0430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0430u;
label_1f0430:
    // 0x1f0430: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f0430u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0434: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f0434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0438: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1F0438u;
    SET_GPR_U32(ctx, 31, 0x1F0440u);
    ctx->pc = 0x1F043Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0438u;
    // 0x1f043c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1F0438u, 0x1F0440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0440u;
label_1f0440:
    // 0x1f0440: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1f0440u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1f0444: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1f0444u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1f0448: 0x25ef9ce8  addiu       $t7, $t7, -0x6318
    ctx->pc = 0x1f0448u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941928));
    // 0x1f044c: 0x24a5c0a8  addiu       $a1, $a1, -0x3F58
    ctx->pc = 0x1f044cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951080));
    // 0x1f0450: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1f0450u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1f0454: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f0454u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0458: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1F0458u;
    SET_GPR_U32(ctx, 31, 0x1F0460u);
    ctx->pc = 0x1F045Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0458u;
    // 0x1f045c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1F0458u, 0x1F0460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0460u;
label_1f0460:
    // 0x1f0460: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1F0460u;
    SET_GPR_U32(ctx, 31, 0x1F0468u);
    ctx->pc = 0x1F0464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0460u;
    // 0x1f0464: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1F0460u, 0x1F0468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0468u;
label_1f0468:
    // 0x1f0468: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f0468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f046c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f046cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0470: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1F0470u;
    SET_GPR_U32(ctx, 31, 0x1F0478u);
    ctx->pc = 0x1F0474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0470u;
    // 0x1f0474: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1F0470u, 0x1F0478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0478u;
label_1f0478:
    // 0x1f0478: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1f0478u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1f047c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1f047cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1f0480: 0x25ef9d28  addiu       $t7, $t7, -0x62D8
    ctx->pc = 0x1f0480u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941992));
    // 0x1f0484: 0x24a5c090  addiu       $a1, $a1, -0x3F70
    ctx->pc = 0x1f0484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951056));
    // 0x1f0488: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1f0488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1f048c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f048cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0490: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1F0490u;
    SET_GPR_U32(ctx, 31, 0x1F0498u);
    ctx->pc = 0x1F0494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0490u;
    // 0x1f0494: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1F0490u, 0x1F0498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0498u;
label_1f0498:
    // 0x1f0498: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1F0498u;
    SET_GPR_U32(ctx, 31, 0x1F04A0u);
    ctx->pc = 0x1F049Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0498u;
    // 0x1f049c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1F0498u, 0x1F04A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F04A0u;
label_1f04a0:
    // 0x1f04a0: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x1f04a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f04a4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1f04a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f04a8: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1f04a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f04ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f04acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f04b0: 0xafaf002c  sw          $t7, 0x2C($sp)
    ctx->pc = 0x1f04b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 15));
    // 0x1f04b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f04b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f04b8: 0x8dccfff4  lw          $t4, -0xC($t6)
    ctx->pc = 0x1f04b8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x1f04bc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1f04bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f04c0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f04c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f04c4: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x1f04c4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x1f04c8: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x1f04c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x1f04cc: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x1f04ccu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x1f04d0: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1F04D0u;
    SET_GPR_U32(ctx, 31, 0x1F04D8u);
    ctx->pc = 0x1F04D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F04D0u;
    // 0x1f04d4: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1F04D0u, 0x1F04D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F04D8u;
label_1f04d8:
    // 0x1f04d8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1f04d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1f04dc: 0xae90000c  sw          $s0, 0xC($s4)
    ctx->pc = 0x1f04dcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 16));
    // 0x1f04e0: 0x25ef9e78  addiu       $t7, $t7, -0x6188
    ctx->pc = 0x1f04e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942328));
    // 0x1f04e4: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x1f04e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1f04e8: 0xc07ca18  jal         func_1F2860
    ctx->pc = 0x1F04E8u;
    SET_GPR_U32(ctx, 31, 0x1F04F0u);
    ctx->pc = 0x1F04ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F04E8u;
    // 0x1f04ec: 0xae8f0000  sw          $t7, 0x0($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2860u, 0x1F04E8u, 0x1F04F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F04F0u;
label_1f04f0:
    // 0x1f04f0: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1f04f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1f04f4: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x1f04f4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
    // 0x1f04f8: 0x24a5c008  addiu       $a1, $a1, -0x3FF8
    ctx->pc = 0x1f04f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950920));
    // 0x1f04fc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1f04fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0500: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f0500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0504: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1F0504u;
    SET_GPR_U32(ctx, 31, 0x1F050Cu);
    ctx->pc = 0x1F0508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0504u;
    // 0x1f0508: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1F0504u, 0x1F050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F050Cu;
label_1f050c:
    // 0x1f050c: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x1F050Cu;
    SET_GPR_U32(ctx, 31, 0x1F0514u);
    ctx->pc = 0x1F0510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F050Cu;
    // 0x1f0510: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x1F050Cu, 0x1F0514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0514u;
label_1f0514:
    // 0x1f0514: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x1f0514u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f0518: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x1f0518u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1f051c: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x1f051cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f0520: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x1f0520u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1f0524: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x1f0524u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f0528: 0xdfb50058  ld          $s5, 0x58($sp)
    ctx->pc = 0x1f0528u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1f052c: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x1f052cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f0530: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x1f0530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1f0534: 0x3e00008  jr          $ra
    ctx->pc = 0x1F0534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0534u;
        // 0x1f0538: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F053Cu;
    // 0x1f053c: 0x0  nop
    ctx->pc = 0x1f053cu;
    // NOP
    // 0x1f0540: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1f0540u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f0544: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f0544u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0548: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x1f0548u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1f054c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1f054cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0550: 0xaf2823  subu        $a1, $a1, $t7
    ctx->pc = 0x1f0550u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x1f0554: 0xc094584  jal         func_251610
    ctx->pc = 0x1F0554u;
    SET_GPR_U32(ctx, 31, 0x1F055Cu);
    ctx->pc = 0x1F0558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0554u;
    // 0x1f0558: 0x52883  sra         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251610u, 0x1F0554u, 0x1F055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F055Cu;
label_1f055c:
    // 0x1f055c: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1F055Cu;
    SET_GPR_U32(ctx, 31, 0x1F0564u);
    ctx->pc = 0x1F0560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F055Cu;
    // 0x1f0560: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1F055Cu, 0x1F0564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0564u;
label_1f0564:
    // 0x1f0564: 0xc07c63c  jal         func_1F18F0
    ctx->pc = 0x1F0564u;
    SET_GPR_U32(ctx, 31, 0x1F056Cu);
    ctx->pc = 0x1F0568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0564u;
    // 0x1f0568: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x1F0564u, 0x1F056Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F056Cu;
label_1f056c:
    // 0x1f056c: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x1f056cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1f0570: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1F0570u;
    {
        const bool branch_taken_0x1f0570 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0570) {
            ctx->pc = 0x1F05A0u;
            goto label_1f05a0;
        }
    }
    ctx->pc = 0x1F0578u;
    // 0x1f0578: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1f0578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f057c: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1f057cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1f0580: 0x1e47823  subu        $t7, $t7, $a0
    ctx->pc = 0x1f0580u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1f0584: 0xf2883  sra         $a1, $t7, 2
    ctx->pc = 0x1f0584u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 15), 2));
    // 0x1f0588: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F0588u;
    {
        const bool branch_taken_0x1f0588 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0588) {
            ctx->pc = 0x1F0598u;
            goto label_1f0598;
        }
    }
    ctx->pc = 0x1F0590u;
    // 0x1f0590: 0xc094590  jal         func_251640
    ctx->pc = 0x1F0590u;
    SET_GPR_U32(ctx, 31, 0x1F0598u);
    ctx->pc = 0x1F0594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0590u;
    // 0x1f0594: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251640u, 0x1F0590u, 0x1F0598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0598u;
label_1f0598:
    // 0x1f0598: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1F0598u;
    SET_GPR_U32(ctx, 31, 0x1F05A0u);
    ctx->pc = 0x1F059Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0598u;
    // 0x1f059c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1F0598u, 0x1F05A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F05A0u;
label_1f05a0:
    // 0x1f05a0: 0xc07aed2  jal         func_1EBB48
    ctx->pc = 0x1F05A0u;
    SET_GPR_U32(ctx, 31, 0x1F05A8u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x1F05A0u, 0x1F05A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F05A8u;
label_1f05a8:
    // 0x1f05a8: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1F05A8u;
    {
        const bool branch_taken_0x1f05a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F05ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F05A8u;
        // 0x1f05ac: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f05a8) {
            ctx->pc = 0x1F055Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f055c;
        }
    }
    ctx->pc = 0x1F05B0u;
label_1f05b0:
    // 0x1f05b0: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1F05B0u;
    {
        const bool branch_taken_0x1f05b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F05B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F05B0u;
        // 0x1f05b4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f05b0) {
            ctx->pc = 0x1F0564u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0564;
        }
    }
    ctx->pc = 0x1F05B8u;
label_1f05b8:
    // 0x1f05b8: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x1F05B8u;
    SET_GPR_U32(ctx, 31, 0x1F05C0u);
    ctx->pc = 0x1F05BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F05B8u;
    // 0x1f05bc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x1F05B8u, 0x1F05C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F05C0u;
label_1f05c0:
    // 0x1f05c0: 0x240ffff8  addiu       $t7, $zero, -0x8
    ctx->pc = 0x1f05c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_1f05c4:
    // 0x1f05c4: 0x124f004a  beq         $s2, $t7, . + 4 + (0x4A << 2)
    ctx->pc = 0x1F05C4u;
    {
        const bool branch_taken_0x1f05c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F05C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F05C4u;
        // 0x1f05c8: 0x26500020  addiu       $s0, $s2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f05c4) {
            ctx->pc = 0x1F06F0u;
            goto label_1f06f0;
        }
    }
    ctx->pc = 0x1F05CCu;
label_1f05cc:
    // 0x1f05cc: 0x12700048  beq         $s3, $s0, . + 4 + (0x48 << 2)
    ctx->pc = 0x1F05CCu;
    {
        const bool branch_taken_0x1f05cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 16));
        ctx->pc = 0x1F05D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F05CCu;
        // 0x1f05d0: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f05cc) {
            ctx->pc = 0x1F06F0u;
            goto label_1f06f0;
        }
    }
    ctx->pc = 0x1F05D4u;
    // 0x1f05d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1f05d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f05d8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1f05d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f05dc: 0xc093508  jal         func_24D420
    ctx->pc = 0x1F05DCu;
    SET_GPR_U32(ctx, 31, 0x1F05E4u);
    ctx->pc = 0x1F05E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F05DCu;
    // 0x1f05e0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1F05DCu, 0x1F05E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F05E4u;
label_1f05e4:
    // 0x1f05e4: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F05E4u;
    {
        const bool branch_taken_0x1f05e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f05e4) {
            ctx->pc = 0x1F05CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f05cc;
        }
    }
    ctx->pc = 0x1F05ECu;
label_1f05ec:
    // 0x1f05ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f05ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1f05f0:
    // 0x1f05f0: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x1F05F0u;
    SET_GPR_U32(ctx, 31, 0x1F05F8u);
    ctx->pc = 0x1F05F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F05F0u;
    // 0x1f05f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x1F05F0u, 0x1F05F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F05F8u;
label_1f05f8:
    // 0x1f05f8: 0x328f00ff  andi        $t7, $s4, 0xFF
    ctx->pc = 0x1f05f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1f05fc: 0x11e0fff0  beqz        $t7, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1F05FCu;
    {
        const bool branch_taken_0x1f05fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F05FCu;
        // 0x1f0600: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f05fc) {
            ctx->pc = 0x1F05C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f05c0;
        }
    }
    ctx->pc = 0x1F0604u;
label_1f0604:
    // 0x1f0604: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1F0604u;
    SET_GPR_U32(ctx, 31, 0x1F060Cu);
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1F0604u, 0x1F060Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F060Cu;
label_1f060c:
    // 0x1f060c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1F060Cu;
    {
        const bool branch_taken_0x1f060c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F060Cu;
        // 0x1f0610: 0x240ffff8  addiu       $t7, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f060c) {
            ctx->pc = 0x1F05C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f05c4;
        }
    }
    ctx->pc = 0x1F0614u;
label_1f0614:
    // 0x1f0614: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1F0614u;
    {
        const bool branch_taken_0x1f0614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0614u;
        // 0x1f0618: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0614) {
            ctx->pc = 0x1F05F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f05f8;
        }
    }
    ctx->pc = 0x1F061Cu;
label_1f061c:
    // 0x1f061c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1F061Cu;
    {
        const bool branch_taken_0x1f061c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F061Cu;
        // 0x1f0620: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f061c) {
            ctx->pc = 0x1F05F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f05f8;
        }
    }
    ctx->pc = 0x1F0624u;
label_1f0624:
    // 0x1f0624: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1F0624u;
    {
        const bool branch_taken_0x1f0624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0624u;
        // 0x1f0628: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0624) {
            ctx->pc = 0x1F05F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f05f8;
        }
    }
    ctx->pc = 0x1F062Cu;
label_1f062c:
    // 0x1f062c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f062cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0630: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x1F0630u;
    SET_GPR_U32(ctx, 31, 0x1F0638u);
    ctx->pc = 0x1F0634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0630u;
    // 0x1f0634: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x1F0630u, 0x1F0638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0638u;
label_1f0638:
    // 0x1f0638: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x1F0638u;
    SET_GPR_U32(ctx, 31, 0x1F0640u);
    ctx->pc = 0x1F063Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0638u;
    // 0x1f063c: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x1F0638u, 0x1F0640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0640u;
label_1f0640:
    // 0x1f0640: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x1F0640u;
    SET_GPR_U32(ctx, 31, 0x1F0648u);
    ctx->pc = 0x1F0644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0640u;
    // 0x1f0644: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x1F0640u, 0x1F0648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0648u;
label_1f0648:
    // 0x1f0648: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x1F0648u;
    SET_GPR_U32(ctx, 31, 0x1F0650u);
    ctx->pc = 0x1F064Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0648u;
    // 0x1f064c: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x1F0648u, 0x1F0650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0650u;
label_1f0650:
    // 0x1f0650: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1F0650u;
    {
        const bool branch_taken_0x1f0650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0650) {
            ctx->pc = 0x1F05F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f05f0;
        }
    }
    ctx->pc = 0x1F0658u;
label_1f0658:
    // 0x1f0658: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1F0658u;
    {
        const bool branch_taken_0x1f0658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F065Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0658u;
        // 0x1f065c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0658) {
            ctx->pc = 0x1F05F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f05f8;
        }
    }
    ctx->pc = 0x1F0660u;
label_1f0660:
    // 0x1f0660: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1F0660u;
    {
        const bool branch_taken_0x1f0660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0660u;
        // 0x1f0664: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0660) {
            ctx->pc = 0x1F05F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f05f8;
        }
    }
    ctx->pc = 0x1F0668u;
label_1f0668:
    // 0x1f0668: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1F0668u;
    {
        const bool branch_taken_0x1f0668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0668u;
        // 0x1f066c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0668) {
            ctx->pc = 0x1F05C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f05c0;
        }
    }
    ctx->pc = 0x1F0670u;
label_1f0670:
    // 0x1f0670: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x1F0670u;
    {
        const bool branch_taken_0x1f0670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0670u;
        // 0x1f0674: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0670) {
            ctx->pc = 0x1F05C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f05c0;
        }
    }
    ctx->pc = 0x1F0678u;
label_1f0678:
    // 0x1f0678: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1F0678u;
    {
        const bool branch_taken_0x1f0678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F067Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0678u;
        // 0x1f067c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0678) {
            ctx->pc = 0x1F0638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0638;
        }
    }
    ctx->pc = 0x1F0680u;
label_1f0680:
    // 0x1f0680: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x1F0680u;
    {
        const bool branch_taken_0x1f0680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0680u;
        // 0x1f0684: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0680) {
            ctx->pc = 0x1F05C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f05c0;
        }
    }
    ctx->pc = 0x1F0688u;
label_1f0688:
    // 0x1f0688: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x1F0688u;
    {
        const bool branch_taken_0x1f0688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F068Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0688u;
        // 0x1f068c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0688) {
            ctx->pc = 0x1F05C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f05c0;
        }
    }
    ctx->pc = 0x1F0690u;
label_1f0690:
    // 0x1f0690: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f0690u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0694: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x1F0694u;
    SET_GPR_U32(ctx, 31, 0x1F069Cu);
    ctx->pc = 0x1F0698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0694u;
    // 0x1f0698: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x1F0694u, 0x1F069Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F069Cu;
label_1f069c:
    // 0x1f069c: 0x32cf00ff  andi        $t7, $s6, 0xFF
    ctx->pc = 0x1f069cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
label_1f06a0:
    // 0x1f06a0: 0x11e0ffc7  beqz        $t7, . + 4 + (-0x39 << 2)
    ctx->pc = 0x1F06A0u;
    {
        const bool branch_taken_0x1f06a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F06A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F06A0u;
        // 0x1f06a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f06a0) {
            ctx->pc = 0x1F05C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f05c0;
        }
    }
    ctx->pc = 0x1F06A8u;
    // 0x1f06a8: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x1F06A8u;
    {
        const bool branch_taken_0x1f06a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f06a8) {
            ctx->pc = 0x1F0604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0604;
        }
    }
    ctx->pc = 0x1F06B0u;
label_1f06b0:
    // 0x1f06b0: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F06B0u;
    {
        const bool branch_taken_0x1f06b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F06B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F06B0u;
        // 0x1f06b4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f06b0) {
            ctx->pc = 0x1F069Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f069c;
        }
    }
    ctx->pc = 0x1F06B8u;
label_1f06b8:
    // 0x1f06b8: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x1F06B8u;
    {
        const bool branch_taken_0x1f06b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F06BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F06B8u;
        // 0x1f06bc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f06b8) {
            ctx->pc = 0x1F05C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f05c0;
        }
    }
    ctx->pc = 0x1F06C0u;
label_1f06c0:
    // 0x1f06c0: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x1F06C0u;
    {
        const bool branch_taken_0x1f06c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F06C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F06C0u;
        // 0x1f06c4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f06c0) {
            ctx->pc = 0x1F05C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f05c0;
        }
    }
    ctx->pc = 0x1F06C8u;
label_1f06c8:
    // 0x1f06c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f06c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f06cc: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x1F06CCu;
    SET_GPR_U32(ctx, 31, 0x1F06D4u);
    ctx->pc = 0x1F06D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F06CCu;
    // 0x1f06d0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x1F06CCu, 0x1F06D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F06D4u;
label_1f06d4:
    // 0x1f06d4: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1F06D4u;
    {
        const bool branch_taken_0x1f06d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F06D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F06D4u;
        // 0x1f06d8: 0x32af00ff  andi        $t7, $s5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f06d4) {
            ctx->pc = 0x1F06A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f06a0;
        }
    }
    ctx->pc = 0x1F06DCu;
label_1f06dc:
    // 0x1f06dc: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x1F06DCu;
    {
        const bool branch_taken_0x1f06dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F06E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F06DCu;
        // 0x1f06e0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f06dc) {
            ctx->pc = 0x1F06D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f06d4;
        }
    }
    ctx->pc = 0x1F06E4u;
    // 0x1f06e4: 0x0  nop
    ctx->pc = 0x1f06e4u;
    // NOP
    // 0x1f06e8: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1F06E8u;
    SET_GPR_U32(ctx, 31, 0x1F06F0u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1F06E8u, 0x1F06F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F06F0u;
label_1f06f0:
    // 0x1f06f0: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1F06F0u;
    SET_GPR_U32(ctx, 31, 0x1F06F8u);
    ctx->pc = 0x1F06F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F06F0u;
    // 0x1f06f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1F06F0u, 0x1F06F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F06F8u;
}
