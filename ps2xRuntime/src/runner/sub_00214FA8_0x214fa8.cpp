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

// Function: sub_00214FA8
// Address: 0x214fa8 - 0x215190
void sub_00214FA8_0x214fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214FA8_0x214fa8");
#endif

    switch (ctx->pc) {
        case 0x214fe0u: goto label_214fe0;
        case 0x214ffcu: goto label_214ffc;
        case 0x215010u: goto label_215010;
        case 0x21504cu: goto label_21504c;
        case 0x215054u: goto label_215054;
        case 0x215088u: goto label_215088;
        case 0x215094u: goto label_215094;
        case 0x2150a4u: goto label_2150a4;
        case 0x2150c0u: goto label_2150c0;
        case 0x2150ecu: goto label_2150ec;
        case 0x215124u: goto label_215124;
        case 0x21512cu: goto label_21512c;
        case 0x215140u: goto label_215140;
        case 0x215158u: goto label_215158;
        case 0x21516cu: goto label_21516c;
        default: break;
    }

    ctx->pc = 0x214fa8u;

label_214fa8:
    // 0x214fa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x214fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x214fac: 0x41282  srl         $v0, $a0, 10
    ctx->pc = 0x214facu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x214fb0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x214fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x214fb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x214fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x214fb8: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x214fb8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x214fbc: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x214FBCu;
    {
        const bool branch_taken_0x214fbc = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x214FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214FBCu;
        // 0x214fc0: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214fbc) {
            ctx->pc = 0x214FD4u;
            goto label_214fd4;
        }
    }
    ctx->pc = 0x214FC4u;
    // 0x214fc4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x214fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x214fc8: 0x308203ff  andi        $v0, $a0, 0x3FF
    ctx->pc = 0x214fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x214fcc: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x214FCCu;
    {
        const bool branch_taken_0x214fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x214fcc) {
            ctx->pc = 0x214FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214FCCu;
            // 0x214fd0: 0x3c020034  lui         $v0, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214FE0u;
            goto label_214fe0;
        }
    }
    ctx->pc = 0x214FD4u;
label_214fd4:
    // 0x214fd4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x214fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x214fd8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x214FD8u;
    {
        const bool branch_taken_0x214fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214FD8u;
        // 0x214fdc: 0x34428002  ori         $v0, $v0, 0x8002 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32770);
        ctx->in_delay_slot = false;
        if (branch_taken_0x214fd8) {
            ctx->pc = 0x215058u;
            goto label_215058;
        }
    }
    ctx->pc = 0x214FE0u;
label_214fe0:
    // 0x214fe0: 0x24425528  addiu       $v0, $v0, 0x5528
    ctx->pc = 0x214fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21800));
    // 0x214fe4: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x214fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x214fe8: 0x54640004  bnel        $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x214FE8u;
    {
        const bool branch_taken_0x214fe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x214fe8) {
            ctx->pc = 0x214FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214FE8u;
            // 0x214fec: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214FFCu;
            goto label_214ffc;
        }
    }
    ctx->pc = 0x214FF0u;
    // 0x214ff0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x214ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x214ff4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x214FF4u;
    {
        const bool branch_taken_0x214ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214FF4u;
        // 0x214ff8: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x214ff4) {
            ctx->pc = 0x215058u;
            goto label_215058;
        }
    }
    ctx->pc = 0x214FFCu;
label_214ffc:
    // 0x214ffc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x214ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x215000: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x215000u;
    {
        const bool branch_taken_0x215000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x215004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215000u;
        // 0x215004: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215000) {
            ctx->pc = 0x215058u;
            goto label_215058;
        }
    }
    ctx->pc = 0x215008u;
    // 0x215008: 0xc0852e0  jal         func_214B80
    ctx->pc = 0x215008u;
    SET_GPR_U32(ctx, 31, 0x215010u);
    ctx->pc = 0x214B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214B80u, 0x215008u, 0x215010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215010u;
