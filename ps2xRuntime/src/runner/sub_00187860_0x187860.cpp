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

// Function: sub_00187860
// Address: 0x187860 - 0x187fd8
void sub_00187860_0x187860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00187860_0x187860");
#endif

    switch (ctx->pc) {
        case 0x187898u: goto label_187898;
        case 0x1878a0u: goto label_1878a0;
        case 0x1878b8u: goto label_1878b8;
        case 0x1878c8u: goto label_1878c8;
        case 0x1878e0u: goto label_1878e0;
        case 0x187900u: goto label_187900;
        case 0x187968u: goto label_187968;
        case 0x18798cu: goto label_18798c;
        case 0x187998u: goto label_187998;
        case 0x1879a8u: goto label_1879a8;
        case 0x1879c4u: goto label_1879c4;
        case 0x1879dcu: goto label_1879dc;
        case 0x1879f4u: goto label_1879f4;
        case 0x187a00u: goto label_187a00;
        case 0x187a4cu: goto label_187a4c;
        case 0x187a68u: goto label_187a68;
        case 0x187a70u: goto label_187a70;
        case 0x187a80u: goto label_187a80;
        case 0x187aa0u: goto label_187aa0;
        case 0x187ab0u: goto label_187ab0;
        case 0x187ac8u: goto label_187ac8;
        case 0x187ad0u: goto label_187ad0;
        case 0x187b20u: goto label_187b20;
        case 0x187b3cu: goto label_187b3c;
        case 0x187b44u: goto label_187b44;
        case 0x187b54u: goto label_187b54;
        case 0x187b74u: goto label_187b74;
        case 0x187b84u: goto label_187b84;
        case 0x187b9cu: goto label_187b9c;
        case 0x187ba8u: goto label_187ba8;
        case 0x187bf8u: goto label_187bf8;
        case 0x187c14u: goto label_187c14;
        case 0x187c1cu: goto label_187c1c;
        case 0x187c2cu: goto label_187c2c;
        case 0x187c4cu: goto label_187c4c;
        case 0x187c5cu: goto label_187c5c;
        case 0x187c74u: goto label_187c74;
        case 0x187cb8u: goto label_187cb8;
        case 0x187cd0u: goto label_187cd0;
        case 0x187cecu: goto label_187cec;
        case 0x187d08u: goto label_187d08;
        case 0x187d28u: goto label_187d28;
        case 0x187d60u: goto label_187d60;
        case 0x187d78u: goto label_187d78;
        case 0x187d94u: goto label_187d94;
        case 0x187db4u: goto label_187db4;
        case 0x187e10u: goto label_187e10;
        case 0x187e28u: goto label_187e28;
        case 0x187e44u: goto label_187e44;
        case 0x187e60u: goto label_187e60;
        case 0x187e80u: goto label_187e80;
        case 0x187eb8u: goto label_187eb8;
        case 0x187ed0u: goto label_187ed0;
        case 0x187eecu: goto label_187eec;
        case 0x187f0cu: goto label_187f0c;
        case 0x187f68u: goto label_187f68;
        case 0x187f80u: goto label_187f80;
        case 0x187f9cu: goto label_187f9c;
        case 0x187fb8u: goto label_187fb8;
        default: break;
    }

    ctx->pc = 0x187860u;

    // 0x187860: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x187860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x187864: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x187864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x187868: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x187868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x18786c: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x18786cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x187870: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x187870u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x187874: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x187874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x187878: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x187878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x18787c: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x18787cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x187880: 0x2e2f0040  sltiu       $t7, $s1, 0x40
    ctx->pc = 0x187880u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x187884: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x187884u;
    {
        const bool branch_taken_0x187884 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x187888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187884u;
        // 0x187888: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187884) {
            ctx->pc = 0x1878E4u;
            goto label_1878e4;
        }
    }
    ctx->pc = 0x18788Cu;
    // 0x18788c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x18788cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187890: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x187890u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x187894: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x187894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_187898:
    // 0x187898: 0xc060ed2  jal         func_183B48
    ctx->pc = 0x187898u;
    SET_GPR_U32(ctx, 31, 0x1878A0u);
    ctx->pc = 0x18789Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187898u;
    // 0x18789c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B48u, 0x187898u, 0x1878A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1878A0u;
label_1878a0:
    // 0x1878a0: 0x97af004e  lhu         $t7, 0x4E($sp)
    ctx->pc = 0x1878a0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x1878a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1878a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1878a8: 0x15f10007  bne         $t7, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1878A8u;
    {
        const bool branch_taken_0x1878a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x1878ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1878A8u;
        // 0x1878ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1878a8) {
            ctx->pc = 0x1878C8u;
            goto label_1878c8;
        }
    }
    ctx->pc = 0x1878B0u;
    // 0x1878b0: 0xc061ff6  jal         func_187FD8
    ctx->pc = 0x1878B0u;
    SET_GPR_U32(ctx, 31, 0x1878B8u);
    ctx->pc = 0x187FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187FD8u, 0x1878B0u, 0x1878B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1878B8u;
label_1878b8:
    // 0x1878b8: 0x2137804  sllv        $t7, $s3, $s0
    ctx->pc = 0x1878b8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), GPR_U32(ctx, 16) & 0x1F));
    // 0x1878bc: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x1878bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1878c0: 0xc062a26  jal         func_18A898
    ctx->pc = 0x1878C0u;
    SET_GPR_U32(ctx, 31, 0x1878C8u);
    ctx->pc = 0x1878C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1878C0u;
    // 0x1878c4: 0x1f29025  or          $s2, $t7, $s2 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 15) | GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A898u, 0x1878C0u, 0x1878C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1878C8u;
label_1878c8:
    // 0x1878c8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1878c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1878cc: 0x2a0f0030  slti        $t7, $s0, 0x30
    ctx->pc = 0x1878ccu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x1878d0: 0x15e0fff1  bnez        $t7, . + 4 + (-0xF << 2)
    ctx->pc = 0x1878D0u;
    {
        const bool branch_taken_0x1878d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1878D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1878D0u;
        // 0x1878d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1878d0) {
            ctx->pc = 0x187898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187898;
        }
    }
    ctx->pc = 0x1878D8u;
    // 0x1878d8: 0xc061de0  jal         func_187780
    ctx->pc = 0x1878D8u;
    SET_GPR_U32(ctx, 31, 0x1878E0u);
    ctx->pc = 0x1878DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1878D8u;
    // 0x1878dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187780u, 0x1878D8u, 0x1878E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1878E0u;
