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

// Function: sub_0011F038
// Address: 0x11f038 - 0x11f580
void sub_0011F038_0x11f038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F038_0x11f038");
#endif

    switch (ctx->pc) {
        case 0x11f09cu: goto label_11f09c;
        case 0x11f0f0u: goto label_11f0f0;
        case 0x11f0f8u: goto label_11f0f8;
        case 0x11f118u: goto label_11f118;
        case 0x11f11cu: goto label_11f11c;
        case 0x11f120u: goto label_11f120;
        case 0x11f124u: goto label_11f124;
        case 0x11f150u: goto label_11f150;
        case 0x11f164u: goto label_11f164;
        case 0x11f17cu: goto label_11f17c;
        case 0x11f184u: goto label_11f184;
        case 0x11f1b8u: goto label_11f1b8;
        case 0x11f1c0u: goto label_11f1c0;
        case 0x11f1d8u: goto label_11f1d8;
        case 0x11f1e8u: goto label_11f1e8;
        case 0x11f214u: goto label_11f214;
        case 0x11f230u: goto label_11f230;
        case 0x11f244u: goto label_11f244;
        case 0x11f264u: goto label_11f264;
        case 0x11f278u: goto label_11f278;
        case 0x11f2a4u: goto label_11f2a4;
        case 0x11f2acu: goto label_11f2ac;
        case 0x11f2c4u: goto label_11f2c4;
        case 0x11f2d4u: goto label_11f2d4;
        case 0x11f2dcu: goto label_11f2dc;
        case 0x11f2e0u: goto label_11f2e0;
        case 0x11f2f0u: goto label_11f2f0;
        case 0x11f304u: goto label_11f304;
        case 0x11f30cu: goto label_11f30c;
        case 0x11f330u: goto label_11f330;
        case 0x11f34cu: goto label_11f34c;
        case 0x11f354u: goto label_11f354;
        case 0x11f35cu: goto label_11f35c;
        case 0x11f408u: goto label_11f408;
        case 0x11f420u: goto label_11f420;
        case 0x11f428u: goto label_11f428;
        case 0x11f434u: goto label_11f434;
        case 0x11f43cu: goto label_11f43c;
        case 0x11f44cu: goto label_11f44c;
        case 0x11f454u: goto label_11f454;
        case 0x11f468u: goto label_11f468;
        case 0x11f47cu: goto label_11f47c;
        case 0x11f484u: goto label_11f484;
        case 0x11f49cu: goto label_11f49c;
        case 0x11f4b4u: goto label_11f4b4;
        case 0x11f4bcu: goto label_11f4bc;
        case 0x11f4d4u: goto label_11f4d4;
        case 0x11f4f8u: goto label_11f4f8;
        case 0x11f500u: goto label_11f500;
        case 0x11f51cu: goto label_11f51c;
        case 0x11f530u: goto label_11f530;
        case 0x11f55cu: goto label_11f55c;
        case 0x11f570u: goto label_11f570;
        default: break;
    }

    ctx->pc = 0x11f038u;

    // 0x11f038: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11f038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11f03c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11f03cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11f040: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11f040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11f044: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11f044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11f048: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x11f048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x11f04c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11f04cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f050: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11f050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11f054: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x11f054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x11f058: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x11f058u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f05c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x11f05cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x11f060: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x11f060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x11f064: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x11f064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x11f068: 0x8deda080  lw          $t5, -0x5F80($t7)
    ctx->pc = 0x11f068u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x37A080u));
    // 0x11f06c: 0x8c8c0008  lw          $t4, 0x8($a0)
    ctx->pc = 0x11f06cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x11f070: 0x8daf0040  lw          $t7, 0x40($t5)
    ctx->pc = 0x11f070u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x11f074: 0x2d8e000c  sltiu       $t6, $t4, 0xC
    ctx->pc = 0x11f074u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x11f078: 0x11c00029  beqz        $t6, . + 4 + (0x29 << 2)
    ctx->pc = 0x11F078u;
    {
        const bool branch_taken_0x11f078 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F078u;
        // 0x11f07c: 0x25f20020  addiu       $s2, $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f078) {
            ctx->pc = 0x11F120u;
            goto label_11f120;
        }
    }
    ctx->pc = 0x11F080u;
    // 0x11f080: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x11f080u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x11f084: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x11f084u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x11f088: 0x25ce7778  addiu       $t6, $t6, 0x7778
    ctx->pc = 0x11f088u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 30584));
    // 0x11f08c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11f08cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11f090: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x11f090u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x11f094: 0x1a00008  jr          $t5
    ctx->pc = 0x11F094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x11F09Cu: goto label_11f09c;
            case 0x11F0FCu: goto label_11f0fc;
            case 0x11F120u: goto label_11f120;
            case 0x11F150u: goto label_11f150;
            case 0x11F184u: goto label_11f184;
            case 0x11F1C0u: goto label_11f1c0;
            case 0x11F1D8u: goto label_11f1d8;
            case 0x11F1F0u: goto label_11f1f0;
            case 0x11F530u: goto label_11f530;
            case 0x11F55Cu: goto label_11f55c;
            case 0x11F570u: goto label_11f570;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F094u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x11F09Cu;