label_215010:
    // 0x215010: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x215010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x215014: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x215014u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215018: 0xde040010  ld          $a0, 0x10($s0)
    ctx->pc = 0x215018u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x21501c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x21501cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x215020: 0xde030018  ld          $v1, 0x18($s0)
    ctx->pc = 0x215020u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x215024: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x215024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x215028: 0x224202f  dsubu       $a0, $s1, $a0
    ctx->pc = 0x215028u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) - GPR_U64(ctx, 4));
    // 0x21502c: 0x30a60002  andi        $a2, $a1, 0x2
    ctx->pc = 0x21502cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x215030: 0x64182d  daddu       $v1, $v1, $a0
    ctx->pc = 0x215030u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 4));
    // 0x215034: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x215034u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x215038: 0xfe030018  sd          $v1, 0x18($s0)
    ctx->pc = 0x215038u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 3));
    // 0x21503c: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x21503Cu;
    {
        const bool branch_taken_0x21503c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x215040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21503Cu;
        // 0x215040: 0xae05000c  sw          $a1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21503c) {
            ctx->pc = 0x215054u;
            goto label_215054;
        }
    }
    ctx->pc = 0x215044u;
    // 0x215044: 0xc085228  jal         func_2148A0
    ctx->pc = 0x215044u;
    SET_GPR_U32(ctx, 31, 0x21504Cu);
    ctx->pc = 0x215048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215044u;
    // 0x215048: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2148A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148A0u, 0x215044u, 0x21504Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21504Cu;
label_21504c:
    // 0x21504c: 0xc0851a2  jal         func_214688
    ctx->pc = 0x21504Cu;
    SET_GPR_U32(ctx, 31, 0x215054u);
    ctx->pc = 0x215050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21504Cu;
    // 0x215050: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214688u, 0x21504Cu, 0x215054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215054u;
label_215054:
    // 0x215054: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x215054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215058:
    // 0x215058: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x215058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21505c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x21505cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215060: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x215060u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215064: 0x3e00008  jr          $ra
    ctx->pc = 0x215064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215064u;
        // 0x215068: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21506Cu;
    // 0x21506c: 0x0  nop
    ctx->pc = 0x21506cu;
    // NOP
    // 0x215070: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x215070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x215074: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x215074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x215078: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x215078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x21507c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21507cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x215080: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x215080u;
    SET_GPR_U32(ctx, 31, 0x215088u);
    ctx->pc = 0x215084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215080u;
    // 0x215084: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x215080u, 0x215088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215088u;
label_215088:
    // 0x215088: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x215088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21508c: 0xc0853ea  jal         func_214FA8
    ctx->pc = 0x21508Cu;
    SET_GPR_U32(ctx, 31, 0x215094u);
    ctx->pc = 0x215090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21508Cu;
    // 0x215090: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214FA8u;
    goto label_214fa8;
    ctx->pc = 0x215094u;
label_215094:
    // 0x215094: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x215094u;
    {
        const bool branch_taken_0x215094 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x215098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215094u;
        // 0x215098: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215094) {
            ctx->pc = 0x2150A4u;
            goto label_2150a4;
        }
    }
    ctx->pc = 0x21509Cu;
    // 0x21509c: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x21509Cu;
    SET_GPR_U32(ctx, 31, 0x2150A4u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x21509Cu, 0x2150A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2150A4u;
label_2150a4:
    // 0x2150a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2150a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2150a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2150a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2150ac: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x2150acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2150b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2150b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2150b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2150B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2150B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2150B4u;
        // 0x2150b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2150B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2150BCu;
    // 0x2150bc: 0x0  nop
    ctx->pc = 0x2150bcu;
    // NOP
label_2150c0:
    // 0x2150c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2150c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2150c4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x2150c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x2150c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2150c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2150cc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2150ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x2150d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2150d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2150d4: 0x111282  srl         $v0, $s1, 10
    ctx->pc = 0x2150d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 10));
    // 0x2150d8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x2150d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x2150dc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2150dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2150e0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2150e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2150e4: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x2150E4u;
    SET_GPR_U32(ctx, 31, 0x2150ECu);
    ctx->pc = 0x2150E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2150E4u;
    // 0x2150e8: 0x28180  sll         $s0, $v0, 6 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x2150E4u, 0x2150ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2150ECu;