label_1878e0:
    // 0x1878e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1878e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1878e4:
    // 0x1878e4: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x1878e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1878e8: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x1878e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1878ec: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x1878ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1878f0: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x1878f0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1878f4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1878f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1878f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1878F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1878FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1878F8u;
        // 0x1878fc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1878F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187900u;
label_187900:
    // 0x187900: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x187900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x187904: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x187904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x187908: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x187908u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x18790c: 0x3442001a  ori         $v0, $v0, 0x1A
    ctx->pc = 0x18790cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
    // 0x187910: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x187910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x187914: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x187914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x187918: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x187918u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x18791c: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x18791cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x187920: 0x69c00  sll         $s3, $a2, 16
    ctx->pc = 0x187920u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x187924: 0x5a400  sll         $s4, $a1, 16
    ctx->pc = 0x187924u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x187928: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x187928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x18792c: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x18792cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x187930: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x187930u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187934: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x187934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
    // 0x187938: 0x14a403  sra         $s4, $s4, 16
    ctx->pc = 0x187938u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 20), 16));
    // 0x18793c: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x18793Cu;
    {
        const bool branch_taken_0x18793c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x187940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18793Cu;
        // 0x187940: 0x139c03  sra         $s3, $s3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18793c) {
            ctx->pc = 0x187968u;
            goto label_187968;
        }
    }
    ctx->pc = 0x187944u;
    // 0x187944: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x187944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x187948: 0x8f8f9b40  lw          $t7, -0x64C0($gp)
    ctx->pc = 0x187948u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941504)));
    // 0x18794c: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x18794cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x187950: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x187950u;
    {
        const bool branch_taken_0x187950 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x187954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187950u;
        // 0x187954: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187950) {
            ctx->pc = 0x187964u;
            goto label_187964;
        }
    }
    ctx->pc = 0x187958u;
    // 0x187958: 0x5480000c  bnel        $a0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x187958u;
    {
        const bool branch_taken_0x187958 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x187958) {
            ctx->pc = 0x18795Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x187958u;
            // 0x18795c: 0xe62c0010  swc1        $f12, 0x10($s1) (Delay Slot)
            { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x18798Cu;
            goto label_18798c;
        }
    }
    ctx->pc = 0x187960u;
    // 0x187960: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x187960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_187964:
    // 0x187964: 0x34420014  ori         $v0, $v0, 0x14
    ctx->pc = 0x187964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
label_187968:
    // 0x187968: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x187968u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18796c: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x18796cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x187970: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x187970u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x187974: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x187974u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x187978: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x187978u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x18797c: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x18797cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x187980: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x187980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x187984: 0x3e00008  jr          $ra
    ctx->pc = 0x187984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187984u;
        // 0x187988: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18798Cu;
label_18798c:
    // 0x18798c: 0xa6340014  sh          $s4, 0x14($s1)
    ctx->pc = 0x18798cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 20));
    // 0x187990: 0xc060fd4  jal         func_183F50
    ctx->pc = 0x187990u;
    SET_GPR_U32(ctx, 31, 0x187998u);
    ctx->pc = 0x187994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187990u;
    // 0x187994: 0xa633001c  sh          $s3, 0x1C($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F50u, 0x187990u, 0x187998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187998u;
label_187998:
    // 0x187998: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x187998u;
    {
        const bool branch_taken_0x187998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18799Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187998u;
        // 0x18799c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187998) {
            ctx->pc = 0x1879ECu;
            goto label_1879ec;
        }
    }
    ctx->pc = 0x1879A0u;
    // 0x1879a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1879a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1879a4: 0x2127817  dsrav       $t7, $s2, $s0
    ctx->pc = 0x1879a4u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 18) >> (GPR_U32(ctx, 16) & 0x3F));
label_1879a8:
    // 0x1879a8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1879a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1879ac: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1879acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1879b0: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1879b0u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1879b4: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1879B4u;
    {
        const bool branch_taken_0x1879b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1879B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1879B4u;
        // 0x1879b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1879b4) {
            ctx->pc = 0x1879DCu;
            goto label_1879dc;
        }
    }
    ctx->pc = 0x1879BCu;
    // 0x1879bc: 0xc060ed2  jal         func_183B48
    ctx->pc = 0x1879BCu;
    SET_GPR_U32(ctx, 31, 0x1879C4u);
    ctx->pc = 0x1879C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1879BCu;
    // 0x1879c0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B48u, 0x1879BCu, 0x1879C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1879C4u;
label_1879c4:
    // 0x1879c4: 0xe7b40058  swc1        $f20, 0x58($sp)
    ctx->pc = 0x1879c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1879c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1879c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1879cc: 0xa7b4005c  sh          $s4, 0x5C($sp)
    ctx->pc = 0x1879ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 92), (uint16_t)GPR_U32(ctx, 20));
    // 0x1879d0: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x1879d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1879d4: 0xc060ea8  jal         func_183AA0
    ctx->pc = 0x1879D4u;
    SET_GPR_U32(ctx, 31, 0x1879DCu);
    ctx->pc = 0x1879D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1879D4u;
    // 0x1879d8: 0xa7b30064  sh          $s3, 0x64($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183AA0u, 0x1879D4u, 0x1879DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1879DCu;