label_11f09c:
    // 0x11f09c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11f09cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11f0a0: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x11f0a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11f0a4: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11f0a4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x11f0a8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x11f0a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11f0ac: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x11f0acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11f0b0: 0x25e40020  addiu       $a0, $t7, 0x20
    ctx->pc = 0x11f0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x11f0b4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x11f0b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11f0b8: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x11f0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
    // 0x11f0bc: 0xa1ee00f8  sb          $t6, 0xF8($t7)
    ctx->pc = 0x11f0bcu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 248), (uint8_t)GPR_U32(ctx, 14));
    // 0x11f0c0: 0xaded062c  sw          $t5, 0x62C($t7)
    ctx->pc = 0x11f0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 1580), GPR_U32(ctx, 13));
    // 0x11f0c4: 0xa1f00634  sb          $s0, 0x634($t7)
    ctx->pc = 0x11f0c4u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 1588), (uint8_t)GPR_U32(ctx, 16));
    // 0x11f0c8: 0xaded00e4  sw          $t5, 0xE4($t7)
    ctx->pc = 0x11f0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 228), GPR_U32(ctx, 13));
    // 0x11f0cc: 0xaded00e8  sw          $t5, 0xE8($t7)
    ctx->pc = 0x11f0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 232), GPR_U32(ctx, 13));
    // 0x11f0d0: 0xaded00ec  sw          $t5, 0xEC($t7)
    ctx->pc = 0x11f0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 236), GPR_U32(ctx, 13));
    // 0x11f0d4: 0xaded00f0  sw          $t5, 0xF0($t7)
    ctx->pc = 0x11f0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 240), GPR_U32(ctx, 13));
    // 0x11f0d8: 0xade000f4  sw          $zero, 0xF4($t7)
    ctx->pc = 0x11f0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 244), GPR_U32(ctx, 0));
    // 0x11f0dc: 0xaded0620  sw          $t5, 0x620($t7)
    ctx->pc = 0x11f0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 1568), GPR_U32(ctx, 13));
    // 0x11f0e0: 0xaded0624  sw          $t5, 0x624($t7)
    ctx->pc = 0x11f0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 1572), GPR_U32(ctx, 13));
    // 0x11f0e4: 0xaded0628  sw          $t5, 0x628($t7)
    ctx->pc = 0x11f0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 1576), GPR_U32(ctx, 13));
    // 0x11f0e8: 0xc044838  jal         func_1120E0
    ctx->pc = 0x11F0E8u;
    SET_GPR_U32(ctx, 31, 0x11F0F0u);
    ctx->pc = 0x11F0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F0E8u;
    // 0x11f0ec: 0xade00630  sw          $zero, 0x630($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 1584), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120E0u, 0x11F0E8u, 0x11F0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F0F0u;
label_11f0f0:
    // 0x11f0f0: 0xc0489a0  jal         func_122680
    ctx->pc = 0x11F0F0u;
    SET_GPR_U32(ctx, 31, 0x11F0F8u);
    ctx->pc = 0x11F0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F0F0u;
    // 0x11f0f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122680u, 0x11F0F0u, 0x11F0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F0F8u;
label_11f0f8:
    // 0x11f0f8: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x11f0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
label_11f0fc:
    // 0x11f0fc: 0x922f0000  lbu         $t7, 0x0($s1)
    ctx->pc = 0x11f0fcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x11f100: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x11F100u;
    {
        const bool branch_taken_0x11f100 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F100u;
        // 0x11f104: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f100) {
            ctx->pc = 0x11F120u;
            goto label_11f120;
        }
    }
    ctx->pc = 0x11F108u;
    // 0x11f108: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11f108u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942848)));
    // 0x11f10c: 0x8dc40040  lw          $a0, 0x40($t6)
    ctx->pc = 0x11f10cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11f110: 0xc0466b2  jal         func_119AC8
    ctx->pc = 0x11F110u;
    SET_GPR_U32(ctx, 31, 0x11F118u);
    ctx->pc = 0x11F114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F110u;
    // 0x11f114: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119AC8u, 0x11F110u, 0x11F118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F118u;
label_11f118:
    // 0x11f118: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11f118u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_11f11c:
    // 0x11f11c: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x11f11cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
label_11f120:
    // 0x11f120: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x11f120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_11f124:
    // 0x11f124: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11f124u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f128: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11f128u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11f12c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x11f12cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11f130: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11f130u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11f134: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x11f134u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11f138: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x11f138u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11f13c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x11f13cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x11f140: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x11f140u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11f144: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x11f144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x11f148: 0x3e00008  jr          $ra
    ctx->pc = 0x11F148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F148u;
        // 0x11f14c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F150u;
label_11f150:
    // 0x11f150: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11f150u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11f154: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11f154u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x11f158: 0x8dc40040  lw          $a0, 0x40($t6)
    ctx->pc = 0x11f158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11f15c: 0xc0468b2  jal         func_11A2C8
    ctx->pc = 0x11F15Cu;
    SET_GPR_U32(ctx, 31, 0x11F164u);
    ctx->pc = 0x11F160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F15Cu;
    // 0x11f160: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A2C8u, 0x11F15Cu, 0x11F164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F164u;
label_11f164:
    // 0x11f164: 0x8e4f0044  lw          $t7, 0x44($s2)
    ctx->pc = 0x11f164u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x11f168: 0x55e0ffec  bnel        $t7, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x11F168u;
    {
        const bool branch_taken_0x11f168 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f168) {
            ctx->pc = 0x11F16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F168u;
            // 0x11f16c: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F11Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f11c;
        }
    }
    ctx->pc = 0x11F170u;
    // 0x11f170: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11f170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f174: 0xc048d5e  jal         func_123578
    ctx->pc = 0x11F174u;
    SET_GPR_U32(ctx, 31, 0x11F17Cu);
    ctx->pc = 0x11F178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F174u;
    // 0x11f178: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x123578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123578u, 0x11F174u, 0x11F17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F17Cu;
label_11f17c:
    // 0x11f17c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x11F17Cu;
    {
        const bool branch_taken_0x11f17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F17Cu;
        // 0x11f180: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f17c) {
            ctx->pc = 0x11F11Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f11c;
        }
    }
    ctx->pc = 0x11F184u;
