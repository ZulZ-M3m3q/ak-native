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

// Function: sub_0019E020
// Address: 0x19e020 - 0x19e138
void sub_0019E020_0x19e020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E020_0x19e020");
#endif

    switch (ctx->pc) {
        case 0x19e020u: goto label_19e020;
        case 0x19e024u: goto label_19e024;
        case 0x19e028u: goto label_19e028;
        case 0x19e02cu: goto label_19e02c;
        case 0x19e030u: goto label_19e030;
        case 0x19e034u: goto label_19e034;
        case 0x19e038u: goto label_19e038;
        case 0x19e03cu: goto label_19e03c;
        case 0x19e040u: goto label_19e040;
        case 0x19e044u: goto label_19e044;
        case 0x19e048u: goto label_19e048;
        case 0x19e04cu: goto label_19e04c;
        case 0x19e050u: goto label_19e050;
        case 0x19e054u: goto label_19e054;
        case 0x19e058u: goto label_19e058;
        case 0x19e05cu: goto label_19e05c;
        case 0x19e060u: goto label_19e060;
        case 0x19e064u: goto label_19e064;
        case 0x19e068u: goto label_19e068;
        case 0x19e06cu: goto label_19e06c;
        case 0x19e070u: goto label_19e070;
        case 0x19e074u: goto label_19e074;
        case 0x19e078u: goto label_19e078;
        case 0x19e07cu: goto label_19e07c;
        case 0x19e080u: goto label_19e080;
        case 0x19e084u: goto label_19e084;
        case 0x19e088u: goto label_19e088;
        case 0x19e08cu: goto label_19e08c;
        case 0x19e090u: goto label_19e090;
        case 0x19e094u: goto label_19e094;
        case 0x19e098u: goto label_19e098;
        case 0x19e09cu: goto label_19e09c;
        case 0x19e0a0u: goto label_19e0a0;
        case 0x19e0a4u: goto label_19e0a4;
        case 0x19e0a8u: goto label_19e0a8;
        case 0x19e0acu: goto label_19e0ac;
        case 0x19e0b0u: goto label_19e0b0;
        case 0x19e0b4u: goto label_19e0b4;
        case 0x19e0b8u: goto label_19e0b8;
        case 0x19e0bcu: goto label_19e0bc;
        case 0x19e0c0u: goto label_19e0c0;
        case 0x19e0c4u: goto label_19e0c4;
        case 0x19e0c8u: goto label_19e0c8;
        case 0x19e0ccu: goto label_19e0cc;
        case 0x19e0d0u: goto label_19e0d0;
        case 0x19e0d4u: goto label_19e0d4;
        case 0x19e0d8u: goto label_19e0d8;
        case 0x19e0dcu: goto label_19e0dc;
        case 0x19e0e0u: goto label_19e0e0;
        case 0x19e0e4u: goto label_19e0e4;
        case 0x19e0e8u: goto label_19e0e8;
        case 0x19e0ecu: goto label_19e0ec;
        case 0x19e0f0u: goto label_19e0f0;
        case 0x19e0f4u: goto label_19e0f4;
        case 0x19e0f8u: goto label_19e0f8;
        case 0x19e0fcu: goto label_19e0fc;
        case 0x19e100u: goto label_19e100;
        case 0x19e104u: goto label_19e104;
        case 0x19e108u: goto label_19e108;
        case 0x19e10cu: goto label_19e10c;
        case 0x19e110u: goto label_19e110;
        case 0x19e114u: goto label_19e114;
        case 0x19e118u: goto label_19e118;
        case 0x19e11cu: goto label_19e11c;
        case 0x19e120u: goto label_19e120;
        case 0x19e124u: goto label_19e124;
        case 0x19e128u: goto label_19e128;
        case 0x19e12cu: goto label_19e12c;
        case 0x19e130u: goto label_19e130;
        case 0x19e134u: goto label_19e134;
        default: break;
    }

    ctx->pc = 0x19e020u;

label_19e020:
    // 0x19e020: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19e020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_19e024:
    // 0x19e024: 0x30cf000f  andi        $t7, $a2, 0xF
    ctx->pc = 0x19e024u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