label_1879dc:
    // 0x1879dc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1879dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1879e0: 0x2a0f0030  slti        $t7, $s0, 0x30
    ctx->pc = 0x1879e0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x1879e4: 0x15e0fff0  bnez        $t7, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1879E4u;
    {
        const bool branch_taken_0x1879e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1879E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1879E4u;
        // 0x1879e8: 0x2127817  dsrav       $t7, $s2, $s0 (Delay Slot)
        SET_GPR_S64(ctx, 15, GPR_S64(ctx, 18) >> (GPR_U32(ctx, 16) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1879e4) {
            ctx->pc = 0x1879A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1879a8;
        }
    }
    ctx->pc = 0x1879ECu;
label_1879ec:
    // 0x1879ec: 0xc062a18  jal         func_18A860
    ctx->pc = 0x1879ECu;
    SET_GPR_U32(ctx, 31, 0x1879F4u);
    ctx->pc = 0x1879F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1879ECu;
    // 0x1879f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A860u, 0x1879ECu, 0x1879F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1879F4u;
label_1879f4:
    // 0x1879f4: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x1879F4u;
    {
        const bool branch_taken_0x1879f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1879F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1879F4u;
        // 0x1879f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1879f4) {
            ctx->pc = 0x187968u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187968;
        }
    }
    ctx->pc = 0x1879FCu;
    // 0x1879fc: 0x0  nop
    ctx->pc = 0x1879fcu;
    // NOP
label_187a00:
    // 0x187a00: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x187a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x187a04: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x187a04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x187a08: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x187a08u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x187a0c: 0x3442001a  ori         $v0, $v0, 0x1A
    ctx->pc = 0x187a0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
    // 0x187a10: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x187a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x187a14: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x187a14u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x187a18: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x187a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x187a1c: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x187a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x187a20: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x187a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
    // 0x187a24: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x187A24u;
    {
        const bool branch_taken_0x187a24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x187A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187A24u;
        // 0x187a28: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187a24) {
            ctx->pc = 0x187A4Cu;
            goto label_187a4c;
        }
    }
    ctx->pc = 0x187A2Cu;
    // 0x187a2c: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x187a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x187a30: 0x8f8f9b40  lw          $t7, -0x64C0($gp)
    ctx->pc = 0x187a30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941504)));
    // 0x187a34: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x187a34u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x187a38: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x187A38u;
    {
        const bool branch_taken_0x187a38 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x187A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187A38u;
        // 0x187a3c: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187a38) {
            ctx->pc = 0x187A48u;
            goto label_187a48;
        }
    }
    ctx->pc = 0x187A40u;
    // 0x187a40: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x187A40u;
    {
        const bool branch_taken_0x187a40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x187a40) {
            ctx->pc = 0x187A68u;
            goto label_187a68;
        }
    }
    ctx->pc = 0x187A48u;
label_187a48:
    // 0x187a48: 0x34420014  ori         $v0, $v0, 0x14
    ctx->pc = 0x187a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
label_187a4c:
    // 0x187a4c: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x187a4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x187a50: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x187a50u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x187a54: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x187a54u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x187a58: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x187a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x187a5c: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x187a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x187a60: 0x3e00008  jr          $ra
    ctx->pc = 0x187A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187A60u;
        // 0x187a64: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187A68u;
label_187a68:
    // 0x187a68: 0xc060fd4  jal         func_183F50
    ctx->pc = 0x187A68u;
    SET_GPR_U32(ctx, 31, 0x187A70u);
    ctx->pc = 0x187A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187A68u;
    // 0x187a6c: 0xe62c0010  swc1        $f12, 0x10($s1) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x183F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F50u, 0x187A68u, 0x187A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187A70u;
label_187a70:
    // 0x187a70: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x187A70u;
    {
        const bool branch_taken_0x187a70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x187A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187A70u;
        // 0x187a74: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187a70) {
            ctx->pc = 0x187AC0u;
            goto label_187ac0;
        }
    }
    ctx->pc = 0x187A78u;
    // 0x187a78: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x187a78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187a7c: 0x2127817  dsrav       $t7, $s2, $s0
    ctx->pc = 0x187a7cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 18) >> (GPR_U32(ctx, 16) & 0x3F));
label_187a80:
    // 0x187a80: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x187a80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x187a84: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x187a84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x187a88: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x187a88u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x187a8c: 0x51e00009  beql        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x187A8Cu;
    {
        const bool branch_taken_0x187a8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x187a8c) {
            ctx->pc = 0x187A90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x187A8Cu;
            // 0x187a90: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x187AB4u;
            goto label_187ab4;
        }
    }
    ctx->pc = 0x187A94u;
    // 0x187a94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x187a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187a98: 0xc060ed2  jal         func_183B48
    ctx->pc = 0x187A98u;
    SET_GPR_U32(ctx, 31, 0x187AA0u);
    ctx->pc = 0x187A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187A98u;
    // 0x187a9c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B48u, 0x187A98u, 0x187AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187AA0u;
label_187aa0:
    // 0x187aa0: 0xe7b40058  swc1        $f20, 0x58($sp)
    ctx->pc = 0x187aa0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x187aa4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x187aa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187aa8: 0xc060ea8  jal         func_183AA0
    ctx->pc = 0x187AA8u;
    SET_GPR_U32(ctx, 31, 0x187AB0u);
    ctx->pc = 0x187AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187AA8u;
    // 0x187aac: 0x27a40048  addiu       $a0, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183AA0u, 0x187AA8u, 0x187AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187AB0u;
label_187ab0:
    // 0x187ab0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x187ab0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_187ab4:
    // 0x187ab4: 0x2a0f0030  slti        $t7, $s0, 0x30
    ctx->pc = 0x187ab4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x187ab8: 0x15e0fff1  bnez        $t7, . + 4 + (-0xF << 2)
    ctx->pc = 0x187AB8u;
    {
        const bool branch_taken_0x187ab8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x187ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187AB8u;
        // 0x187abc: 0x2127817  dsrav       $t7, $s2, $s0 (Delay Slot)
        SET_GPR_S64(ctx, 15, GPR_S64(ctx, 18) >> (GPR_U32(ctx, 16) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187ab8) {
            ctx->pc = 0x187A80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187a80;
        }
    }
    ctx->pc = 0x187AC0u;
label_187ac0:
    // 0x187ac0: 0xc062a18  jal         func_18A860
    ctx->pc = 0x187AC0u;
    SET_GPR_U32(ctx, 31, 0x187AC8u);
    ctx->pc = 0x187AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187AC0u;
    // 0x187ac4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A860u, 0x187AC0u, 0x187AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187AC8u;
label_187ac8:
    // 0x187ac8: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x187AC8u;
    {
        const bool branch_taken_0x187ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187AC8u;
        // 0x187acc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187ac8) {
            ctx->pc = 0x187A4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187a4c;
        }
    }
    ctx->pc = 0x187AD0u;