label_11f184:
    // 0x11f184: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11f184u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11f188: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11f188u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x11f18c: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x11f18cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11f190: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x11f190u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11f194: 0x8dac0010  lw          $t4, 0x10($t5)
    ctx->pc = 0x11f194u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x11f198: 0x158fffe0  bne         $t4, $t7, . + 4 + (-0x20 << 2)
    ctx->pc = 0x11F198u;
    {
        const bool branch_taken_0x11f198 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x11F19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F198u;
        // 0x11f19c: 0x240f0007  addiu       $t7, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f198) {
            ctx->pc = 0x11F11Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f11c;
        }
    }
    ctx->pc = 0x11F1A0u;
    // 0x11f1a0: 0x8e4f0044  lw          $t7, 0x44($s2)
    ctx->pc = 0x11f1a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x11f1a4: 0x55e0ffdd  bnel        $t7, $zero, . + 4 + (-0x23 << 2)
    ctx->pc = 0x11F1A4u;
    {
        const bool branch_taken_0x11f1a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f1a4) {
            ctx->pc = 0x11F1A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F1A4u;
            // 0x11f1a8: 0x240f0007  addiu       $t7, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F11Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f11c;
        }
    }
    ctx->pc = 0x11F1ACu;
    // 0x11f1ac: 0xa0800004  sb          $zero, 0x4($a0)
    ctx->pc = 0x11f1acu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f1b0: 0xc047bee  jal         func_11EFB8
    ctx->pc = 0x11F1B0u;
    SET_GPR_U32(ctx, 31, 0x11F1B8u);
    ctx->pc = 0x11F1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F1B0u;
    // 0x11f1b4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EFB8u, 0x11F1B0u, 0x11F1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F1B8u;
label_11f1b8:
    // 0x11f1b8: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x11F1B8u;
    {
        const bool branch_taken_0x11f1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F1B8u;
        // 0x11f1bc: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f1b8) {
            ctx->pc = 0x11F11Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f11c;
        }
    }
    ctx->pc = 0x11F1C0u;
label_11f1c0:
    // 0x11f1c0: 0x908f0004  lbu         $t7, 0x4($a0)
    ctx->pc = 0x11f1c0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x11f1c4: 0x11e0ffd6  beqz        $t7, . + 4 + (-0x2A << 2)
    ctx->pc = 0x11F1C4u;
    {
        const bool branch_taken_0x11f1c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F1C4u;
        // 0x11f1c8: 0x240f0007  addiu       $t7, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f1c4) {
            ctx->pc = 0x11F120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f120;
        }
    }
    ctx->pc = 0x11F1CCu;
    // 0x11f1cc: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x11F1CCu;
    {
        const bool branch_taken_0x11f1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F1CCu;
        // 0x11f1d0: 0xae2f0008  sw          $t7, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f1cc) {
            ctx->pc = 0x11F120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f120;
        }
    }
    ctx->pc = 0x11F1D4u;
    // 0x11f1d4: 0x0  nop
    ctx->pc = 0x11f1d4u;
    // NOP
label_11f1d8:
    // 0x11f1d8: 0xa0800002  sb          $zero, 0x2($a0)
    ctx->pc = 0x11f1d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f1dc: 0xa2200001  sb          $zero, 0x1($s1)
    ctx->pc = 0x11f1dcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f1e0: 0xc04b120  jal         func_12C480
    ctx->pc = 0x11F1E0u;
    SET_GPR_U32(ctx, 31, 0x11F1E8u);
    ctx->pc = 0x11F1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F1E0u;
    // 0x11f1e4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C480u, 0x11F1E0u, 0x11F1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F1E8u;
label_11f1e8:
    // 0x11f1e8: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x11f1e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11f1ec: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x11f1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
label_11f1f0:
    // 0x11f1f0: 0x922f0002  lbu         $t7, 0x2($s1)
    ctx->pc = 0x11f1f0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x11f1f4: 0x11e0ffca  beqz        $t7, . + 4 + (-0x36 << 2)
    ctx->pc = 0x11F1F4u;
    {
        const bool branch_taken_0x11f1f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F1F4u;
        // 0x11f1f8: 0x3c140038  lui         $s4, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f1f4) {
            ctx->pc = 0x11F120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f120;
        }
    }
    ctx->pc = 0x11F1FCu;
    // 0x11f1fc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x11f1fcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f200: 0x8e8fa080  lw          $t7, -0x5F80($s4)
    ctx->pc = 0x11f200u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294942848)));
    // 0x11f204: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x11f204u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f208: 0x8de40040  lw          $a0, 0x40($t7)
    ctx->pc = 0x11f208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x11f20c: 0xc044842  jal         func_112108
    ctx->pc = 0x11F20Cu;
    SET_GPR_U32(ctx, 31, 0x11F214u);
    ctx->pc = 0x11F210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F20Cu;
    // 0x11f210: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112108u, 0x11F20Cu, 0x11F214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F214u;
label_11f214:
    // 0x11f214: 0x8e8da080  lw          $t5, -0x5F80($s4)
    ctx->pc = 0x11f214u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294942848)));
    // 0x11f218: 0x8dae0040  lw          $t6, 0x40($t5)
    ctx->pc = 0x11f218u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x11f21c: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x11f21cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
    // 0x11f220: 0x55e0000a  bnel        $t7, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x11F220u;
    {
        const bool branch_taken_0x11f220 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f220) {
            ctx->pc = 0x11F224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F220u;
            // 0x11f224: 0x8dac0040  lw          $t4, 0x40($t5) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F24Cu;
            goto label_11f24c;
        }
    }
    ctx->pc = 0x11F228u;
    // 0x11f228: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x11F228u;
    SET_GPR_U32(ctx, 31, 0x11F230u);
    ctx->pc = 0x11F22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F228u;
    // 0x11f22c: 0x8dd010a8  lw          $s0, 0x10A8($t6) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11F228u, 0x11F230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F230u;
