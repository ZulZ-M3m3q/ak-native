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

// Function: sub_001F1F10
// Address: 0x1f1f10 - 0x1f20b8
void sub_001F1F10_0x1f1f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1F10_0x1f1f10");
#endif

    switch (ctx->pc) {
        case 0x1f1f84u: goto label_1f1f84;
        case 0x1f1fb0u: goto label_1f1fb0;
        case 0x1f1fdcu: goto label_1f1fdc;
        case 0x1f2008u: goto label_1f2008;
        case 0x1f2034u: goto label_1f2034;
        case 0x1f2060u: goto label_1f2060;
        case 0x1f2094u: goto label_1f2094;
        default: break;
    }

    ctx->pc = 0x1f1f10u;

    // 0x1f1f10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f1f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f1f14: 0x30ac0001  andi        $t4, $a1, 0x1
    ctx->pc = 0x1f1f14u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1f1f18: 0x30af0004  andi        $t7, $a1, 0x4
    ctx->pc = 0x1f1f18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x1f1f1c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f1f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f1f20: 0x30ae0008  andi        $t6, $a1, 0x8
    ctx->pc = 0x1f1f20u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
    // 0x1f1f24: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1f1f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1f1f28: 0x30ad0010  andi        $t5, $a1, 0x10
    ctx->pc = 0x1f1f28u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
    // 0x1f1f2c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1f1f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1f1f30: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1f1f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1f1f34: 0x30a50020  andi        $a1, $a1, 0x20
    ctx->pc = 0x1f1f34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32);
    // 0x1f1f38: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1f1f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1f1f3c: 0xe802b  sltu        $s0, $zero, $t6
    ctx->pc = 0x1f1f3cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1f1f40: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1f1f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1f1f44: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x1f1f44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1f48: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f1f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f1f4c: 0xd882b  sltu        $s1, $zero, $t5
    ctx->pc = 0x1f1f4cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1f1f50: 0xfa82b  sltu        $s5, $zero, $t7
    ctx->pc = 0x1f1f50u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1f1f54: 0x5902b  sltu        $s2, $zero, $a1
    ctx->pc = 0x1f1f54u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f1f58: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1F1F58u;
    {
        const bool branch_taken_0x1f1f58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1F58u;
        // 0x1f1f5c: 0xca02b  sltu        $s4, $zero, $t4 (Delay Slot)
        SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1f58) {
            ctx->pc = 0x1F1FE4u;
            goto label_1f1fe4;
        }
    }
    ctx->pc = 0x1F1F60u;
    // 0x1f1f60: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F1F60u;
    {
        const bool branch_taken_0x1f1f60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1f60) {
            ctx->pc = 0x1F1F84u;
            goto label_1f1f84;
        }
    }
    ctx->pc = 0x1F1F68u;
    // 0x1f1f68: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F1F68u;
    {
        const bool branch_taken_0x1f1f68 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1f68) {
            ctx->pc = 0x1F1F84u;
            goto label_1f1f84;
        }
    }
    ctx->pc = 0x1F1F70u;
    // 0x1f1f70: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F1F70u;
    {
        const bool branch_taken_0x1f1f70 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1F70u;
        // 0x1f1f74: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1f70) {
            ctx->pc = 0x1F1F84u;
            goto label_1f1f84;
        }
    }
    ctx->pc = 0x1F1F78u;
    // 0x1f1f78: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1f1f78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1f1f7c: 0xc0805d4  jal         func_201750
    ctx->pc = 0x1F1F7Cu;
    SET_GPR_U32(ctx, 31, 0x1F1F84u);
    ctx->pc = 0x1F1F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1F7Cu;
    // 0x1f1f80: 0x24a53f38  addiu       $a1, $a1, 0x3F38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1F1F7Cu, 0x1F1F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1F84u;