label_187ad0:
    // 0x187ad0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x187ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x187ad4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x187ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x187ad8: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x187ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x187adc: 0x3442001a  ori         $v0, $v0, 0x1A
    ctx->pc = 0x187adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
    // 0x187ae0: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x187ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x187ae4: 0x49c00  sll         $s3, $a0, 16
    ctx->pc = 0x187ae4u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x187ae8: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x187ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x187aec: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x187aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x187af0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x187af0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187af4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x187af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x187af8: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x187AF8u;
    {
        const bool branch_taken_0x187af8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x187AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187AF8u;
        // 0x187afc: 0x139c03  sra         $s3, $s3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187af8) {
            ctx->pc = 0x187B20u;
            goto label_187b20;
        }
    }
    ctx->pc = 0x187B00u;
    // 0x187b00: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x187b00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x187b04: 0x8f8f9b40  lw          $t7, -0x64C0($gp)
    ctx->pc = 0x187b04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941504)));
    // 0x187b08: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x187b08u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x187b0c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x187B0Cu;
    {
        const bool branch_taken_0x187b0c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x187B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187B0Cu;
        // 0x187b10: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187b0c) {
            ctx->pc = 0x187B1Cu;
            goto label_187b1c;
        }
    }
    ctx->pc = 0x187B14u;
    // 0x187b14: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x187B14u;
    {
        const bool branch_taken_0x187b14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x187b14) {
            ctx->pc = 0x187B3Cu;
            goto label_187b3c;
        }
    }
    ctx->pc = 0x187B1Cu;
label_187b1c:
    // 0x187b1c: 0x34420014  ori         $v0, $v0, 0x14
    ctx->pc = 0x187b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
label_187b20:
    // 0x187b20: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x187b20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x187b24: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x187b24u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x187b28: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x187b28u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x187b2c: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x187b2cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x187b30: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x187b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x187b34: 0x3e00008  jr          $ra
    ctx->pc = 0x187B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187B34u;
        // 0x187b38: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187B3Cu;
label_187b3c:
    // 0x187b3c: 0xc060fd4  jal         func_183F50
    ctx->pc = 0x187B3Cu;
    SET_GPR_U32(ctx, 31, 0x187B44u);
    ctx->pc = 0x187B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187B3Cu;
    // 0x187b40: 0xa4b30014  sh          $s3, 0x14($a1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 5), 20), (uint16_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F50u, 0x187B3Cu, 0x187B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187B44u;
label_187b44:
    // 0x187b44: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x187B44u;
    {
        const bool branch_taken_0x187b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x187B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187B44u;
        // 0x187b48: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187b44) {
            ctx->pc = 0x187B94u;
            goto label_187b94;
        }
    }
    ctx->pc = 0x187B4Cu;
    // 0x187b4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x187b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187b50: 0x2127817  dsrav       $t7, $s2, $s0
    ctx->pc = 0x187b50u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 18) >> (GPR_U32(ctx, 16) & 0x3F));
label_187b54:
    // 0x187b54: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x187b54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x187b58: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x187b58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x187b5c: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x187b5cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x187b60: 0x51e00009  beql        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x187B60u;
    {
        const bool branch_taken_0x187b60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x187b60) {
            ctx->pc = 0x187B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x187B60u;
            // 0x187b64: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x187B88u;
            goto label_187b88;
        }
    }
    ctx->pc = 0x187B68u;
    // 0x187b68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x187b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187b6c: 0xc060ed2  jal         func_183B48
    ctx->pc = 0x187B6Cu;
    SET_GPR_U32(ctx, 31, 0x187B74u);
    ctx->pc = 0x187B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187B6Cu;
    // 0x187b70: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B48u, 0x187B6Cu, 0x187B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187B74u;
label_187b74:
    // 0x187b74: 0xa7b3005c  sh          $s3, 0x5C($sp)
    ctx->pc = 0x187b74u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 92), (uint16_t)GPR_U32(ctx, 19));
    // 0x187b78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x187b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187b7c: 0xc060ea8  jal         func_183AA0
    ctx->pc = 0x187B7Cu;
    SET_GPR_U32(ctx, 31, 0x187B84u);
    ctx->pc = 0x187B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187B7Cu;
    // 0x187b80: 0x27a40048  addiu       $a0, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183AA0u, 0x187B7Cu, 0x187B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187B84u;
label_187b84:
    // 0x187b84: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x187b84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_187b88:
    // 0x187b88: 0x2a0f0030  slti        $t7, $s0, 0x30
    ctx->pc = 0x187b88u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x187b8c: 0x15e0fff1  bnez        $t7, . + 4 + (-0xF << 2)
    ctx->pc = 0x187B8Cu;
    {
        const bool branch_taken_0x187b8c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x187B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187B8Cu;
        // 0x187b90: 0x2127817  dsrav       $t7, $s2, $s0 (Delay Slot)
        SET_GPR_S64(ctx, 15, GPR_S64(ctx, 18) >> (GPR_U32(ctx, 16) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187b8c) {
            ctx->pc = 0x187B54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187b54;
        }
    }
    ctx->pc = 0x187B94u;
label_187b94:
    // 0x187b94: 0xc062a18  jal         func_18A860
    ctx->pc = 0x187B94u;
    SET_GPR_U32(ctx, 31, 0x187B9Cu);
    ctx->pc = 0x187B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187B94u;
    // 0x187b98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A860u, 0x187B94u, 0x187B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187B9Cu;
label_187b9c:
    // 0x187b9c: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x187B9Cu;
    {
        const bool branch_taken_0x187b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187B9Cu;
        // 0x187ba0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187b9c) {
            ctx->pc = 0x187B20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187b20;
        }
    }
    ctx->pc = 0x187BA4u;
    // 0x187ba4: 0x0  nop
    ctx->pc = 0x187ba4u;
    // NOP
