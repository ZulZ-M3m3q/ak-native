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

// Function: sub_001ACB58
// Address: 0x1acb58 - 0x1acdb0
void sub_001ACB58_0x1acb58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ACB58_0x1acb58");
#endif

    switch (ctx->pc) {
        case 0x1acb70u: goto label_1acb70;
        case 0x1acb78u: goto label_1acb78;
        case 0x1acb80u: goto label_1acb80;
        case 0x1acb94u: goto label_1acb94;
        case 0x1acba8u: goto label_1acba8;
        case 0x1acbe8u: goto label_1acbe8;
        case 0x1acbf4u: goto label_1acbf4;
        case 0x1acc18u: goto label_1acc18;
        case 0x1acc24u: goto label_1acc24;
        case 0x1acc58u: goto label_1acc58;
        case 0x1acca8u: goto label_1acca8;
        case 0x1accb4u: goto label_1accb4;
        case 0x1accd8u: goto label_1accd8;
        case 0x1acce4u: goto label_1acce4;
        case 0x1acd28u: goto label_1acd28;
        case 0x1acd5cu: goto label_1acd5c;
        case 0x1acd68u: goto label_1acd68;
        case 0x1acd70u: goto label_1acd70;
        case 0x1acd78u: goto label_1acd78;
        case 0x1acd80u: goto label_1acd80;
        case 0x1acd88u: goto label_1acd88;
        case 0x1acd94u: goto label_1acd94;
        case 0x1acd9cu: goto label_1acd9c;
        default: break;
    }

    ctx->pc = 0x1acb58u;

    // 0x1acb58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1acb58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1acb5c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1acb5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1acb60: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1acb60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1acb64: 0x8c8f00c4  lw          $t7, 0xC4($a0)
    ctx->pc = 0x1acb64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x1acb68: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ACB68u;
    {
        const bool branch_taken_0x1acb68 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ACB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACB68u;
        // 0x1acb6c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acb68) {
            ctx->pc = 0x1ACB8Cu;
            goto label_1acb8c;
        }
    }
    ctx->pc = 0x1ACB70u;
label_1acb70:
    // 0x1acb70: 0xc082918  jal         func_20A460
    ctx->pc = 0x1ACB70u;
    SET_GPR_U32(ctx, 31, 0x1ACB78u);
    ctx->pc = 0x1ACB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACB70u;
    // 0x1acb74: 0x8e0400c0  lw          $a0, 0xC0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1ACB70u, 0x1ACB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACB78u;
label_1acb78:
    // 0x1acb78: 0xc06b2ca  jal         func_1ACB28
    ctx->pc = 0x1ACB78u;
    SET_GPR_U32(ctx, 31, 0x1ACB80u);
    ctx->pc = 0x1ACB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACB78u;
    // 0x1acb7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ACB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ACB28u, 0x1ACB78u, 0x1ACB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACB80u;
label_1acb80:
    // 0x1acb80: 0x8e0f00c4  lw          $t7, 0xC4($s0)
    ctx->pc = 0x1acb80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
    // 0x1acb84: 0x11e0fffa  beqz        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1ACB84u;
    {
        const bool branch_taken_0x1acb84 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acb84) {
            ctx->pc = 0x1ACB70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1acb70;
        }
    }
    ctx->pc = 0x1ACB8Cu;
label_1acb8c:
    // 0x1acb8c: 0xc082910  jal         func_20A440
    ctx->pc = 0x1ACB8Cu;
    SET_GPR_U32(ctx, 31, 0x1ACB94u);
    ctx->pc = 0x1ACB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACB8Cu;
    // 0x1acb90: 0x8e0400c8  lw          $a0, 0xC8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1ACB8Cu, 0x1ACB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACB94u;
label_1acb94:
    // 0x1acb94: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1acb94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1acb98: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1acb98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1acb9c: 0x8082898  j           func_20A260
    ctx->pc = 0x1ACB9Cu;
    ctx->pc = 0x1ACBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACB9Cu;
    // 0x1acba0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A260u;
    sub_0020A260_0x20a260(rdram, ctx, runtime); return;
    ctx->pc = 0x1ACBA4u;
    // 0x1acba4: 0x0  nop
    ctx->pc = 0x1acba4u;
    // NOP