label_11f230:
    // 0x11f230: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x11f230u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x11f234: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11f234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f238: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11f238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f23c: 0xc040eea  jal         func_103BA8
    ctx->pc = 0x11F23Cu;
    SET_GPR_U32(ctx, 31, 0x11F244u);
    ctx->pc = 0x11F240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F23Cu;
    // 0x11f240: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BA8u, 0x11F23Cu, 0x11F244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F244u;
label_11f244:
    // 0x11f244: 0x8e8da080  lw          $t5, -0x5F80($s4)
    ctx->pc = 0x11f244u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294942848)));
    // 0x11f248: 0x8dac0040  lw          $t4, 0x40($t5)
    ctx->pc = 0x11f248u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
label_11f24c:
    // 0x11f24c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11f24cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11f250: 0x8d8e0064  lw          $t6, 0x64($t4)
    ctx->pc = 0x11f250u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 100)));
    // 0x11f254: 0x55cf000a  bnel        $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x11F254u;
    {
        const bool branch_taken_0x11f254 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x11f254) {
            ctx->pc = 0x11F258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F254u;
            // 0x11f258: 0x8dad0040  lw          $t5, 0x40($t5) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F280u;
            goto label_11f280;
        }
    }
    ctx->pc = 0x11F25Cu;
    // 0x11f25c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x11F25Cu;
    SET_GPR_U32(ctx, 31, 0x11F264u);
    ctx->pc = 0x11F260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F25Cu;
    // 0x11f260: 0x8d9010a8  lw          $s0, 0x10A8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11F25Cu, 0x11F264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F264u;
label_11f264:
    // 0x11f264: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x11f264u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x11f268: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11f268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f26c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11f26cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f270: 0xc040eea  jal         func_103BA8
    ctx->pc = 0x11F270u;
    SET_GPR_U32(ctx, 31, 0x11F278u);
    ctx->pc = 0x11F274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F270u;
    // 0x11f274: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BA8u, 0x11F270u, 0x11F278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F278u;
label_11f278:
    // 0x11f278: 0x8e8da080  lw          $t5, -0x5F80($s4)
    ctx->pc = 0x11f278u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294942848)));
    // 0x11f27c: 0x8dad0040  lw          $t5, 0x40($t5)
    ctx->pc = 0x11f27cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
label_11f280:
    // 0x11f280: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11f280u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11f284: 0x8dae0064  lw          $t6, 0x64($t5)
    ctx->pc = 0x11f284u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 100)));
    // 0x11f288: 0x15cf001e  bne         $t6, $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x11F288u;
    {
        const bool branch_taken_0x11f288 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x11f288) {
            ctx->pc = 0x11F304u;
            goto label_11f304;
        }
    }
    ctx->pc = 0x11F290u;
    // 0x11f290: 0x91af10a4  lbu         $t7, 0x10A4($t5)
    ctx->pc = 0x11f290u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 4260)));
    // 0x11f294: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x11F294u;
    {
        const bool branch_taken_0x11f294 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F294u;
        // 0x11f298: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f294) {
            ctx->pc = 0x11F2E0u;
            goto label_11f2e0;
        }
    }
    ctx->pc = 0x11F29Cu;
    // 0x11f29c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x11F29Cu;
    SET_GPR_U32(ctx, 31, 0x11F2A4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11F29Cu, 0x11F2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F2A4u;
label_11f2a4:
    // 0x11f2a4: 0xc040f7e  jal         func_103DF8
    ctx->pc = 0x11F2A4u;
    SET_GPR_U32(ctx, 31, 0x11F2ACu);
    ctx->pc = 0x11F2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F2A4u;
    // 0x11f2a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103DF8u, 0x11F2A4u, 0x11F2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F2ACu;
label_11f2ac:
    // 0x11f2ac: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x11f2acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11f2b0: 0x144f008f  bne         $v0, $t7, . + 4 + (0x8F << 2)
    ctx->pc = 0x11F2B0u;
    {
        const bool branch_taken_0x11f2b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x11F2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F2B0u;
        // 0x11f2b4: 0x8e8fa080  lw          $t7, -0x5F80($s4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294942848)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f2b0) {
            ctx->pc = 0x11F4F0u;
            goto label_11f4f0;
        }
    }
    ctx->pc = 0x11F2B8u;
    // 0x11f2b8: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x11f2b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x11f2bc: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x11F2BCu;
    SET_GPR_U32(ctx, 31, 0x11F2C4u);
    ctx->pc = 0x11F2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F2BCu;
    // 0x11f2c0: 0x8dd010a8  lw          $s0, 0x10A8($t6) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11F2BCu, 0x11F2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F2C4u;
label_11f2c4:
    // 0x11f2c4: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x11f2c4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x11f2c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11f2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f2cc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11f2ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f2d0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x11f2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_11f2d4:
    // 0x11f2d4: 0xc040eea  jal         func_103BA8
    ctx->pc = 0x11F2D4u;
    SET_GPR_U32(ctx, 31, 0x11F2DCu);
    ctx->pc = 0x103BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BA8u, 0x11F2D4u, 0x11F2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F2DCu;
label_11f2dc:
    // 0x11f2dc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11f2dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_11f2e0:
    // 0x11f2e0: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11f2e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942848)));
    // 0x11f2e4: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x11f2e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11f2e8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x11F2E8u;
    SET_GPR_U32(ctx, 31, 0x11F2F0u);
    ctx->pc = 0x11F2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F2E8u;
    // 0x11f2ec: 0x8db010a8  lw          $s0, 0x10A8($t5) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11F2E8u, 0x11F2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F2F0u;