label_187ba8:
    // 0x187ba8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x187ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x187bac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x187bacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x187bb0: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x187bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x187bb4: 0x3442001a  ori         $v0, $v0, 0x1A
    ctx->pc = 0x187bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
    // 0x187bb8: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x187bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x187bbc: 0x49c00  sll         $s3, $a0, 16
    ctx->pc = 0x187bbcu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x187bc0: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x187bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x187bc4: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x187bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x187bc8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x187bc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187bcc: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x187bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x187bd0: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x187BD0u;
    {
        const bool branch_taken_0x187bd0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x187BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187BD0u;
        // 0x187bd4: 0x139c03  sra         $s3, $s3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187bd0) {
            ctx->pc = 0x187BF8u;
            goto label_187bf8;
        }
    }
    ctx->pc = 0x187BD8u;
    // 0x187bd8: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x187bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x187bdc: 0x8f8f9b40  lw          $t7, -0x64C0($gp)
    ctx->pc = 0x187bdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941504)));
    // 0x187be0: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x187be0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x187be4: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x187BE4u;
    {
        const bool branch_taken_0x187be4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x187BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187BE4u;
        // 0x187be8: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187be4) {
            ctx->pc = 0x187BF4u;
            goto label_187bf4;
        }
    }
    ctx->pc = 0x187BECu;
    // 0x187bec: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x187BECu;
    {
        const bool branch_taken_0x187bec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x187bec) {
            ctx->pc = 0x187C14u;
            goto label_187c14;
        }
    }
    ctx->pc = 0x187BF4u;
label_187bf4:
    // 0x187bf4: 0x34420014  ori         $v0, $v0, 0x14
    ctx->pc = 0x187bf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
label_187bf8:
    // 0x187bf8: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x187bf8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x187bfc: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x187bfcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x187c00: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x187c00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x187c04: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x187c04u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x187c08: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x187c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x187c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x187C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187C0Cu;
        // 0x187c10: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187C14u;
label_187c14:
    // 0x187c14: 0xc060fd4  jal         func_183F50
    ctx->pc = 0x187C14u;
    SET_GPR_U32(ctx, 31, 0x187C1Cu);
    ctx->pc = 0x187C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187C14u;
    // 0x187c18: 0xa4b3001c  sh          $s3, 0x1C($a1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 5), 28), (uint16_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F50u, 0x187C14u, 0x187C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187C1Cu;
label_187c1c:
    // 0x187c1c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x187C1Cu;
    {
        const bool branch_taken_0x187c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x187C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187C1Cu;
        // 0x187c20: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187c1c) {
            ctx->pc = 0x187C6Cu;
            goto label_187c6c;
        }
    }
    ctx->pc = 0x187C24u;
    // 0x187c24: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x187c24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187c28: 0x2127817  dsrav       $t7, $s2, $s0
    ctx->pc = 0x187c28u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 18) >> (GPR_U32(ctx, 16) & 0x3F));
label_187c2c:
    // 0x187c2c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x187c2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x187c30: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x187c30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x187c34: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x187c34u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x187c38: 0x51e00009  beql        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x187C38u;
    {
        const bool branch_taken_0x187c38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x187c38) {
            ctx->pc = 0x187C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x187C38u;
            // 0x187c3c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x187C60u;
            goto label_187c60;
        }
    }
    ctx->pc = 0x187C40u;
    // 0x187c40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x187c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187c44: 0xc060ed2  jal         func_183B48
    ctx->pc = 0x187C44u;
    SET_GPR_U32(ctx, 31, 0x187C4Cu);
    ctx->pc = 0x187C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187C44u;
    // 0x187c48: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B48u, 0x187C44u, 0x187C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187C4Cu;
label_187c4c:
    // 0x187c4c: 0xa7b30064  sh          $s3, 0x64($sp)
    ctx->pc = 0x187c4cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 19));
    // 0x187c50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x187c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187c54: 0xc060ea8  jal         func_183AA0
    ctx->pc = 0x187C54u;
    SET_GPR_U32(ctx, 31, 0x187C5Cu);
    ctx->pc = 0x187C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187C54u;
    // 0x187c58: 0x27a40048  addiu       $a0, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183AA0u, 0x187C54u, 0x187C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187C5Cu;
label_187c5c:
    // 0x187c5c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x187c5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_187c60:
    // 0x187c60: 0x2a0f0030  slti        $t7, $s0, 0x30
    ctx->pc = 0x187c60u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x187c64: 0x15e0fff1  bnez        $t7, . + 4 + (-0xF << 2)
    ctx->pc = 0x187C64u;
    {
        const bool branch_taken_0x187c64 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x187C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187C64u;
        // 0x187c68: 0x2127817  dsrav       $t7, $s2, $s0 (Delay Slot)
        SET_GPR_S64(ctx, 15, GPR_S64(ctx, 18) >> (GPR_U32(ctx, 16) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187c64) {
            ctx->pc = 0x187C2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187c2c;
        }
    }
    ctx->pc = 0x187C6Cu;
label_187c6c:
    // 0x187c6c: 0xc062a18  jal         func_18A860
    ctx->pc = 0x187C6Cu;
    SET_GPR_U32(ctx, 31, 0x187C74u);
    ctx->pc = 0x187C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187C6Cu;
    // 0x187c70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A860u, 0x187C6Cu, 0x187C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187C74u;
label_187c74:
    // 0x187c74: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x187C74u;
    {
        const bool branch_taken_0x187c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187C74u;
        // 0x187c78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187c74) {
            ctx->pc = 0x187BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187bf8;
        }
    }
    ctx->pc = 0x187C7Cu;
    // 0x187c7c: 0x0  nop
    ctx->pc = 0x187c7cu;
    // NOP
    // 0x187c80: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x187c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x187c84: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x187c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x187c88: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x187c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x187c8c: 0x3442001a  ori         $v0, $v0, 0x1A
    ctx->pc = 0x187c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
    // 0x187c90: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x187c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x187c94: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x187c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x187c98: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x187c98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187c9c: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x187c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x187ca0: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x187ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x187ca4: 0x10a00019  beqz        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x187CA4u;
    {
        const bool branch_taken_0x187ca4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x187CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187CA4u;
        // 0x187ca8: 0x309200ff  andi        $s2, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x187ca4) {
            ctx->pc = 0x187D0Cu;
            goto label_187d0c;
        }
    }
    ctx->pc = 0x187CACu;
    // 0x187cac: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x187cacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x187cb0: 0xc060fc4  jal         func_183F10
    ctx->pc = 0x187CB0u;
    SET_GPR_U32(ctx, 31, 0x187CB8u);
    ctx->pc = 0x187CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187CB0u;
    // 0x187cb4: 0x3c138000  lui         $s3, 0x8000 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)32768 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F10u, 0x187CB0u, 0x187CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187CB8u;
