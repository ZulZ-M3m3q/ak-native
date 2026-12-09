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

// Function: sub_00151860
// Address: 0x151860 - 0x151a40
void sub_00151860_0x151860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151860_0x151860");
#endif

    switch (ctx->pc) {
        case 0x151860u: goto label_151860;
        case 0x151864u: goto label_151864;
        case 0x151868u: goto label_151868;
        case 0x15186cu: goto label_15186c;
        case 0x151870u: goto label_151870;
        case 0x151874u: goto label_151874;
        case 0x151878u: goto label_151878;
        case 0x15187cu: goto label_15187c;
        case 0x151880u: goto label_151880;
        case 0x151884u: goto label_151884;
        case 0x151888u: goto label_151888;
        case 0x15188cu: goto label_15188c;
        case 0x151890u: goto label_151890;
        case 0x151894u: goto label_151894;
        case 0x151898u: goto label_151898;
        case 0x15189cu: goto label_15189c;
        case 0x1518a0u: goto label_1518a0;
        case 0x1518a4u: goto label_1518a4;
        case 0x1518a8u: goto label_1518a8;
        case 0x1518acu: goto label_1518ac;
        case 0x1518b0u: goto label_1518b0;
        case 0x1518b4u: goto label_1518b4;
        case 0x1518b8u: goto label_1518b8;
        case 0x1518bcu: goto label_1518bc;
        case 0x1518c0u: goto label_1518c0;
        case 0x1518c4u: goto label_1518c4;
        case 0x1518c8u: goto label_1518c8;
        case 0x1518ccu: goto label_1518cc;
        case 0x1518d0u: goto label_1518d0;
        case 0x1518d4u: goto label_1518d4;
        case 0x1518d8u: goto label_1518d8;
        case 0x1518dcu: goto label_1518dc;
        case 0x1518e0u: goto label_1518e0;
        case 0x1518e4u: goto label_1518e4;
        case 0x1518e8u: goto label_1518e8;
        case 0x1518ecu: goto label_1518ec;
        case 0x1518f0u: goto label_1518f0;
        case 0x1518f4u: goto label_1518f4;
        case 0x1518f8u: goto label_1518f8;
        case 0x1518fcu: goto label_1518fc;
        case 0x151900u: goto label_151900;
        case 0x151904u: goto label_151904;
        case 0x151908u: goto label_151908;
        case 0x15190cu: goto label_15190c;
        case 0x151910u: goto label_151910;
        case 0x151914u: goto label_151914;
        case 0x151918u: goto label_151918;
        case 0x15191cu: goto label_15191c;
        case 0x151920u: goto label_151920;
        case 0x151924u: goto label_151924;
        case 0x151928u: goto label_151928;
        case 0x15192cu: goto label_15192c;
        case 0x151930u: goto label_151930;
        case 0x151934u: goto label_151934;
        case 0x151938u: goto label_151938;
        case 0x15193cu: goto label_15193c;
        case 0x151940u: goto label_151940;
        case 0x151944u: goto label_151944;
        case 0x151948u: goto label_151948;
        case 0x15194cu: goto label_15194c;
        case 0x151950u: goto label_151950;
        case 0x151954u: goto label_151954;
        case 0x151958u: goto label_151958;
        case 0x15195cu: goto label_15195c;
        case 0x151960u: goto label_151960;
        case 0x151964u: goto label_151964;
        case 0x151968u: goto label_151968;
        case 0x15196cu: goto label_15196c;
        case 0x151970u: goto label_151970;
        case 0x151974u: goto label_151974;
        case 0x151978u: goto label_151978;
        case 0x15197cu: goto label_15197c;
        case 0x151980u: goto label_151980;
        case 0x151984u: goto label_151984;
        case 0x151988u: goto label_151988;
        case 0x15198cu: goto label_15198c;
        case 0x151990u: goto label_151990;
        case 0x151994u: goto label_151994;
        case 0x151998u: goto label_151998;
        case 0x15199cu: goto label_15199c;
        case 0x1519a0u: goto label_1519a0;
        case 0x1519a4u: goto label_1519a4;
        case 0x1519a8u: goto label_1519a8;
        case 0x1519acu: goto label_1519ac;
        case 0x1519b0u: goto label_1519b0;
        case 0x1519b4u: goto label_1519b4;
        case 0x1519b8u: goto label_1519b8;
        case 0x1519bcu: goto label_1519bc;
        case 0x1519c0u: goto label_1519c0;
        case 0x1519c4u: goto label_1519c4;
        case 0x1519c8u: goto label_1519c8;
        case 0x1519ccu: goto label_1519cc;
        case 0x1519d0u: goto label_1519d0;
        case 0x1519d4u: goto label_1519d4;
        case 0x1519d8u: goto label_1519d8;
        case 0x1519dcu: goto label_1519dc;
        case 0x1519e0u: goto label_1519e0;
        case 0x1519e4u: goto label_1519e4;
        case 0x1519e8u: goto label_1519e8;
        case 0x1519ecu: goto label_1519ec;
        case 0x1519f0u: goto label_1519f0;
        case 0x1519f4u: goto label_1519f4;
        case 0x1519f8u: goto label_1519f8;
        case 0x1519fcu: goto label_1519fc;
        case 0x151a00u: goto label_151a00;
        case 0x151a04u: goto label_151a04;
        case 0x151a08u: goto label_151a08;
        case 0x151a0cu: goto label_151a0c;
        case 0x151a10u: goto label_151a10;
        case 0x151a14u: goto label_151a14;
        case 0x151a18u: goto label_151a18;
        case 0x151a1cu: goto label_151a1c;
        case 0x151a20u: goto label_151a20;
        case 0x151a24u: goto label_151a24;
        case 0x151a28u: goto label_151a28;
        case 0x151a2cu: goto label_151a2c;
        case 0x151a30u: goto label_151a30;
        case 0x151a34u: goto label_151a34;
        case 0x151a38u: goto label_151a38;
        case 0x151a3cu: goto label_151a3c;
        default: break;
    }

    ctx->pc = 0x151860u;