label_11f2f0:
    // 0x11f2f0: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x11f2f0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x11f2f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11f2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f2f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11f2f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f2fc: 0xc040eea  jal         func_103BA8
    ctx->pc = 0x11F2FCu;
    SET_GPR_U32(ctx, 31, 0x11F304u);
    ctx->pc = 0x11F300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F2FCu;
    // 0x11f300: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BA8u, 0x11F2FCu, 0x11F304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F304u;
label_11f304:
    // 0x11f304: 0xc044828  jal         func_1120A0
    ctx->pc = 0x11F304u;
    SET_GPR_U32(ctx, 31, 0x11F30Cu);
    ctx->pc = 0x11F308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F304u;
    // 0x11f308: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x11F304u, 0x11F30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F30Cu;
label_11f30c:
    // 0x11f30c: 0x14400069  bnez        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x11F30Cu;
    {
        const bool branch_taken_0x11f30c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F30Cu;
        // 0x11f310: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f30c) {
            ctx->pc = 0x11F4B4u;
            goto label_11f4b4;
        }
    }
    ctx->pc = 0x11F314u;
    // 0x11f314: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11f314u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942848)));
    // 0x11f318: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x11f318u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11f31c: 0x25b00020  addiu       $s0, $t5, 0x20
    ctx->pc = 0x11f31cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x11f320: 0x8e0f1088  lw          $t7, 0x1088($s0)
    ctx->pc = 0x11f320u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4232)));
    // 0x11f324: 0x11e00049  beqz        $t7, . + 4 + (0x49 << 2)
    ctx->pc = 0x11F324u;
    {
        const bool branch_taken_0x11f324 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11f324) {
            ctx->pc = 0x11F44Cu;
            goto label_11f44c;
        }
    }
    ctx->pc = 0x11F32Cu;
    // 0x11f32c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x11f32cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11f330:
    // 0x11f330: 0x16c0ff7a  bnez        $s6, . + 4 + (-0x86 << 2)
    ctx->pc = 0x11F330u;
    {
        const bool branch_taken_0x11f330 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F330u;
        // 0x11f334: 0x240f000b  addiu       $t7, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f330) {
            ctx->pc = 0x11F11Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f11c;
        }
    }
    ctx->pc = 0x11F338u;
    // 0x11f338: 0x52a00006  beql        $s5, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x11F338u;
    {
        const bool branch_taken_0x11f338 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x11f338) {
            ctx->pc = 0x11F33Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F338u;
            // 0x11f33c: 0xa2200006  sb          $zero, 0x6($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F354u;
            goto label_11f354;
        }
    }
    ctx->pc = 0x11F340u;
    // 0x11f340: 0xa2200003  sb          $zero, 0x3($s1)
    ctx->pc = 0x11f340u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f344: 0xc04b3e2  jal         func_12CF88
    ctx->pc = 0x11F344u;
    SET_GPR_U32(ctx, 31, 0x11F34Cu);
    ctx->pc = 0x11F348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F344u;
    // 0x11f348: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CF88u, 0x11F344u, 0x11F34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F34Cu;
label_11f34c:
    // 0x11f34c: 0x1000ff73  b           . + 4 + (-0x8D << 2)
    ctx->pc = 0x11F34Cu;
    {
        const bool branch_taken_0x11f34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F34Cu;
        // 0x11f350: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f34c) {
            ctx->pc = 0x11F11Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f11c;
        }
    }
    ctx->pc = 0x11F354u;
label_11f354:
    // 0x11f354: 0xc044828  jal         func_1120A0
    ctx->pc = 0x11F354u;
    SET_GPR_U32(ctx, 31, 0x11F35Cu);
    ctx->pc = 0x11F358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F354u;
    // 0x11f358: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x11F354u, 0x11F35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F35Cu;