label_187cb8:
    // 0x187cb8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x187cb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187cbc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x187cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187cc0: 0x12330012  beq         $s1, $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x187CC0u;
    {
        const bool branch_taken_0x187cc0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        ctx->pc = 0x187CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187CC0u;
        // 0x187cc4: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187cc0) {
            ctx->pc = 0x187D0Cu;
            goto label_187d0c;
        }
    }
    ctx->pc = 0x187CC8u;
    // 0x187cc8: 0xc062530  jal         func_1894C0
    ctx->pc = 0x187CC8u;
    SET_GPR_U32(ctx, 31, 0x187CD0u);
    ctx->pc = 0x187CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187CC8u;
    // 0x187ccc: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1894C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1894C0u, 0x187CC8u, 0x187CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187CD0u;
label_187cd0:
    // 0x187cd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x187cd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187cd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x187cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187cd8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x187cd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187cdc: 0x1213000b  beq         $s0, $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x187CDCu;
    {
        const bool branch_taken_0x187cdc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x187CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187CDCu;
        // 0x187ce0: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187cdc) {
            ctx->pc = 0x187D0Cu;
            goto label_187d0c;
        }
    }
    ctx->pc = 0x187CE4u;
    // 0x187ce4: 0xc060ed2  jal         func_183B48
    ctx->pc = 0x187CE4u;
    SET_GPR_U32(ctx, 31, 0x187CECu);
    ctx->pc = 0x183B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B48u, 0x187CE4u, 0x187CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187CECu;
label_187cec:
    // 0x187cec: 0x93a50030  lbu         $a1, 0x30($sp)
    ctx->pc = 0x187cecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x187cf0: 0x320f007f  andi        $t7, $s0, 0x7F
    ctx->pc = 0x187cf0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)127);
    // 0x187cf4: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x187cf4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x187cf8: 0x97a60032  lhu         $a2, 0x32($sp)
    ctx->pc = 0x187cf8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 50)));
    // 0x187cfc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x187cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187d00: 0xc060ec2  jal         func_183B08
    ctx->pc = 0x187D00u;
    SET_GPR_U32(ctx, 31, 0x187D08u);
    ctx->pc = 0x187D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187D00u;
    // 0x187d04: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B08u, 0x187D00u, 0x187D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187D08u;
label_187d08:
    // 0x187d08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x187d08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_187d0c:
    // 0x187d0c: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x187d0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x187d10: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x187d10u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x187d14: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x187d14u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x187d18: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x187d18u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x187d1c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x187d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x187d20: 0x3e00008  jr          $ra
    ctx->pc = 0x187D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187D20u;
        // 0x187d24: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187D28u;
label_187d28:
    // 0x187d28: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x187d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x187d2c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x187d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x187d30: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x187d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x187d34: 0x3442001a  ori         $v0, $v0, 0x1A
    ctx->pc = 0x187d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
    // 0x187d38: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x187d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x187d3c: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x187d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x187d40: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x187d40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187d44: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x187d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x187d48: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x187d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x187d4c: 0x10a0001a  beqz        $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x187D4Cu;
    {
        const bool branch_taken_0x187d4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x187D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187D4Cu;
        // 0x187d50: 0x309200ff  andi        $s2, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x187d4c) {
            ctx->pc = 0x187DB8u;
            goto label_187db8;
        }
    }
    ctx->pc = 0x187D54u;
    // 0x187d54: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x187d54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x187d58: 0xc060fc4  jal         func_183F10
    ctx->pc = 0x187D58u;
    SET_GPR_U32(ctx, 31, 0x187D60u);
    ctx->pc = 0x187D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187D58u;
    // 0x187d5c: 0x3c138000  lui         $s3, 0x8000 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)32768 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F10u, 0x187D58u, 0x187D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187D60u;
label_187d60:
    // 0x187d60: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x187d60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187d64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x187d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187d68: 0x12330013  beq         $s1, $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x187D68u;
    {
        const bool branch_taken_0x187d68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        ctx->pc = 0x187D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187D68u;
        // 0x187d6c: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187d68) {
            ctx->pc = 0x187DB8u;
            goto label_187db8;
        }
    }
    ctx->pc = 0x187D70u;
    // 0x187d70: 0xc062556  jal         func_189558
    ctx->pc = 0x187D70u;
    SET_GPR_U32(ctx, 31, 0x187D78u);
    ctx->pc = 0x187D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187D70u;
    // 0x187d74: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189558u, 0x187D70u, 0x187D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187D78u;
label_187d78:
    // 0x187d78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x187d78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187d7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x187d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187d80: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x187d80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187d84: 0x1213000c  beq         $s0, $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x187D84u;
    {
        const bool branch_taken_0x187d84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x187D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187D84u;
        // 0x187d88: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187d84) {
            ctx->pc = 0x187DB8u;
            goto label_187db8;
        }
    }
    ctx->pc = 0x187D8Cu;
    // 0x187d8c: 0xc060ed2  jal         func_183B48
    ctx->pc = 0x187D8Cu;
    SET_GPR_U32(ctx, 31, 0x187D94u);
    ctx->pc = 0x183B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B48u, 0x187D8Cu, 0x187D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187D94u;
label_187d94:
    // 0x187d94: 0x97a50030  lhu         $a1, 0x30($sp)
    ctx->pc = 0x187d94u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x187d98: 0x320f000f  andi        $t7, $s0, 0xF
    ctx->pc = 0x187d98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
    // 0x187d9c: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x187d9cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x187da0: 0x97a60032  lhu         $a2, 0x32($sp)
    ctx->pc = 0x187da0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 50)));
    // 0x187da4: 0x30a5ff0f  andi        $a1, $a1, 0xFF0F
    ctx->pc = 0x187da4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65295);
    // 0x187da8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x187da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187dac: 0xc060ec2  jal         func_183B08
    ctx->pc = 0x187DACu;
    SET_GPR_U32(ctx, 31, 0x187DB4u);
    ctx->pc = 0x187DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187DACu;
    // 0x187db0: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B08u, 0x187DACu, 0x187DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187DB4u;