label_19e028:
    // 0x19e028: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19e028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_19e02c:
    // 0x19e02c: 0x30c60800  andi        $a2, $a2, 0x800
    ctx->pc = 0x19e02cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2048);
label_19e030:
    // 0x19e030: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19e030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_19e034:
    // 0x19e034: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19e034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_19e038:
    // 0x19e038: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x19e038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_19e03c:
    // 0x19e03c: 0x10c00014  beqz        $a2, . + 4 + (0x14 << 2)
label_19e040:
    if (ctx->pc == 0x19E040u) {
        ctx->pc = 0x19E040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E03Cu;
        // 0x19e040: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E044u;
        goto label_19e044;
    }
    ctx->pc = 0x19E03Cu;
    {
        const bool branch_taken_0x19e03c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E03Cu;
        // 0x19e040: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e03c) {
            ctx->pc = 0x19E090u;
            goto label_19e090;
        }
    }
    ctx->pc = 0x19E044u;
label_19e044:
    // 0x19e044: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19e044u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_19e048:
    // 0x19e048: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x19e048u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_19e04c:
    // 0x19e04c: 0x8deeba80  lw          $t6, -0x4580($t7)
    ctx->pc = 0x19e04cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294949504)));
label_19e050:
    // 0x19e050: 0x3c0d002e  lui         $t5, 0x2E
    ctx->pc = 0x19e050u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)46 << 16));
label_19e054:
    // 0x19e054: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x19e054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_19e058:
    // 0x19e058: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19e058u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19e05c:
    // 0x19e05c: 0xe70c0  sll         $t6, $t6, 3
    ctx->pc = 0x19e05cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
label_19e060:
    // 0x19e060: 0x8da63c94  lw          $a2, 0x3C94($t5)
    ctx->pc = 0x19e060u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 15508)));
label_19e064:
    // 0x19e064: 0x18e6021  addu        $t4, $t4, $t6
    ctx->pc = 0x19e064u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
label_19e068:
    // 0x19e068: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19e068u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19e06c:
    // 0x19e06c: 0xdd880010  ld          $t0, 0x10($t4)
    ctx->pc = 0x19e06cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 12), 16)));
label_19e070:
    // 0x19e070: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19e070u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
label_19e074:
    // 0x19e074: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19e074u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_19e078:
    // 0x19e078: 0x24844a00  addiu       $a0, $a0, 0x4A00
    ctx->pc = 0x19e078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18944));
label_19e07c:
    // 0x19e07c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19e07cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19e080:
    // 0x19e080: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x19e080u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19e084:
    // 0x19e084: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x19e084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_19e088:
    // 0x19e088: 0x806599c  j           func_196670
label_19e08c:
    if (ctx->pc == 0x19E08Cu) {
        ctx->pc = 0x19E08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E088u;
        // 0x19e08c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E090u;
        goto label_19e090;
    }
    ctx->pc = 0x19E088u;
    ctx->pc = 0x19E08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E088u;
    // 0x19e08c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196670u, 0x19E088u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x19E090u;
label_19e090:
    // 0x19e090: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
label_19e094:
    if (ctx->pc == 0x19E094u) {
        ctx->pc = 0x19E094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E090u;
        // 0x19e094: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E098u;
        goto label_19e098;
    }
    ctx->pc = 0x19E090u;
    {
        const bool branch_taken_0x19e090 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E090u;
        // 0x19e094: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e090) {
            ctx->pc = 0x19E0F8u;
            goto label_19e0f8;
        }
    }
    ctx->pc = 0x19E098u;
label_19e098:
    // 0x19e098: 0x8c8d0010  lw          $t5, 0x10($a0)
    ctx->pc = 0x19e098u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_19e09c:
    // 0x19e09c: 0x8deeba80  lw          $t6, -0x4580($t7)
    ctx->pc = 0x19e09cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294949504)));
label_19e0a0:
    // 0x19e0a0: 0x8c8c0000  lw          $t4, 0x0($a0)
    ctx->pc = 0x19e0a0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_19e0a4:
    // 0x19e0a4: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x19e0a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_19e0a8:
    // 0x19e0a8: 0xe70c0  sll         $t6, $t6, 3
    ctx->pc = 0x19e0a8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