label_1f1f84:
    // 0x1f1f84: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1F1F84u;
    {
        const bool branch_taken_0x1f1f84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1f84) {
            ctx->pc = 0x1F1FE4u;
            goto label_1f1fe4;
        }
    }
    ctx->pc = 0x1F1F8Cu;
    // 0x1f1f8c: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F1F8Cu;
    {
        const bool branch_taken_0x1f1f8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1f8c) {
            ctx->pc = 0x1F1FB0u;
            goto label_1f1fb0;
        }
    }
    ctx->pc = 0x1F1F94u;
    // 0x1f1f94: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F1F94u;
    {
        const bool branch_taken_0x1f1f94 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1f94) {
            ctx->pc = 0x1F1FB0u;
            goto label_1f1fb0;
        }
    }
    ctx->pc = 0x1F1F9Cu;
    // 0x1f1f9c: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F1F9Cu;
    {
        const bool branch_taken_0x1f1f9c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1F9Cu;
        // 0x1f1fa0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1f9c) {
            ctx->pc = 0x1F1FB8u;
            goto label_1f1fb8;
        }
    }
    ctx->pc = 0x1F1FA4u;
    // 0x1f1fa4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1f1fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1f1fa8: 0xc0805d4  jal         func_201750
    ctx->pc = 0x1F1FA8u;
    SET_GPR_U32(ctx, 31, 0x1F1FB0u);
    ctx->pc = 0x1F1FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1FA8u;
    // 0x1f1fac: 0x24a53f40  addiu       $a1, $a1, 0x3F40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1F1FA8u, 0x1F1FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1FB0u;
label_1f1fb0:
    // 0x1f1fb0: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F1FB0u;
    {
        const bool branch_taken_0x1f1fb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1fb0) {
            ctx->pc = 0x1F1FE4u;
            goto label_1f1fe4;
        }
    }
    ctx->pc = 0x1F1FB8u;
label_1f1fb8:
    // 0x1f1fb8: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F1FB8u;
    {
        const bool branch_taken_0x1f1fb8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1fb8) {
            ctx->pc = 0x1F1FDCu;
            goto label_1f1fdc;
        }
    }
    ctx->pc = 0x1F1FC0u;
    // 0x1f1fc0: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F1FC0u;
    {
        const bool branch_taken_0x1f1fc0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1fc0) {
            ctx->pc = 0x1F1FDCu;
            goto label_1f1fdc;
        }
    }
    ctx->pc = 0x1F1FC8u;
    // 0x1f1fc8: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F1FC8u;
    {
        const bool branch_taken_0x1f1fc8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1FC8u;
        // 0x1f1fcc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1fc8) {
            ctx->pc = 0x1F1FDCu;
            goto label_1f1fdc;
        }
    }
    ctx->pc = 0x1F1FD0u;
    // 0x1f1fd0: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1f1fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1f1fd4: 0xc0805d4  jal         func_201750
    ctx->pc = 0x1F1FD4u;
    SET_GPR_U32(ctx, 31, 0x1F1FDCu);
    ctx->pc = 0x1F1FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1FD4u;
    // 0x1f1fd8: 0x24a53f38  addiu       $a1, $a1, 0x3F38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1F1FD4u, 0x1F1FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1FDCu;
label_1f1fdc:
    // 0x1f1fdc: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1F1FDCu;
    {
        const bool branch_taken_0x1f1fdc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1fdc) {
            ctx->pc = 0x1F2060u;
            goto label_1f2060;
        }
    }
    ctx->pc = 0x1F1FE4u;
label_1f1fe4:
    // 0x1f1fe4: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F1FE4u;
    {
        const bool branch_taken_0x1f1fe4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1fe4) {
            ctx->pc = 0x1F2008u;
            goto label_1f2008;
        }
    }
    ctx->pc = 0x1F1FECu;
    // 0x1f1fec: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F1FECu;
    {
        const bool branch_taken_0x1f1fec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1fec) {
            ctx->pc = 0x1F2008u;
            goto label_1f2008;
        }
    }
    ctx->pc = 0x1F1FF4u;
    // 0x1f1ff4: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F1FF4u;
    {
        const bool branch_taken_0x1f1ff4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1FF4u;
        // 0x1f1ff8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1ff4) {
            ctx->pc = 0x1F2008u;
            goto label_1f2008;
        }
    }
    ctx->pc = 0x1F1FFCu;
    // 0x1f1ffc: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1f1ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1f2000: 0xc0805d4  jal         func_201750
    ctx->pc = 0x1F2000u;
    SET_GPR_U32(ctx, 31, 0x1F2008u);
    ctx->pc = 0x1F2004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2000u;
    // 0x1f2004: 0x24a53f48  addiu       $a1, $a1, 0x3F48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1F2000u, 0x1F2008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2008u;