label_1acba8:
    // 0x1acba8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1acba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1acbac: 0x2caf0002  sltiu       $t7, $a1, 0x2
    ctx->pc = 0x1acbacu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1acbb0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1acbb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1acbb4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1acbb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1acbb8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1acbb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1acbbc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1acbbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acbc0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1acbc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1acbc4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1acbc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acbc8: 0x24060092  addiu       $a2, $zero, 0x92
    ctx->pc = 0x1acbc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x1acbcc: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1ACBCCu;
    {
        const bool branch_taken_0x1acbcc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ACBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACBCCu;
        // 0x1acbd0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acbcc) {
            ctx->pc = 0x1ACBFCu;
            goto label_1acbfc;
        }
    }
    ctx->pc = 0x1ACBD4u;
    // 0x1acbd4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1acbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1acbd8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1acbd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1acbdc: 0x24a5c698  addiu       $a1, $a1, -0x3968
    ctx->pc = 0x1acbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952600));
    // 0x1acbe0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1ACBE0u;
    SET_GPR_U32(ctx, 31, 0x1ACBE8u);
    ctx->pc = 0x1ACBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACBE0u;
    // 0x1acbe4: 0x2484c688  addiu       $a0, $a0, -0x3978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1ACBE0u, 0x1ACBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACBE8u;
label_1acbe8:
    // 0x1acbe8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1acbe8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1acbec: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1ACBECu;
    SET_GPR_U32(ctx, 31, 0x1ACBF4u);
    ctx->pc = 0x1ACBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACBECu;
    // 0x1acbf0: 0x2484c6b8  addiu       $a0, $a0, -0x3948 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1ACBECu, 0x1ACBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACBF4u;
label_1acbf4:
    // 0x1acbf4: 0x0  nop
    ctx->pc = 0x1acbf4u;
    // NOP
    // 0x1acbf8: 0xd  break       0
    ctx->pc = 0x1acbf8u;
    runtime->handleBreak(rdram, ctx);
label_1acbfc:
    // 0x1acbfc: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1ACBFCu;
    {
        const bool branch_taken_0x1acbfc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACBFCu;
        // 0x1acc00: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acbfc) {
            ctx->pc = 0x1ACC2Cu;
            goto label_1acc2c;
        }
    }
    ctx->pc = 0x1ACC04u;
    // 0x1acc04: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1acc04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1acc08: 0x24060093  addiu       $a2, $zero, 0x93
    ctx->pc = 0x1acc08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
    // 0x1acc0c: 0x24a5c698  addiu       $a1, $a1, -0x3968
    ctx->pc = 0x1acc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952600));
    // 0x1acc10: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1ACC10u;
    SET_GPR_U32(ctx, 31, 0x1ACC18u);
    ctx->pc = 0x1ACC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACC10u;
    // 0x1acc14: 0x2484c688  addiu       $a0, $a0, -0x3978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1ACC10u, 0x1ACC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACC18u;
label_1acc18:
    // 0x1acc18: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1acc18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1acc1c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1ACC1Cu;
    SET_GPR_U32(ctx, 31, 0x1ACC24u);
    ctx->pc = 0x1ACC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACC1Cu;
    // 0x1acc20: 0x2484c6b8  addiu       $a0, $a0, -0x3948 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1ACC1Cu, 0x1ACC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACC24u;
label_1acc24:
    // 0x1acc24: 0x0  nop
    ctx->pc = 0x1acc24u;
    // NOP
    // 0x1acc28: 0xd  break       0
    ctx->pc = 0x1acc28u;
    runtime->handleBreak(rdram, ctx);
label_1acc2c:
    // 0x1acc2c: 0x2404005c  addiu       $a0, $zero, 0x5C
    ctx->pc = 0x1acc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x1acc30: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1acc30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1acc34: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x1acc34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1acc38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1acc38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acc3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1acc3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1acc40: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x1acc40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x1acc44: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1acc44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1acc48: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1acc48u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1acc4c: 0x806b5d8  j           func_1AD760
    ctx->pc = 0x1ACC4Cu;
    ctx->pc = 0x1ACC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACC4Cu;
    // 0x1acc50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD760u, 0x1ACC4Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1ACC54u;
    // 0x1acc54: 0x0  nop
    ctx->pc = 0x1acc54u;
    // NOP