label_11f35c:
    // 0x11f35c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11F35Cu;
    {
        const bool branch_taken_0x11f35c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F35Cu;
        // 0x11f360: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f35c) {
            ctx->pc = 0x11F378u;
            goto label_11f378;
        }
    }
    ctx->pc = 0x11F364u;
    // 0x11f364: 0x8e4e0044  lw          $t6, 0x44($s2)
    ctx->pc = 0x11f364u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x11f368: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11f368u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11f36c: 0x11cf0002  beq         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x11F36Cu;
    {
        const bool branch_taken_0x11f36c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x11F370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F36Cu;
        // 0x11f370: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f36c) {
            ctx->pc = 0x11F378u;
            goto label_11f378;
        }
    }
    ctx->pc = 0x11F374u;
    // 0x11f374: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x11f374u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11f378:
    // 0x11f378: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x11f378u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x11f37c: 0x11e0002f  beqz        $t7, . + 4 + (0x2F << 2)
    ctx->pc = 0x11F37Cu;
    {
        const bool branch_taken_0x11f37c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F37Cu;
        // 0x11f380: 0x240c0006  addiu       $t4, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f37c) {
            ctx->pc = 0x11F43Cu;
            goto label_11f43c;
        }
    }
    ctx->pc = 0x11F384u;
    // 0x11f384: 0xa2200005  sb          $zero, 0x5($s1)
    ctx->pc = 0x11f384u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f388: 0x264e00c0  addiu       $t6, $s2, 0xC0
    ctx->pc = 0x11f388u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), 192));
    // 0x11f38c: 0x8dcf0140  lw          $t7, 0x140($t6)
    ctx->pc = 0x11f38cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 320)));
    // 0x11f390: 0x11ec0005  beq         $t7, $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x11F390u;
    {
        const bool branch_taken_0x11f390 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        ctx->pc = 0x11F394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F390u;
        // 0x11f394: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f390) {
            ctx->pc = 0x11F3A8u;
            goto label_11f3a8;
        }
    }
    ctx->pc = 0x11F398u;
    // 0x11f398: 0x8dcf0144  lw          $t7, 0x144($t6)
    ctx->pc = 0x11f398u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 324)));
    // 0x11f39c: 0x15ec0002  bne         $t7, $t4, . + 4 + (0x2 << 2)
    ctx->pc = 0x11F39Cu;
    {
        const bool branch_taken_0x11f39c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x11F3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F39Cu;
        // 0x11f3a0: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f39c) {
            ctx->pc = 0x11F3A8u;
            goto label_11f3a8;
        }
    }
    ctx->pc = 0x11F3A4u;
    // 0x11f3a4: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x11f3a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11f3a8:
    // 0x11f3a8: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x11f3a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x11f3ac: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x11F3ACu;
    {
        const bool branch_taken_0x11f3ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F3ACu;
        // 0x11f3b0: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f3ac) {
            ctx->pc = 0x11F3E0u;
            goto label_11f3e0;
        }
    }
    ctx->pc = 0x11F3B4u;
    // 0x11f3b4: 0x8dcf0140  lw          $t7, 0x140($t6)
    ctx->pc = 0x11f3b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 320)));
    // 0x11f3b8: 0x240d0007  addiu       $t5, $zero, 0x7
    ctx->pc = 0x11f3b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x11f3bc: 0x51ed0005  beql        $t7, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x11F3BCu;
    {
        const bool branch_taken_0x11f3bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x11f3bc) {
            ctx->pc = 0x11F3C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F3BCu;
            // 0x11f3c0: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F3D4u;
            goto label_11f3d4;
        }
    }
    ctx->pc = 0x11F3C4u;
    // 0x11f3c4: 0x8dcf0144  lw          $t7, 0x144($t6)
    ctx->pc = 0x11f3c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 324)));
    // 0x11f3c8: 0x15ed0002  bne         $t7, $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x11F3C8u;
    {
        const bool branch_taken_0x11f3c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x11F3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F3C8u;
        // 0x11f3cc: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f3c8) {
            ctx->pc = 0x11F3D4u;
            goto label_11f3d4;
        }
    }
    ctx->pc = 0x11F3D0u;
    // 0x11f3d0: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x11f3d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11f3d4:
    // 0x11f3d4: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x11f3d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x11f3d8: 0x51e00003  beql        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x11F3D8u;
    {
        const bool branch_taken_0x11f3d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11f3d8) {
            ctx->pc = 0x11F3DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F3D8u;
            // 0x11f3dc: 0x8e450040  lw          $a1, 0x40($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F3E8u;
            goto label_11f3e8;
        }
    }
    ctx->pc = 0x11F3E0u;
label_11f3e0:
    // 0x11f3e0: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x11f3e0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11f3e4: 0x8e450040  lw          $a1, 0x40($s2)
    ctx->pc = 0x11f3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
label_11f3e8:
    // 0x11f3e8: 0x54a00010  bnel        $a1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x11F3E8u;
    {
        const bool branch_taken_0x11f3e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f3e8) {
            ctx->pc = 0x11F3ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F3E8u;
            // 0x11f3ec: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F42Cu;
            goto label_11f42c;
        }
    }
    ctx->pc = 0x11F3F0u;
    // 0x11f3f0: 0x1180000d  beqz        $t4, . + 4 + (0xD << 2)
    ctx->pc = 0x11F3F0u;
    {
        const bool branch_taken_0x11f3f0 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F3F0u;
        // 0x11f3f4: 0x3c0d0038  lui         $t5, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f3f0) {
            ctx->pc = 0x11F428u;
            goto label_11f428;
        }
    }
    ctx->pc = 0x11F3F8u;
    // 0x11f3f8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11f3f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11f3fc: 0xa24f1084  sb          $t7, 0x1084($s2)
    ctx->pc = 0x11f3fcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4228), (uint8_t)GPR_U32(ctx, 15));
    // 0x11f400: 0x8dafa080  lw          $t7, -0x5F80($t5)
    ctx->pc = 0x11f400u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294942848)));
    // 0x11f404: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x11f404u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
label_11f408:
    // 0x11f408: 0x25ce0020  addiu       $t6, $t6, 0x20
    ctx->pc = 0x11f408u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
    // 0x11f40c: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x11f40cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
    // 0x11f410: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x11f410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f414: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x11f414u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x11f418: 0xc044854  jal         func_112150
    ctx->pc = 0x11F418u;
    SET_GPR_U32(ctx, 31, 0x11F420u);
    ctx->pc = 0x11F41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F418u;
    // 0x11f41c: 0xadcf0044  sw          $t7, 0x44($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 68), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112150u, 0x11F418u, 0x11F420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F420u;
label_11f420:
    // 0x11f420: 0x1000ff3e  b           . + 4 + (-0xC2 << 2)
    ctx->pc = 0x11F420u;
    {
        const bool branch_taken_0x11f420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F420u;
        // 0x11f424: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f420) {
            ctx->pc = 0x11F11Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f11c;
        }
    }
    ctx->pc = 0x11F428u;
label_11f428:
    // 0x11f428: 0x2ca50001  sltiu       $a1, $a1, 0x1
    ctx->pc = 0x11f428u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_11f42c:
    // 0x11f42c: 0xc04b630  jal         func_12D8C0
    ctx->pc = 0x11F42Cu;
    SET_GPR_U32(ctx, 31, 0x11F434u);
    ctx->pc = 0x11F430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F42Cu;
    // 0x11f430: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D8C0u, 0x11F42Cu, 0x11F434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F434u;
label_11f434:
    // 0x11f434: 0x1000ff39  b           . + 4 + (-0xC7 << 2)
    ctx->pc = 0x11F434u;
    {
        const bool branch_taken_0x11f434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F434u;
        // 0x11f438: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f434) {
            ctx->pc = 0x11F11Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f11c;
        }
    }
    ctx->pc = 0x11F43Cu;
