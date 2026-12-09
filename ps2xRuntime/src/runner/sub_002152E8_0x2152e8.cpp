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

// Function: sub_002152E8
// Address: 0x2152e8 - 0x2153e0
void sub_002152E8_0x2152e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002152E8_0x2152e8");
#endif

    switch (ctx->pc) {
        case 0x215334u: goto label_215334;
        case 0x215350u: goto label_215350;
        case 0x215364u: goto label_215364;
        case 0x215384u: goto label_215384;
        case 0x2153acu: goto label_2153ac;
        case 0x2153b4u: goto label_2153b4;
        case 0x2153bcu: goto label_2153bc;
        default: break;
    }

    ctx->pc = 0x2152e8u;

    // 0x2152e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2152e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2152ec: 0x41282  srl         $v0, $a0, 10
    ctx->pc = 0x2152ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x2152f0: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x2152f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x2152f4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2152f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x2152f8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2152f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2152fc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x2152fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x215300: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x215300u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215304: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x215304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x215308: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x215308u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21530c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x21530cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x215310: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x215310u;
    {
        const bool branch_taken_0x215310 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x215314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215310u;
        // 0x215314: 0x28180  sll         $s0, $v0, 6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215310) {
            ctx->pc = 0x215328u;
            goto label_215328;
        }
    }
    ctx->pc = 0x215318u;
    // 0x215318: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x215318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21531c: 0x308203ff  andi        $v0, $a0, 0x3FF
    ctx->pc = 0x21531cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x215320: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x215320u;
    {
        const bool branch_taken_0x215320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x215320) {
            ctx->pc = 0x215324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x215320u;
            // 0x215324: 0x3c020034  lui         $v0, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215334u;
            goto label_215334;
        }
    }
    ctx->pc = 0x215328u;
label_215328:
    // 0x215328: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x215328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x21532c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x21532Cu;
    {
        const bool branch_taken_0x21532c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21532Cu;
        // 0x215330: 0x34428002  ori         $v0, $v0, 0x8002 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32770);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21532c) {
            ctx->pc = 0x2153C0u;
            goto label_2153c0;
        }
    }
    ctx->pc = 0x215334u;
label_215334:
    // 0x215334: 0x24425528  addiu       $v0, $v0, 0x5528
    ctx->pc = 0x215334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21800));
    // 0x215338: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x215338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x21533c: 0x54640004  bnel        $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21533Cu;
    {
        const bool branch_taken_0x21533c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x21533c) {
            ctx->pc = 0x215340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21533Cu;
            // 0x215340: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215350u;
            goto label_215350;
        }
    }
    ctx->pc = 0x215344u;
    // 0x215344: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x215344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x215348: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x215348u;
    {
        const bool branch_taken_0x215348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215348u;
        // 0x21534c: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x215348) {
            ctx->pc = 0x2153C0u;
            goto label_2153c0;
        }
    }
    ctx->pc = 0x215350u;
label_215350:
    // 0x215350: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x215350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x215354: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x215354u;
    {
        const bool branch_taken_0x215354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x215354) {
            ctx->pc = 0x215368u;
            goto label_215368;
        }
    }
    ctx->pc = 0x21535Cu;
    // 0x21535c: 0xc085228  jal         func_2148A0
    ctx->pc = 0x21535Cu;
    SET_GPR_U32(ctx, 31, 0x215364u);
    ctx->pc = 0x215360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21535Cu;
    // 0x215360: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2148A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148A0u, 0x21535Cu, 0x215364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215364u;
label_215364:
    // 0x215364: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x215364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_215368:
    // 0x215368: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x215368u;
    {
        const bool branch_taken_0x215368 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x21536Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215368u;
        // 0x21536c: 0xae110028  sw          $s1, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215368) {
            ctx->pc = 0x215384u;
            goto label_215384;
        }
    }
    ctx->pc = 0x215370u;
    // 0x215370: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x215370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x215374: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x215374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x215378: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x215378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x21537c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x21537Cu;
    {
        const bool branch_taken_0x21537c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21537Cu;
        // 0x215380: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21537c) {
            ctx->pc = 0x2153ACu;
            goto label_2153ac;
        }
    }
    ctx->pc = 0x215384u;
label_215384:
    // 0x215384: 0x34620002  ori         $v0, $v1, 0x2
    ctx->pc = 0x215384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x215388: 0xfe120020  sd          $s2, 0x20($s0)
    ctx->pc = 0x215388u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 18));
    // 0x21538c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x21538cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x215390: 0xae1c002c  sw          $gp, 0x2C($s0)
    ctx->pc = 0x215390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 28));
    // 0x215394: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x215394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x215398: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x215398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x21539c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21539Cu;
    {
        const bool branch_taken_0x21539c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2153A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21539Cu;
        // 0x2153a0: 0xae130030  sw          $s3, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21539c) {
            ctx->pc = 0x2153ACu;
            goto label_2153ac;
        }
    }
    ctx->pc = 0x2153A4u;
    // 0x2153a4: 0xc085206  jal         func_214818
    ctx->pc = 0x2153A4u;
    SET_GPR_U32(ctx, 31, 0x2153ACu);
    ctx->pc = 0x2153A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2153A4u;
    // 0x2153a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214818u, 0x2153A4u, 0x2153ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2153ACu;
label_2153ac:
    // 0x2153ac: 0xc0852e0  jal         func_214B80
    ctx->pc = 0x2153ACu;
    SET_GPR_U32(ctx, 31, 0x2153B4u);
    ctx->pc = 0x214B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214B80u, 0x2153ACu, 0x2153B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2153B4u;
label_2153b4:
    // 0x2153b4: 0xc0851a2  jal         func_214688
    ctx->pc = 0x2153B4u;
    SET_GPR_U32(ctx, 31, 0x2153BCu);
    ctx->pc = 0x2153B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2153B4u;
    // 0x2153b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214688u, 0x2153B4u, 0x2153BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2153BCu;
label_2153bc:
    // 0x2153bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2153bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2153c0:
    // 0x2153c0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2153c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2153c4: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x2153c4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2153c8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2153c8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2153cc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x2153ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2153d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2153d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2153d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2153D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2153D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2153D4u;
        // 0x2153d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2153D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2153DCu;
    // 0x2153dc: 0x0  nop
    ctx->pc = 0x2153dcu;
    // NOP
    ctx->pc = 0x2153e0u;
}