label_151860:
    // 0x151860: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x151860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_151864:
    // 0x151864: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x151864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_151868:
    // 0x151868: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x151868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_15186c:
    // 0x15186c: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x15186cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
label_151870:
    // 0x151870: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x151870u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_151874:
    // 0x151874: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x151874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_151878:
    // 0x151878: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x151878u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_15187c:
    // 0x15187c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15187cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_151880:
    // 0x151880: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x151880u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_151884:
    // 0x151884: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x151884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_151888:
    // 0x151888: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x151888u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
label_15188c:
    // 0x15188c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15188cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_151890:
    // 0x151890: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x151890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_151894:
    // 0x151894: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x151894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_151898:
    // 0x151898: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x151898u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15189c:
    // 0x15189c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x15189cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_1518a0:
    // 0x1518a0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1518a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1518a4:
    // 0x1518a4: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1518a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1518a8:
    // 0x1518a8: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x1518a8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_1518ac:
    // 0x1518ac: 0xc059b40  jal         func_166D00
label_1518b0:
    if (ctx->pc == 0x1518B0u) {
        ctx->pc = 0x1518B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1518ACu;
        // 0x1518b0: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1518B4u;
        goto label_1518b4;
    }
    ctx->pc = 0x1518ACu;
    SET_GPR_U32(ctx, 31, 0x1518B4u);
    ctx->pc = 0x1518B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1518ACu;
    // 0x1518b0: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x1518ACu, 0x1518B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1518B4u;
label_1518b4:
    // 0x1518b4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1518b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1518b8:
    // 0x1518b8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1518b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1518bc:
    // 0x1518bc: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
label_1518c0:
    if (ctx->pc == 0x1518C0u) {
        ctx->pc = 0x1518C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1518BCu;
        // 0x1518c0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1518C4u;
        goto label_1518c4;
    }
    ctx->pc = 0x1518BCu;
    {
        const bool branch_taken_0x1518bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1518C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1518BCu;
        // 0x1518c0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1518bc) {
            ctx->pc = 0x151A34u;
            goto label_151a34;
        }
    }
    ctx->pc = 0x1518C4u;
label_1518c4:
    // 0x1518c4: 0x3c0f0015  lui         $t7, 0x15
    ctx->pc = 0x1518c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21 << 16));
label_1518c8:
    // 0x1518c8: 0x944d0006  lhu         $t5, 0x6($v0)
    ctx->pc = 0x1518c8u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
label_1518cc:
    // 0x1518cc: 0x25ef1b58  addiu       $t7, $t7, 0x1B58
    ctx->pc = 0x1518ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7000));