label_11f43c:
    // 0x11f43c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11f43cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11f440: 0x8deda080  lw          $t5, -0x5F80($t7)
    ctx->pc = 0x11f440u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x37A080u));
    // 0x11f444: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x11F444u;
    {
        const bool branch_taken_0x11f444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F444u;
        // 0x11f448: 0x8dae0040  lw          $t6, 0x40($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f444) {
            ctx->pc = 0x11F408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f408;
        }
    }
    ctx->pc = 0x11F44Cu;
label_11f44c:
    // 0x11f44c: 0xc044828  jal         func_1120A0
    ctx->pc = 0x11F44Cu;
    SET_GPR_U32(ctx, 31, 0x11F454u);
    ctx->pc = 0x11F450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F44Cu;
    // 0x11f450: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x11F44Cu, 0x11F454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F454u;
label_11f454:
    // 0x11f454: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x11F454u;
    {
        const bool branch_taken_0x11f454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f454) {
            ctx->pc = 0x11F47Cu;
            goto label_11f47c;
        }
    }
    ctx->pc = 0x11F45Cu;
    // 0x11f45c: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x11f45cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x11f460: 0x29ef0002  slti        $t7, $t7, 0x2
    ctx->pc = 0x11f460u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x11f464: 0x39e40001  xori        $a0, $t7, 0x1
    ctx->pc = 0x11f464u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_11f468:
    // 0x11f468: 0x308f00ff  andi        $t7, $a0, 0xFF
    ctx->pc = 0x11f468u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x11f46c: 0x11e0ffb0  beqz        $t7, . + 4 + (-0x50 << 2)
    ctx->pc = 0x11F46Cu;
    {
        const bool branch_taken_0x11f46c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11f46c) {
            ctx->pc = 0x11F330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f330;
        }
    }
    ctx->pc = 0x11F474u;
    // 0x11f474: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x11F474u;
    {
        const bool branch_taken_0x11f474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F474u;
        // 0x11f478: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f474) {
            ctx->pc = 0x11F330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f330;
        }
    }
    ctx->pc = 0x11F47Cu;
label_11f47c:
    // 0x11f47c: 0xc04141c  jal         func_105070
    ctx->pc = 0x11F47Cu;
    SET_GPR_U32(ctx, 31, 0x11F484u);
    ctx->pc = 0x105070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105070u, 0x11F47Cu, 0x11F484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F484u;
label_11f484:
    // 0x11f484: 0x8e0f05a8  lw          $t7, 0x5A8($s0)
    ctx->pc = 0x11f484u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1448)));
    // 0x11f488: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11f488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11f48c: 0x15e2fff6  bne         $t7, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x11F48Cu;
    {
        const bool branch_taken_0x11f48c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 2));
        ctx->pc = 0x11F490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F48Cu;
        // 0x11f490: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f48c) {
            ctx->pc = 0x11F468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f468;
        }
    }
    ctx->pc = 0x11F494u;
    // 0x11f494: 0xc04141c  jal         func_105070
    ctx->pc = 0x11F494u;
    SET_GPR_U32(ctx, 31, 0x11F49Cu);
    ctx->pc = 0x105070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105070u, 0x11F494u, 0x11F49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F49Cu;
label_11f49c:
    // 0x11f49c: 0x8e0f0ae4  lw          $t7, 0xAE4($s0)
    ctx->pc = 0x11f49cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2788)));
    // 0x11f4a0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11f4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11f4a4: 0x11e2fff0  beq         $t7, $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x11F4A4u;
    {
        const bool branch_taken_0x11f4a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 2));
        ctx->pc = 0x11F4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F4A4u;
        // 0x11f4a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f4a4) {
            ctx->pc = 0x11F468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f468;
        }
    }
    ctx->pc = 0x11F4ACu;
    // 0x11f4ac: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x11F4ACu;
    {
        const bool branch_taken_0x11f4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F4ACu;
        // 0x11f4b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f4ac) {
            ctx->pc = 0x11F468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f468;
        }
    }
    ctx->pc = 0x11F4B4u;
label_11f4b4:
    // 0x11f4b4: 0xc04141c  jal         func_105070
    ctx->pc = 0x11F4B4u;
    SET_GPR_U32(ctx, 31, 0x11F4BCu);
    ctx->pc = 0x105070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105070u, 0x11F4B4u, 0x11F4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F4BCu;
label_11f4bc:
    // 0x11f4bc: 0x8e4f05a8  lw          $t7, 0x5A8($s2)
    ctx->pc = 0x11f4bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1448)));
    // 0x11f4c0: 0x1e2782a  slt         $t7, $t7, $v0
    ctx->pc = 0x11f4c0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x11f4c4: 0x51e0ff9a  beql        $t7, $zero, . + 4 + (-0x66 << 2)
    ctx->pc = 0x11F4C4u;
    {
        const bool branch_taken_0x11f4c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11f4c4) {
            ctx->pc = 0x11F4C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F4C4u;
            // 0x11f4c8: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f330;
        }
    }
    ctx->pc = 0x11F4CCu;
    // 0x11f4cc: 0xc04141c  jal         func_105070
    ctx->pc = 0x11F4CCu;
    SET_GPR_U32(ctx, 31, 0x11F4D4u);
    ctx->pc = 0x105070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105070u, 0x11F4CCu, 0x11F4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F4D4u;