label_187db4:
    // 0x187db4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x187db4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_187db8:
    // 0x187db8: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x187db8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x187dbc: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x187dbcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x187dc0: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x187dc0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x187dc4: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x187dc4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x187dc8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x187dc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x187dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x187DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187DCCu;
        // 0x187dd0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187DD4u;
    // 0x187dd4: 0x0  nop
    ctx->pc = 0x187dd4u;
    // NOP
    // 0x187dd8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x187dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x187ddc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x187ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x187de0: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x187de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x187de4: 0x3442001a  ori         $v0, $v0, 0x1A
    ctx->pc = 0x187de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
    // 0x187de8: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x187de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x187dec: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x187decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x187df0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x187df0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187df4: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x187df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x187df8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x187df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x187dfc: 0x10a00019  beqz        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x187DFCu;
    {
        const bool branch_taken_0x187dfc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x187E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187DFCu;
        // 0x187e00: 0x309200ff  andi        $s2, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x187dfc) {
            ctx->pc = 0x187E64u;
            goto label_187e64;
        }
    }
    ctx->pc = 0x187E04u;
    // 0x187e04: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x187e04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x187e08: 0xc060fc4  jal         func_183F10
    ctx->pc = 0x187E08u;
    SET_GPR_U32(ctx, 31, 0x187E10u);
    ctx->pc = 0x187E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187E08u;
    // 0x187e0c: 0x3c138000  lui         $s3, 0x8000 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)32768 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F10u, 0x187E08u, 0x187E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187E10u;
label_187e10:
    // 0x187e10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x187e10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187e14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x187e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187e18: 0x12330012  beq         $s1, $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x187E18u;
    {
        const bool branch_taken_0x187e18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        ctx->pc = 0x187E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187E18u;
        // 0x187e1c: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187e18) {
            ctx->pc = 0x187E64u;
            goto label_187e64;
        }
    }
    ctx->pc = 0x187E20u;
    // 0x187e20: 0xc06257c  jal         func_1895F0
    ctx->pc = 0x187E20u;
    SET_GPR_U32(ctx, 31, 0x187E28u);
    ctx->pc = 0x187E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187E20u;
    // 0x187e24: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1895F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1895F0u, 0x187E20u, 0x187E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187E28u;
label_187e28:
    // 0x187e28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x187e28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187e2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x187e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187e30: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x187e30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187e34: 0x1213000b  beq         $s0, $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x187E34u;
    {
        const bool branch_taken_0x187e34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x187E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187E34u;
        // 0x187e38: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187e34) {
            ctx->pc = 0x187E64u;
            goto label_187e64;
        }
    }
    ctx->pc = 0x187E3Cu;
    // 0x187e3c: 0xc060ed2  jal         func_183B48
    ctx->pc = 0x187E3Cu;
    SET_GPR_U32(ctx, 31, 0x187E44u);
    ctx->pc = 0x183B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B48u, 0x187E3Cu, 0x187E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187E44u;
label_187e44:
    // 0x187e44: 0x97a50030  lhu         $a1, 0x30($sp)
    ctx->pc = 0x187e44u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x187e48: 0x320f000f  andi        $t7, $s0, 0xF
    ctx->pc = 0x187e48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
    // 0x187e4c: 0x97a60032  lhu         $a2, 0x32($sp)
    ctx->pc = 0x187e4cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 50)));
    // 0x187e50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x187e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187e54: 0x30a5fff0  andi        $a1, $a1, 0xFFF0
    ctx->pc = 0x187e54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65520);
    // 0x187e58: 0xc060ec2  jal         func_183B08
    ctx->pc = 0x187E58u;
    SET_GPR_U32(ctx, 31, 0x187E60u);
    ctx->pc = 0x187E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187E58u;
    // 0x187e5c: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B08u, 0x187E58u, 0x187E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187E60u;
label_187e60:
    // 0x187e60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x187e60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_187e64:
    // 0x187e64: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x187e64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x187e68: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x187e68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x187e6c: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x187e6cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x187e70: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x187e70u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x187e74: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x187e74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x187e78: 0x3e00008  jr          $ra
    ctx->pc = 0x187E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187E78u;
        // 0x187e7c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187E80u;
label_187e80:
    // 0x187e80: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x187e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x187e84: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x187e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x187e88: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x187e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x187e8c: 0x3442001a  ori         $v0, $v0, 0x1A
    ctx->pc = 0x187e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
    // 0x187e90: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x187e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x187e94: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x187e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x187e98: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x187e98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187e9c: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x187e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x187ea0: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x187ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x187ea4: 0x10a0001a  beqz        $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x187EA4u;
    {
        const bool branch_taken_0x187ea4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x187EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187EA4u;
        // 0x187ea8: 0x309200ff  andi        $s2, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x187ea4) {
            ctx->pc = 0x187F10u;
            goto label_187f10;
        }
    }
    ctx->pc = 0x187EACu;
    // 0x187eac: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x187eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x187eb0: 0xc060fc4  jal         func_183F10
    ctx->pc = 0x187EB0u;
    SET_GPR_U32(ctx, 31, 0x187EB8u);
    ctx->pc = 0x187EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187EB0u;
    // 0x187eb4: 0x3c138000  lui         $s3, 0x8000 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)32768 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F10u, 0x187EB0u, 0x187EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187EB8u;
label_187eb8:
    // 0x187eb8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x187eb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187ebc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x187ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187ec0: 0x12330013  beq         $s1, $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x187EC0u;
    {
        const bool branch_taken_0x187ec0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        ctx->pc = 0x187EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187EC0u;
        // 0x187ec4: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187ec0) {
            ctx->pc = 0x187F10u;
            goto label_187f10;
        }
    }
    ctx->pc = 0x187EC8u;
    // 0x187ec8: 0xc0625a0  jal         func_189680
    ctx->pc = 0x187EC8u;
    SET_GPR_U32(ctx, 31, 0x187ED0u);
    ctx->pc = 0x187ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187EC8u;
    // 0x187ecc: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189680u, 0x187EC8u, 0x187ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187ED0u;