label_1518d0:
    // 0x1518d0: 0xac53003c  sw          $s3, 0x3C($v0)
    ctx->pc = 0x1518d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 19));
label_1518d4:
    // 0x1518d4: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x1518d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
label_1518d8:
    // 0x1518d8: 0x3c0e0015  lui         $t6, 0x15
    ctx->pc = 0x1518d8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)21 << 16));
label_1518dc:
    // 0x1518dc: 0x25ce1db8  addiu       $t6, $t6, 0x1DB8
    ctx->pc = 0x1518dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 7608));
label_1518e0:
    // 0x1518e0: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x1518e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
label_1518e4:
    // 0x1518e4: 0x3c0f0015  lui         $t7, 0x15
    ctx->pc = 0x1518e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21 << 16));
label_1518e8:
    // 0x1518e8: 0xac4e0024  sw          $t6, 0x24($v0)
    ctx->pc = 0x1518e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 14));
label_1518ec:
    // 0x1518ec: 0x31adfffe  andi        $t5, $t5, 0xFFFE
    ctx->pc = 0x1518ecu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65534);
label_1518f0:
    // 0x1518f0: 0x25ef1dc0  addiu       $t7, $t7, 0x1DC0
    ctx->pc = 0x1518f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7616));
label_1518f4:
    // 0x1518f4: 0xa44d0006  sh          $t5, 0x6($v0)
    ctx->pc = 0x1518f4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 13));
label_1518f8:
    // 0x1518f8: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1518f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
label_1518fc:
    // 0x1518fc: 0xac4f0020  sw          $t7, 0x20($v0)
    ctx->pc = 0x1518fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 15));
label_151900:
    // 0x151900: 0x8e049ef8  lw          $a0, -0x6108($s0)
    ctx->pc = 0x151900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942456)));
label_151904:
    // 0x151904: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x151904u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_151908:
    // 0x151908: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x151908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_15190c:
    // 0x15190c: 0x40f809  jalr        $v0
label_151910:
    if (ctx->pc == 0x151910u) {
        ctx->pc = 0x151914u;
        goto label_151914;
    }
    ctx->pc = 0x15190Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151914u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15190Cu, 0x151914u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151914u;
label_151914:
    // 0x151914: 0xae420040  sw          $v0, 0x40($s2)
    ctx->pc = 0x151914u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 2));
label_151918:
    // 0x151918: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x151918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_15191c:
    // 0x15191c: 0x8e049ef8  lw          $a0, -0x6108($s0)
    ctx->pc = 0x15191cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942456)));
label_151920:
    // 0x151920: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x151920u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_151924:
    // 0x151924: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x151924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_151928:
    // 0x151928: 0x40f809  jalr        $v0
label_15192c:
    if (ctx->pc == 0x15192Cu) {
        ctx->pc = 0x15192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151928u;
        // 0x15192c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151930u;
        goto label_151930;
    }
    ctx->pc = 0x151928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151930u);
        ctx->pc = 0x15192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151928u;
        // 0x15192c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151928u, 0x151930u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151930u;
label_151930:
    // 0x151930: 0x117842  srl         $t7, $s1, 1
    ctx->pc = 0x151930u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
label_151934:
    // 0x151934: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x151934u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
label_151938:
    // 0x151938: 0x32270001  andi        $a3, $s1, 0x1
    ctx->pc = 0x151938u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_15193c:
    // 0x15193c: 0xae540048  sw          $s4, 0x48($s2)
    ctx->pc = 0x15193cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 20));
label_151940:
    // 0x151940: 0xae55004c  sw          $s5, 0x4C($s2)
    ctx->pc = 0x151940u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 21));
label_151944:
    // 0x151944: 0xef3825  or          $a3, $a3, $t7
    ctx->pc = 0x151944u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 15));
label_151948:
    // 0x151948: 0x6200036  bltz        $s1, . + 4 + (0x36 << 2)
label_15194c:
    if (ctx->pc == 0x15194Cu) {
        ctx->pc = 0x15194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151948u;
        // 0x15194c: 0xae400050  sw          $zero, 0x50($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151950u;
        goto label_151950;
    }
    ctx->pc = 0x151948u;
    {
        const bool branch_taken_0x151948 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x15194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151948u;
        // 0x15194c: 0xae400050  sw          $zero, 0x50($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151948) {
            ctx->pc = 0x151A24u;
            goto label_151a24;
        }
    }
    ctx->pc = 0x151950u;