label_1acc58:
    // 0x1acc58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1acc58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1acc5c: 0x2caf0002  sltiu       $t7, $a1, 0x2
    ctx->pc = 0x1acc5cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1acc60: 0xe7b40028  swc1        $f20, 0x28($sp)
    ctx->pc = 0x1acc60u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1acc64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1acc64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1acc68: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1acc68u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1acc6c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1acc6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1acc70: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1acc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1acc74: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1acc74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acc78: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1acc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1acc7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1acc7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acc80: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1acc80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1acc84: 0x240600a1  addiu       $a2, $zero, 0xA1
    ctx->pc = 0x1acc84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
    // 0x1acc88: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1acc88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acc8c: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1ACC8Cu;
    {
        const bool branch_taken_0x1acc8c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ACC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACC8Cu;
        // 0x1acc90: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acc8c) {
            ctx->pc = 0x1ACCBCu;
            goto label_1accbc;
        }
    }
    ctx->pc = 0x1ACC94u;
    // 0x1acc94: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1acc94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1acc98: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1acc98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1acc9c: 0x24a5c698  addiu       $a1, $a1, -0x3968
    ctx->pc = 0x1acc9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952600));
    // 0x1acca0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1ACCA0u;
    SET_GPR_U32(ctx, 31, 0x1ACCA8u);
    ctx->pc = 0x1ACCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACCA0u;
    // 0x1acca4: 0x2484c688  addiu       $a0, $a0, -0x3978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1ACCA0u, 0x1ACCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACCA8u;
label_1acca8:
    // 0x1acca8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1acca8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1accac: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1ACCACu;
    SET_GPR_U32(ctx, 31, 0x1ACCB4u);
    ctx->pc = 0x1ACCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACCACu;
    // 0x1accb0: 0x2484c6b8  addiu       $a0, $a0, -0x3948 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1ACCACu, 0x1ACCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACCB4u;
label_1accb4:
    // 0x1accb4: 0x0  nop
    ctx->pc = 0x1accb4u;
    // NOP
    // 0x1accb8: 0xd  break       0
    ctx->pc = 0x1accb8u;
    runtime->handleBreak(rdram, ctx);
label_1accbc:
    // 0x1accbc: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1ACCBCu;
    {
        const bool branch_taken_0x1accbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACCBCu;
        // 0x1accc0: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1accbc) {
            ctx->pc = 0x1ACCECu;
            goto label_1accec;
        }
    }
    ctx->pc = 0x1ACCC4u;
    // 0x1accc4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1accc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1accc8: 0x240600a2  addiu       $a2, $zero, 0xA2
    ctx->pc = 0x1accc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
    // 0x1acccc: 0x24a5c698  addiu       $a1, $a1, -0x3968
    ctx->pc = 0x1accccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952600));
    // 0x1accd0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1ACCD0u;
    SET_GPR_U32(ctx, 31, 0x1ACCD8u);
    ctx->pc = 0x1ACCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACCD0u;
    // 0x1accd4: 0x2484c688  addiu       $a0, $a0, -0x3978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1ACCD0u, 0x1ACCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACCD8u;
label_1accd8:
    // 0x1accd8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1accd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1accdc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1ACCDCu;
    SET_GPR_U32(ctx, 31, 0x1ACCE4u);
    ctx->pc = 0x1ACCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACCDCu;
    // 0x1acce0: 0x2484c6b8  addiu       $a0, $a0, -0x3948 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1ACCDCu, 0x1ACCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACCE4u;
label_1acce4:
    // 0x1acce4: 0x0  nop
    ctx->pc = 0x1acce4u;
    // NOP
    // 0x1acce8: 0xd  break       0
    ctx->pc = 0x1acce8u;
    runtime->handleBreak(rdram, ctx);
label_1accec:
    // 0x1accec: 0x2404005c  addiu       $a0, $zero, 0x5C
    ctx->pc = 0x1accecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x1accf0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1accf0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1accf4: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x1accf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1accf8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1accf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1accfc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1accfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acd00: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1acd00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acd04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1acd04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1acd08: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1acd08u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1acd0c: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x1acd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x1acd10: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1acd10u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1acd14: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1acd14u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1acd18: 0xc7b40028  lwc1        $f20, 0x28($sp)
    ctx->pc = 0x1acd18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1acd1c: 0x806b5de  j           func_1AD778
    ctx->pc = 0x1ACD1Cu;
    ctx->pc = 0x1ACD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACD1Cu;
    // 0x1acd20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD778u, 0x1ACD1Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1ACD24u;
    // 0x1acd24: 0x0  nop
    ctx->pc = 0x1acd24u;
    // NOP