label_187ed0:
    // 0x187ed0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x187ed0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187ed4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x187ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187ed8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x187ed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187edc: 0x1213000c  beq         $s0, $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x187EDCu;
    {
        const bool branch_taken_0x187edc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x187EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187EDCu;
        // 0x187ee0: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187edc) {
            ctx->pc = 0x187F10u;
            goto label_187f10;
        }
    }
    ctx->pc = 0x187EE4u;
    // 0x187ee4: 0xc060ed2  jal         func_183B48
    ctx->pc = 0x187EE4u;
    SET_GPR_U32(ctx, 31, 0x187EECu);
    ctx->pc = 0x183B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B48u, 0x187EE4u, 0x187EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187EECu;
label_187eec:
    // 0x187eec: 0x97a60032  lhu         $a2, 0x32($sp)
    ctx->pc = 0x187eecu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 50)));
    // 0x187ef0: 0x320f007f  andi        $t7, $s0, 0x7F
    ctx->pc = 0x187ef0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)127);
    // 0x187ef4: 0xf7980  sll         $t7, $t7, 6
    ctx->pc = 0x187ef4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
    // 0x187ef8: 0x97a50030  lhu         $a1, 0x30($sp)
    ctx->pc = 0x187ef8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x187efc: 0x30c6003f  andi        $a2, $a2, 0x3F
    ctx->pc = 0x187efcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
    // 0x187f00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x187f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187f04: 0xc060ec2  jal         func_183B08
    ctx->pc = 0x187F04u;
    SET_GPR_U32(ctx, 31, 0x187F0Cu);
    ctx->pc = 0x187F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187F04u;
    // 0x187f08: 0xcf3025  or          $a2, $a2, $t7 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B08u, 0x187F04u, 0x187F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187F0Cu;
label_187f0c:
    // 0x187f0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x187f0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_187f10:
    // 0x187f10: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x187f10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x187f14: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x187f14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x187f18: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x187f18u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x187f1c: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x187f1cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x187f20: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x187f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x187f24: 0x3e00008  jr          $ra
    ctx->pc = 0x187F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187F24u;
        // 0x187f28: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187F2Cu;
    // 0x187f2c: 0x0  nop
    ctx->pc = 0x187f2cu;
    // NOP
    // 0x187f30: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x187f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x187f34: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x187f34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x187f38: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x187f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x187f3c: 0x3442001a  ori         $v0, $v0, 0x1A
    ctx->pc = 0x187f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
    // 0x187f40: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x187f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x187f44: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x187f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x187f48: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x187f48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187f4c: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x187f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x187f50: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x187f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x187f54: 0x10a00019  beqz        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x187F54u;
    {
        const bool branch_taken_0x187f54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x187F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187F54u;
        // 0x187f58: 0x309200ff  andi        $s2, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x187f54) {
            ctx->pc = 0x187FBCu;
            goto label_187fbc;
        }
    }
    ctx->pc = 0x187F5Cu;
    // 0x187f5c: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x187f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x187f60: 0xc060fc4  jal         func_183F10
    ctx->pc = 0x187F60u;
    SET_GPR_U32(ctx, 31, 0x187F68u);
    ctx->pc = 0x187F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187F60u;
    // 0x187f64: 0x3c138000  lui         $s3, 0x8000 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)32768 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F10u, 0x187F60u, 0x187F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187F68u;
label_187f68:
    // 0x187f68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x187f68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187f6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x187f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187f70: 0x12330012  beq         $s1, $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x187F70u;
    {
        const bool branch_taken_0x187f70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        ctx->pc = 0x187F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187F70u;
        // 0x187f74: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187f70) {
            ctx->pc = 0x187FBCu;
            goto label_187fbc;
        }
    }
    ctx->pc = 0x187F78u;
    // 0x187f78: 0xc0625d2  jal         func_189748
    ctx->pc = 0x187F78u;
    SET_GPR_U32(ctx, 31, 0x187F80u);
    ctx->pc = 0x187F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187F78u;
    // 0x187f7c: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189748u, 0x187F78u, 0x187F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187F80u;
label_187f80:
    // 0x187f80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x187f80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187f84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x187f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187f88: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x187f88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187f8c: 0x1213000b  beq         $s0, $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x187F8Cu;
    {
        const bool branch_taken_0x187f8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x187F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187F8Cu;
        // 0x187f90: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187f8c) {
            ctx->pc = 0x187FBCu;
            goto label_187fbc;
        }
    }
    ctx->pc = 0x187F94u;
    // 0x187f94: 0xc060ed2  jal         func_183B48
    ctx->pc = 0x187F94u;
    SET_GPR_U32(ctx, 31, 0x187F9Cu);
    ctx->pc = 0x183B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B48u, 0x187F94u, 0x187F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187F9Cu;
label_187f9c:
    // 0x187f9c: 0x97a60032  lhu         $a2, 0x32($sp)
    ctx->pc = 0x187f9cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 50)));
    // 0x187fa0: 0x320f001f  andi        $t7, $s0, 0x1F
    ctx->pc = 0x187fa0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)31);
    // 0x187fa4: 0x97a50030  lhu         $a1, 0x30($sp)
    ctx->pc = 0x187fa4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x187fa8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x187fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187fac: 0x30c6ffc0  andi        $a2, $a2, 0xFFC0
    ctx->pc = 0x187facu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65472);
    // 0x187fb0: 0xc060ec2  jal         func_183B08
    ctx->pc = 0x187FB0u;
    SET_GPR_U32(ctx, 31, 0x187FB8u);
    ctx->pc = 0x187FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187FB0u;
    // 0x187fb4: 0xcf3025  or          $a2, $a2, $t7 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B08u, 0x187FB0u, 0x187FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187FB8u;
label_187fb8:
    // 0x187fb8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x187fb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_187fbc:
    // 0x187fbc: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x187fbcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x187fc0: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x187fc0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x187fc4: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x187fc4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x187fc8: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x187fc8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x187fcc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x187fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x187fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x187FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187FD0u;
        // 0x187fd4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187FD8u;
}