label_11f4d4:
    // 0x11f4d4: 0x8e4f0ae4  lw          $t7, 0xAE4($s2)
    ctx->pc = 0x11f4d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2788)));
    // 0x11f4d8: 0x1e2782a  slt         $t7, $t7, $v0
    ctx->pc = 0x11f4d8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x11f4dc: 0x15e0ff94  bnez        $t7, . + 4 + (-0x6C << 2)
    ctx->pc = 0x11F4DCu;
    {
        const bool branch_taken_0x11f4dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f4dc) {
            ctx->pc = 0x11F330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f330;
        }
    }
    ctx->pc = 0x11F4E4u;
    // 0x11f4e4: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x11F4E4u;
    {
        const bool branch_taken_0x11f4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F4E4u;
        // 0x11f4e8: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f4e4) {
            ctx->pc = 0x11F330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f330;
        }
    }
    ctx->pc = 0x11F4ECu;
    // 0x11f4ec: 0x0  nop
    ctx->pc = 0x11f4ecu;
    // NOP
label_11f4f0:
    // 0x11f4f0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x11F4F0u;
    SET_GPR_U32(ctx, 31, 0x11F4F8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11F4F0u, 0x11F4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F4F8u;
label_11f4f8:
    // 0x11f4f8: 0xc040f7e  jal         func_103DF8
    ctx->pc = 0x11F4F8u;
    SET_GPR_U32(ctx, 31, 0x11F500u);
    ctx->pc = 0x11F4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F4F8u;
    // 0x11f4fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103DF8u, 0x11F4F8u, 0x11F500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F500u;
label_11f500:
    // 0x11f500: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x11f500u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11f504: 0x144fff76  bne         $v0, $t7, . + 4 + (-0x8A << 2)
    ctx->pc = 0x11F504u;
    {
        const bool branch_taken_0x11f504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x11F508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F504u;
        // 0x11f508: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f504) {
            ctx->pc = 0x11F2E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f2e0;
        }
    }
    ctx->pc = 0x11F50Cu;
    // 0x11f50c: 0x8e8fa080  lw          $t7, -0x5F80($s4)
    ctx->pc = 0x11f50cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294942848)));
    // 0x11f510: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x11f510u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x11f514: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x11F514u;
    SET_GPR_U32(ctx, 31, 0x11F51Cu);
    ctx->pc = 0x11F518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F514u;
    // 0x11f518: 0x8dd010a8  lw          $s0, 0x10A8($t6) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11F514u, 0x11F51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F51Cu;
label_11f51c:
    // 0x11f51c: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x11f51cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x11f520: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11f520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f524: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11f524u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f528: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
    ctx->pc = 0x11F528u;
    {
        const bool branch_taken_0x11f528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F528u;
        // 0x11f52c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f528) {
            ctx->pc = 0x11F2D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f2d4;
        }
    }
    ctx->pc = 0x11F530u;
label_11f530:
    // 0x11f530: 0x908f0005  lbu         $t7, 0x5($a0)
    ctx->pc = 0x11f530u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x11f534: 0x51e0fefb  beql        $t7, $zero, . + 4 + (-0x105 << 2)
    ctx->pc = 0x11F534u;
    {
        const bool branch_taken_0x11f534 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11f534) {
            ctx->pc = 0x11F538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F534u;
            // 0x11f538: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f124;
        }
    }
    ctx->pc = 0x11F53Cu;
    // 0x11f53c: 0x908f0006  lbu         $t7, 0x6($a0)
    ctx->pc = 0x11f53cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x11f540: 0x51e0ffbe  beql        $t7, $zero, . + 4 + (-0x42 << 2)
    ctx->pc = 0x11F540u;
    {
        const bool branch_taken_0x11f540 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11f540) {
            ctx->pc = 0x11F544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F540u;
            // 0x11f544: 0xa2401084  sb          $zero, 0x1084($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 4228), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F43Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f43c;
        }
    }
    ctx->pc = 0x11F548u;
    // 0x11f548: 0x8e4e1080  lw          $t6, 0x1080($s2)
    ctx->pc = 0x11f548u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4224)));
    // 0x11f54c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11f54cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11f550: 0xa24f1084  sb          $t7, 0x1084($s2)
    ctx->pc = 0x11f550u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4228), (uint8_t)GPR_U32(ctx, 15));
    // 0x11f554: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x11F554u;
    {
        const bool branch_taken_0x11f554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F554u;
        // 0x11f558: 0xae4e107c  sw          $t6, 0x107C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4220), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f554) {
            ctx->pc = 0x11F43Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f43c;
        }
    }
    ctx->pc = 0x11F55Cu;
label_11f55c:
    // 0x11f55c: 0x908f0003  lbu         $t7, 0x3($a0)
    ctx->pc = 0x11f55cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x11f560: 0x11e0feef  beqz        $t7, . + 4 + (-0x111 << 2)
    ctx->pc = 0x11F560u;
    {
        const bool branch_taken_0x11f560 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F560u;
        // 0x11f564: 0x240f000b  addiu       $t7, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f560) {
            ctx->pc = 0x11F120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f120;
        }
    }
    ctx->pc = 0x11F568u;
    // 0x11f568: 0x1000feed  b           . + 4 + (-0x113 << 2)
    ctx->pc = 0x11F568u;
    {
        const bool branch_taken_0x11f568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F568u;
        // 0x11f56c: 0xae2f0008  sw          $t7, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f568) {
            ctx->pc = 0x11F120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f120;
        }
    }
    ctx->pc = 0x11F570u;
label_11f570:
    // 0x11f570: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11f570u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11f574: 0x1000feea  b           . + 4 + (-0x116 << 2)
    ctx->pc = 0x11F574u;
    {
        const bool branch_taken_0x11f574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F574u;
        // 0x11f578: 0xac8f000c  sw          $t7, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f574) {
            ctx->pc = 0x11F120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f120;
        }
    }
    ctx->pc = 0x11F57Cu;
    // 0x11f57c: 0x0  nop
    ctx->pc = 0x11f57cu;
    // NOP
    ctx->pc = 0x11f580u;
}