label_151950:
    // 0x151950: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x151950u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_151954:
    // 0x151954: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x151954u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_151958:
    // 0x151958: 0xae400058  sw          $zero, 0x58($s2)
    ctx->pc = 0x151958u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 0));
label_15195c:
    // 0x15195c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x15195cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_151960:
    // 0x151960: 0xe6400054  swc1        $f0, 0x54($s2)
    ctx->pc = 0x151960u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 84), bits); }
label_151964:
    // 0x151964: 0x25efad44  addiu       $t7, $t7, -0x52BC
    ctx->pc = 0x151964u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946116));
label_151968:
    // 0x151968: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x151968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_15196c:
    // 0x15196c: 0x265100c0  addiu       $s1, $s2, 0xC0
    ctx->pc = 0x15196cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 192));
label_151970:
    // 0x151970: 0xc6400058  lwc1        $f0, 0x58($s2)
    ctx->pc = 0x151970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_151974:
    // 0x151974: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x151974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_151978:
    // 0x151978: 0xe6410078  swc1        $f1, 0x78($s2)
    ctx->pc = 0x151978u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 120), bits); }
label_15197c:
    // 0x15197c: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x15197cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_151980:
    // 0x151980: 0xe6400068  swc1        $f0, 0x68($s2)
    ctx->pc = 0x151980u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 104), bits); }
label_151984:
    // 0x151984: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x151984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_151988:
    // 0x151988: 0xe6400064  swc1        $f0, 0x64($s2)
    ctx->pc = 0x151988u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 100), bits); }
label_15198c:
    // 0x15198c: 0x265001c0  addiu       $s0, $s2, 0x1C0
    ctx->pc = 0x15198cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 448));
label_151990:
    // 0x151990: 0xe6400060  swc1        $f0, 0x60($s2)
    ctx->pc = 0x151990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 96), bits); }
label_151994:
    // 0x151994: 0xe640005c  swc1        $f0, 0x5C($s2)
    ctx->pc = 0x151994u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 92), bits); }
label_151998:
    // 0x151998: 0xe6400070  swc1        $f0, 0x70($s2)
    ctx->pc = 0x151998u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 112), bits); }
label_15199c:
    // 0x15199c: 0xe640006c  swc1        $f0, 0x6C($s2)
    ctx->pc = 0x15199cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 108), bits); }
label_1519a0:
    // 0x1519a0: 0xc07ffb0  jal         func_1FFEC0
label_1519a4:
    if (ctx->pc == 0x1519A4u) {
        ctx->pc = 0x1519A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1519A0u;
        // 0x1519a4: 0xe6410074  swc1        $f1, 0x74($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 116), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1519A8u;
        goto label_1519a8;
    }
    ctx->pc = 0x1519A0u;
    SET_GPR_U32(ctx, 31, 0x1519A8u);
    ctx->pc = 0x1519A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1519A0u;
    // 0x1519a4: 0xe6410074  swc1        $f1, 0x74($s2) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 116), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1519A0u, 0x1519A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1519A8u;
label_1519a8:
    // 0x1519a8: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x1519a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_1519ac:
    // 0x1519ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1519acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1519b0:
    // 0x1519b0: 0xc07ffb0  jal         func_1FFEC0
label_1519b4:
    if (ctx->pc == 0x1519B4u) {
        ctx->pc = 0x1519B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1519B0u;
        // 0x1519b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1519B8u;
        goto label_1519b8;
    }
    ctx->pc = 0x1519B0u;
    SET_GPR_U32(ctx, 31, 0x1519B8u);
    ctx->pc = 0x1519B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1519B0u;
    // 0x1519b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1519B0u, 0x1519B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1519B8u;
label_1519b8:
    // 0x1519b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1519b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1519bc:
    // 0x1519bc: 0xc0805d4  jal         func_201750
label_1519c0:
    if (ctx->pc == 0x1519C0u) {
        ctx->pc = 0x1519C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1519BCu;
        // 0x1519c0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1519C4u;
        goto label_1519c4;
    }
    ctx->pc = 0x1519BCu;
    SET_GPR_U32(ctx, 31, 0x1519C4u);
    ctx->pc = 0x1519C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1519BCu;
    // 0x1519c0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1519BCu, 0x1519C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1519C4u;
label_1519c4:
    // 0x1519c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1519c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1519c8:
    // 0x1519c8: 0xc0805d4  jal         func_201750