label_1acd28:
    // 0x1acd28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1acd28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1acd2c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1acd2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1acd30: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1acd30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1acd34: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x1acd34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    // 0x1acd38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1acd38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acd3c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1acd3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1acd40: 0xae0f00c4  sw          $t7, 0xC4($s0)
    ctx->pc = 0x1acd40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 15));
    // 0x1acd44: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1acd44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acd48: 0xae0000b8  sw          $zero, 0xB8($s0)
    ctx->pc = 0x1acd48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 184), GPR_U32(ctx, 0));
    // 0x1acd4c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1acd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1acd50: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1acd50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1acd54: 0xc082908  jal         func_20A420
    ctx->pc = 0x1ACD54u;
    SET_GPR_U32(ctx, 31, 0x1ACD5Cu);
    ctx->pc = 0x1ACD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACD54u;
    // 0x1acd58: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1ACD54u, 0x1ACD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACD5Cu;
label_1acd5c:
    // 0x1acd5c: 0x8e0400c0  lw          $a0, 0xC0($s0)
    ctx->pc = 0x1acd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x1acd60: 0xc082910  jal         func_20A440
    ctx->pc = 0x1ACD60u;
    SET_GPR_U32(ctx, 31, 0x1ACD68u);
    ctx->pc = 0x1ACD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACD60u;
    // 0x1acd64: 0xae0200c8  sw          $v0, 0xC8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1ACD60u, 0x1ACD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACD68u;
label_1acd68:
    // 0x1acd68: 0xc082918  jal         func_20A460
    ctx->pc = 0x1ACD68u;
    SET_GPR_U32(ctx, 31, 0x1ACD70u);
    ctx->pc = 0x1ACD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACD68u;
    // 0x1acd6c: 0x8e0400c8  lw          $a0, 0xC8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1ACD68u, 0x1ACD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACD70u;
label_1acd70:
    // 0x1acd70: 0xc08290c  jal         func_20A430
    ctx->pc = 0x1ACD70u;
    SET_GPR_U32(ctx, 31, 0x1ACD78u);
    ctx->pc = 0x1ACD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACD70u;
    // 0x1acd74: 0x8e0400c0  lw          $a0, 0xC0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1ACD70u, 0x1ACD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACD78u;
label_1acd78:
    // 0x1acd78: 0xc08290c  jal         func_20A430
    ctx->pc = 0x1ACD78u;
    SET_GPR_U32(ctx, 31, 0x1ACD80u);
    ctx->pc = 0x1ACD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACD78u;
    // 0x1acd7c: 0x8e0400c8  lw          $a0, 0xC8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1ACD78u, 0x1ACD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACD80u;
label_1acd80:
    // 0x1acd80: 0xc06b590  jal         func_1AD640
    ctx->pc = 0x1ACD80u;
    SET_GPR_U32(ctx, 31, 0x1ACD88u);
    ctx->pc = 0x1ACD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACD80u;
    // 0x1acd84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD640u, 0x1ACD80u, 0x1ACD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACD88u;
label_1acd88:
    // 0x1acd88: 0x2610005c  addiu       $s0, $s0, 0x5C
    ctx->pc = 0x1acd88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
    // 0x1acd8c: 0xc06b590  jal         func_1AD640
    ctx->pc = 0x1ACD8Cu;
    SET_GPR_U32(ctx, 31, 0x1ACD94u);
    ctx->pc = 0x1ACD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACD8Cu;
    // 0x1acd90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD640u, 0x1ACD8Cu, 0x1ACD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACD94u;
label_1acd94:
    // 0x1acd94: 0xc06b37a  jal         func_1ACDE8
    ctx->pc = 0x1ACD94u;
    SET_GPR_U32(ctx, 31, 0x1ACD9Cu);
    ctx->pc = 0x1ACDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ACDE8u, 0x1ACD94u, 0x1ACD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACD9Cu;
label_1acd9c:
    // 0x1acd9c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1acd9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1acda0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1acda0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1acda4: 0x3e00008  jr          $ra
    ctx->pc = 0x1ACDA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ACDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACDA4u;
        // 0x1acda8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ACDA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ACDACu;
    // 0x1acdac: 0x0  nop
    ctx->pc = 0x1acdacu;
    // NOP
    ctx->pc = 0x1acdb0u;
}