label_2150ec:
    // 0x2150ec: 0x6200009  bltz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2150ECu;
    {
        const bool branch_taken_0x2150ec = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x2150F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2150ECu;
        // 0x2150f0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2150ec) {
            ctx->pc = 0x215114u;
            goto label_215114;
        }
    }
    ctx->pc = 0x2150F4u;
    // 0x2150f4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2150f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2150f8: 0x322203ff  andi        $v0, $s1, 0x3FF
    ctx->pc = 0x2150f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1023);
    // 0x2150fc: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2150FCu;
    {
        const bool branch_taken_0x2150fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x215100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2150FCu;
        // 0x215100: 0x3c020034  lui         $v0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2150fc) {
            ctx->pc = 0x215114u;
            goto label_215114;
        }
    }
    ctx->pc = 0x215104u;
    // 0x215104: 0x24425528  addiu       $v0, $v0, 0x5528
    ctx->pc = 0x215104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21800));
    // 0x215108: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x215108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x21510c: 0x54710007  bnel        $v1, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x21510Cu;
    {
        const bool branch_taken_0x21510c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x21510c) {
            ctx->pc = 0x215110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21510Cu;
            // 0x215110: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21512Cu;
            goto label_21512c;
        }
    }
    ctx->pc = 0x215114u;
label_215114:
    // 0x215114: 0x12600016  beqz        $s3, . + 4 + (0x16 << 2)
    ctx->pc = 0x215114u;
    {
        const bool branch_taken_0x215114 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x215118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215114u;
        // 0x215118: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215114) {
            ctx->pc = 0x215170u;
            goto label_215170;
        }
    }
    ctx->pc = 0x21511Cu;
    // 0x21511c: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x21511Cu;
    SET_GPR_U32(ctx, 31, 0x215124u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x21511Cu, 0x215124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215124u;
label_215124:
    // 0x215124: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x215124u;
    {
        const bool branch_taken_0x215124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215124u;
        // 0x215128: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215124) {
            ctx->pc = 0x215170u;
            goto label_215170;
        }
    }
    ctx->pc = 0x21512Cu;
label_21512c:
    // 0x21512c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x21512cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x215130: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x215130u;
    {
        const bool branch_taken_0x215130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x215134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215130u;
        // 0x215134: 0xde110018  ld          $s1, 0x18($s0) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215130) {
            ctx->pc = 0x215158u;
            goto label_215158;
        }
    }
    ctx->pc = 0x215138u;
    // 0x215138: 0xc0852e0  jal         func_214B80
    ctx->pc = 0x215138u;
    SET_GPR_U32(ctx, 31, 0x215140u);
    ctx->pc = 0x214B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214B80u, 0x215138u, 0x215140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215140u;
label_215140:
    // 0x215140: 0xde030010  ld          $v1, 0x10($s0)
    ctx->pc = 0x215140u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x215144: 0xfe120018  sd          $s2, 0x18($s0)
    ctx->pc = 0x215144u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 18));
    // 0x215148: 0x43182f  dsubu       $v1, $v0, $v1
    ctx->pc = 0x215148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) - GPR_U64(ctx, 3));
    // 0x21514c: 0xfe020010  sd          $v0, 0x10($s0)
    ctx->pc = 0x21514cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 2));
    // 0x215150: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x215150u;
    {
        const bool branch_taken_0x215150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215150u;
        // 0x215154: 0x223882d  daddu       $s1, $s1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215150) {
            ctx->pc = 0x21515Cu;
            goto label_21515c;
        }
    }
    ctx->pc = 0x215158u;
label_215158:
    // 0x215158: 0xfe120018  sd          $s2, 0x18($s0)
    ctx->pc = 0x215158u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 18));
label_21515c:
    // 0x21515c: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x21515Cu;
    {
        const bool branch_taken_0x21515c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x215160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21515Cu;
        // 0x215160: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21515c) {
            ctx->pc = 0x215170u;
            goto label_215170;
        }
    }
    ctx->pc = 0x215164u;
    // 0x215164: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x215164u;
    SET_GPR_U32(ctx, 31, 0x21516Cu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x215164u, 0x21516Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21516Cu;
label_21516c:
    // 0x21516c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x21516cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_215170:
    // 0x215170: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x215170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x215174: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x215174u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x215178: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x215178u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21517c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x21517cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215180: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x215180u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215184: 0x3e00008  jr          $ra
    ctx->pc = 0x215184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215184u;
        // 0x215188: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21518Cu;
    // 0x21518c: 0x0  nop
    ctx->pc = 0x21518cu;
    // NOP
    ctx->pc = 0x215190u;
}