label_1519cc:
    if (ctx->pc == 0x1519CCu) {
        ctx->pc = 0x1519CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1519C8u;
        // 0x1519cc: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1519D0u;
        goto label_1519d0;
    }
    ctx->pc = 0x1519C8u;
    SET_GPR_U32(ctx, 31, 0x1519D0u);
    ctx->pc = 0x1519CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1519C8u;
    // 0x1519cc: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1519C8u, 0x1519D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1519D0u;
label_1519d0:
    // 0x1519d0: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x1519d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
label_1519d4:
    // 0x1519d4: 0x8e4e0048  lw          $t6, 0x48($s2)
    ctx->pc = 0x1519d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_1519d8:
    // 0x1519d8: 0x25ef33c0  addiu       $t7, $t7, 0x33C0
    ctx->pc = 0x1519d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13248));
label_1519dc:
    // 0x1519dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1519dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1519e0:
    // 0x1519e0: 0xae4f0018  sw          $t7, 0x18($s2)
    ctx->pc = 0x1519e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 15));
label_1519e4:
    // 0x1519e4: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
label_1519e8:
    if (ctx->pc == 0x1519E8u) {
        ctx->pc = 0x1519E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1519E4u;
        // 0x1519e8: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1519ECu;
        goto label_1519ec;
    }
    ctx->pc = 0x1519E4u;
    {
        const bool branch_taken_0x1519e4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1519E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1519E4u;
        // 0x1519e8: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1519e4) {
            ctx->pc = 0x1519F4u;
            goto label_1519f4;
        }
    }
    ctx->pc = 0x1519ECu;
label_1519ec:
    // 0x1519ec: 0xc0545a4  jal         func_151690
label_1519f0:
    if (ctx->pc == 0x1519F0u) {
        ctx->pc = 0x1519F4u;
        goto label_1519f4;
    }
    ctx->pc = 0x1519ECu;
    SET_GPR_U32(ctx, 31, 0x1519F4u);
    ctx->pc = 0x151690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151690u, 0x1519ECu, 0x1519F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1519F4u;
label_1519f4:
    // 0x1519f4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1519f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1519f8:
    // 0x1519f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1519f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1519fc:
    // 0x1519fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1519fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_151a00:
    // 0x151a00: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x151a00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_151a04:
    // 0x151a04: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x151a04u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_151a08:
    // 0x151a08: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x151a08u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_151a0c:
    // 0x151a0c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x151a0cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_151a10:
    // 0x151a10: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x151a10u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_151a14:
    // 0x151a14: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x151a14u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_151a18:
    // 0x151a18: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x151a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_151a1c:
    // 0x151a1c: 0x3e00008  jr          $ra
label_151a20:
    if (ctx->pc == 0x151A20u) {
        ctx->pc = 0x151A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151A1Cu;
        // 0x151a20: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151A24u;
        goto label_151a24;
    }
    ctx->pc = 0x151A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151A1Cu;
        // 0x151a20: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151A24u;
label_151a24:
    // 0x151a24: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x151a24u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_151a28:
    // 0x151a28: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x151a28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_151a2c:
    // 0x151a2c: 0x1000ffca  b           . + 4 + (-0x36 << 2)
label_151a30:
    if (ctx->pc == 0x151A30u) {
        ctx->pc = 0x151A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151A2Cu;
        // 0x151a30: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x151A34u;
        goto label_151a34;
    }
    ctx->pc = 0x151A2Cu;
    {
        const bool branch_taken_0x151a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151A2Cu;
        // 0x151a30: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x151a2c) {
            ctx->pc = 0x151958u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151958;
        }
    }
    ctx->pc = 0x151A34u;
label_151a34:
    // 0x151a34: 0x1000fff0  b           . + 4 + (-0x10 << 2)
label_151a38:
    if (ctx->pc == 0x151A38u) {
        ctx->pc = 0x151A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151A34u;
        // 0x151a38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151A3Cu;
        goto label_151a3c;
    }
    ctx->pc = 0x151A34u;
    {
        const bool branch_taken_0x151a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151A34u;
        // 0x151a38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151a34) {
            ctx->pc = 0x1519F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1519f8;
        }
    }
    ctx->pc = 0x151A3Cu;
label_151a3c:
    // 0x151a3c: 0x0  nop
    ctx->pc = 0x151a3cu;
    // NOP
    ctx->pc = 0x151a40u;
}