label_1f2008:
    // 0x1f2008: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F2008u;
    {
        const bool branch_taken_0x1f2008 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2008) {
            ctx->pc = 0x1F2060u;
            goto label_1f2060;
        }
    }
    ctx->pc = 0x1F2010u;
    // 0x1f2010: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F2010u;
    {
        const bool branch_taken_0x1f2010 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2010) {
            ctx->pc = 0x1F2034u;
            goto label_1f2034;
        }
    }
    ctx->pc = 0x1F2018u;
    // 0x1f2018: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F2018u;
    {
        const bool branch_taken_0x1f2018 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f2018) {
            ctx->pc = 0x1F2034u;
            goto label_1f2034;
        }
    }
    ctx->pc = 0x1F2020u;
    // 0x1f2020: 0x16800006  bnez        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F2020u;
    {
        const bool branch_taken_0x1f2020 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2020u;
        // 0x1f2024: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2020) {
            ctx->pc = 0x1F203Cu;
            goto label_1f203c;
        }
    }
    ctx->pc = 0x1F2028u;
    // 0x1f2028: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1f2028u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1f202c: 0xc0805d4  jal         func_201750
    ctx->pc = 0x1F202Cu;
    SET_GPR_U32(ctx, 31, 0x1F2034u);
    ctx->pc = 0x1F2030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F202Cu;
    // 0x1f2030: 0x24a53f50  addiu       $a1, $a1, 0x3F50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1F202Cu, 0x1F2034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2034u;
label_1f2034:
    // 0x1f2034: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F2034u;
    {
        const bool branch_taken_0x1f2034 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2034) {
            ctx->pc = 0x1F2060u;
            goto label_1f2060;
        }
    }
    ctx->pc = 0x1F203Cu;
label_1f203c:
    // 0x1f203c: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F203Cu;
    {
        const bool branch_taken_0x1f203c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f203c) {
            ctx->pc = 0x1F2060u;
            goto label_1f2060;
        }
    }
    ctx->pc = 0x1F2044u;
    // 0x1f2044: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F2044u;
    {
        const bool branch_taken_0x1f2044 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2044) {
            ctx->pc = 0x1F2060u;
            goto label_1f2060;
        }
    }
    ctx->pc = 0x1F204Cu;
    // 0x1f204c: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F204Cu;
    {
        const bool branch_taken_0x1f204c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F204Cu;
        // 0x1f2050: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f204c) {
            ctx->pc = 0x1F2060u;
            goto label_1f2060;
        }
    }
    ctx->pc = 0x1F2054u;
    // 0x1f2054: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1f2054u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1f2058: 0xc0805d4  jal         func_201750
    ctx->pc = 0x1F2058u;
    SET_GPR_U32(ctx, 31, 0x1F2060u);
    ctx->pc = 0x1F205Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2058u;
    // 0x1f205c: 0x24a53f58  addiu       $a1, $a1, 0x3F58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1F2058u, 0x1F2060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2060u;
label_1f2060:
    // 0x1f2060: 0x12a0000c  beqz        $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x1F2060u;
    {
        const bool branch_taken_0x1f2060 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2060u;
        // 0x1f2064: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2060) {
            ctx->pc = 0x1F2094u;
            goto label_1f2094;
        }
    }
    ctx->pc = 0x1F2068u;
    // 0x1f2068: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1f2068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f206c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1f206cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1f2070: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f2070u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f2074: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1f2074u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f2078: 0x24a53f60  addiu       $a1, $a1, 0x3F60
    ctx->pc = 0x1f2078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16224));
    // 0x1f207c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1f207cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f2080: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1f2080u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f2084: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1f2084u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f2088: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f2088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f208c: 0x80804ce  j           func_201338
    ctx->pc = 0x1F208Cu;
    ctx->pc = 0x1F2090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F208Cu;
    // 0x1f2090: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    sub_00201338_0x201338(rdram, ctx, runtime); return;
    ctx->pc = 0x1F2094u;
label_1f2094:
    // 0x1f2094: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f2094u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f2098: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1f2098u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f209c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1f209cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f20a0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1f20a0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f20a4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1f20a4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f20a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f20a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f20ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1F20ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F20B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F20ACu;
        // 0x1f20b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F20ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F20B4u;
    // 0x1f20b4: 0x0  nop
    ctx->pc = 0x1f20b4u;
    // NOP
    ctx->pc = 0x1f20b8u;
}