label_19e0ac:
    // 0x19e0ac: 0x8df13c94  lw          $s1, 0x3C94($t7)
    ctx->pc = 0x19e0acu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 15508)));
label_19e0b0:
    // 0x19e0b0: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x19e0b0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
label_19e0b4:
    // 0x19e0b4: 0x8d8f0008  lw          $t7, 0x8($t4)
    ctx->pc = 0x19e0b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
label_19e0b8:
    // 0x19e0b8: 0x1e0f809  jalr        $t7
label_19e0bc:
    if (ctx->pc == 0x19E0BCu) {
        ctx->pc = 0x19E0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E0B8u;
        // 0x19e0bc: 0xddb00010  ld          $s0, 0x10($t5) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 13), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E0C0u;
        goto label_19e0c0;
    }
    ctx->pc = 0x19E0B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19E0C0u);
        ctx->pc = 0x19E0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E0B8u;
        // 0x19e0bc: 0xddb00010  ld          $s0, 0x10($t5) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 13), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E0B8u, 0x19E0C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19E0C0u;
label_19e0c0:
    // 0x19e0c0: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x19e0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_19e0c4:
    // 0x19e0c4: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x19e0c4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_19e0c8:
    // 0x19e0c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x19e0c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19e0cc:
    // 0x19e0cc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x19e0ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_19e0d0:
    // 0x19e0d0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x19e0d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19e0d4:
    // 0x19e0d4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19e0d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_19e0d8:
    // 0x19e0d8: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19e0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
label_19e0dc:
    // 0x19e0dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19e0dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19e0e0:
    // 0x19e0e0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19e0e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19e0e4:
    // 0x19e0e4: 0x24844a00  addiu       $a0, $a0, 0x4A00
    ctx->pc = 0x19e0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18944));
label_19e0e8:
    // 0x19e0e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19e0e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19e0ec:
    // 0x19e0ec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x19e0ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19e0f0:
    // 0x19e0f0: 0x806595e  j           func_196578
label_19e0f4:
    if (ctx->pc == 0x19E0F4u) {
        ctx->pc = 0x19E0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E0F0u;
        // 0x19e0f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E0F8u;
        goto label_19e0f8;
    }
    ctx->pc = 0x19E0F0u;
    ctx->pc = 0x19E0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E0F0u;
    // 0x19e0f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196578u, 0x19E0F0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x19E0F8u;
label_19e0f8:
    // 0x19e0f8: 0x8c8d0010  lw          $t5, 0x10($a0)
    ctx->pc = 0x19e0f8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_19e0fc:
    // 0x19e0fc: 0x8deeba80  lw          $t6, -0x4580($t7)
    ctx->pc = 0x19e0fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294949504)));
label_19e100:
    // 0x19e100: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19e100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19e104:
    // 0x19e104: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x19e104u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_19e108:
    // 0x19e108: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x19e108u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19e10c:
    // 0x19e10c: 0xe70c0  sll         $t6, $t6, 3
    ctx->pc = 0x19e10cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
label_19e110:
    // 0x19e110: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19e110u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19e114:
    // 0x19e114: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x19e114u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
label_19e118:
    // 0x19e118: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19e118u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_19e11c:
    // 0x19e11c: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19e11cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
label_19e120:
    // 0x19e120: 0xdda70010  ld          $a3, 0x10($t5)
    ctx->pc = 0x19e120u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 13), 16)));
label_19e124:
    // 0x19e124: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19e124u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19e128:
    // 0x19e128: 0x24844a00  addiu       $a0, $a0, 0x4A00
    ctx->pc = 0x19e128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18944));
label_19e12c:
    // 0x19e12c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x19e12cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_19e130:
    // 0x19e130: 0x806594a  j           func_196528
label_19e134:
    if (ctx->pc == 0x19E134u) {
        ctx->pc = 0x19E134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E130u;
        // 0x19e134: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E138u;
        goto label_fallthrough_0x19e130;
    }
    ctx->pc = 0x19E130u;
    ctx->pc = 0x19E134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E130u;
    // 0x19e134: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196528u;
    sub_00196528_0x196528(rdram, ctx, runtime); return;
label_fallthrough_0x19e130:
    ctx->pc = 0x19E138u;
}
