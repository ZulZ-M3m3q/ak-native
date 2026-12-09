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

// Function: sub_00142210
// Address: 0x142210 - 0x142348
void sub_00142210_0x142210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142210_0x142210");
#endif

    switch (ctx->pc) {
        case 0x142254u: goto label_142254;
        case 0x14226cu: goto label_14226c;
        case 0x1422c8u: goto label_1422c8;
        case 0x14230cu: goto label_14230c;
        case 0x14233cu: goto label_14233c;
        default: break;
    }

    ctx->pc = 0x142210u;

    // 0x142210: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x142210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x142214: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x142214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x142218: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x142218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14221c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14221cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x142220: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x142220u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142224: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x142224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x142228: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x142228u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14222c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x14222cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x142230: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x142230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x142234: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x142234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x142238: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x142238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14223c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x14223cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x142240: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x142240u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142244: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x142244u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142248: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x142248u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14224c: 0xc08090e  jal         func_202438
    ctx->pc = 0x14224Cu;
    SET_GPR_U32(ctx, 31, 0x142254u);
    ctx->pc = 0x142250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14224Cu;
    // 0x142250: 0x140a82d  daddu       $s5, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14224Cu, 0x142254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142254u;
label_142254:
    // 0x142254: 0x26240108  addiu       $a0, $s1, 0x108
    ctx->pc = 0x142254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 264));
    // 0x142258: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x142258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14225c: 0x12000037  beqz        $s0, . + 4 + (0x37 << 2)
    ctx->pc = 0x14225Cu;
    {
        const bool branch_taken_0x14225c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x142260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14225Cu;
        // 0x142260: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14225c) {
            ctx->pc = 0x14233Cu;
            goto label_14233c;
        }
    }
    ctx->pc = 0x142264u;
    // 0x142264: 0xc08090e  jal         func_202438
    ctx->pc = 0x142264u;
    SET_GPR_U32(ctx, 31, 0x14226Cu);
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x142264u, 0x14226Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14226Cu;
label_14226c:
    // 0x14226c: 0x240ffffd  addiu       $t7, $zero, -0x3
    ctx->pc = 0x14226cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x142270: 0x240dfffb  addiu       $t5, $zero, -0x5
    ctx->pc = 0x142270u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x142274: 0x26f7824  and         $t7, $s3, $t7
    ctx->pc = 0x142274u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x142278: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x142278u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x14227c: 0x1ed7824  and         $t7, $t7, $t5
    ctx->pc = 0x14227cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x142280: 0xae2e0208  sw          $t6, 0x208($s1)
    ctx->pc = 0x142280u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 14));
    // 0x142284: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x142284u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x142288: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x142288u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
    // 0x14228c: 0x31ef0020  andi        $t7, $t7, 0x20
    ctx->pc = 0x14228cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
    // 0x142290: 0x51e0001e  beql        $t7, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x142290u;
    {
        const bool branch_taken_0x142290 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x142290) {
            ctx->pc = 0x142294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142290u;
            // 0x142294: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14230Cu;
            goto label_14230c;
        }
    }
    ctx->pc = 0x142298u;
    // 0x142298: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x142298u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x14229c: 0x8e4e000c  lw          $t6, 0xC($s2)
    ctx->pc = 0x14229cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1422a0: 0x8e4d0014  lw          $t5, 0x14($s2)
    ctx->pc = 0x1422a0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1422a4: 0xae2f0214  sw          $t7, 0x214($s1)
    ctx->pc = 0x1422a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 532), GPR_U32(ctx, 15));
    // 0x1422a8: 0xae2e021c  sw          $t6, 0x21C($s1)
    ctx->pc = 0x1422a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 540), GPR_U32(ctx, 14));
    // 0x1422ac: 0xae2d0224  sw          $t5, 0x224($s1)
    ctx->pc = 0x1422acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 548), GPR_U32(ctx, 13));
    // 0x1422b0: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1422b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1422b4: 0x8e4e0008  lw          $t6, 0x8($s2)
    ctx->pc = 0x1422b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1422b8: 0x8e4d0010  lw          $t5, 0x10($s2)
    ctx->pc = 0x1422b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1422bc: 0xae2f0218  sw          $t7, 0x218($s1)
    ctx->pc = 0x1422bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 536), GPR_U32(ctx, 15));
    // 0x1422c0: 0xae2e0220  sw          $t6, 0x220($s1)
    ctx->pc = 0x1422c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 544), GPR_U32(ctx, 14));
    // 0x1422c4: 0xae2d0228  sw          $t5, 0x228($s1)
    ctx->pc = 0x1422c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 552), GPR_U32(ctx, 13));
label_1422c8:
    // 0x1422c8: 0x8e4f0018  lw          $t7, 0x18($s2)
    ctx->pc = 0x1422c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1422cc: 0x147027  nor         $t6, $zero, $s4
    ctx->pc = 0x1422ccu;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 20)));
    // 0x1422d0: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1422d0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1422d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1422d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1422d8: 0x28e680b  movn        $t5, $s4, $t6
    ctx->pc = 0x1422d8u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 20));
    // 0x1422dc: 0xae350210  sw          $s5, 0x210($s1)
    ctx->pc = 0x1422dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 21));
    // 0x1422e0: 0xae2f022c  sw          $t7, 0x22C($s1)
    ctx->pc = 0x1422e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 556), GPR_U32(ctx, 15));
    // 0x1422e4: 0xae2d0230  sw          $t5, 0x230($s1)
    ctx->pc = 0x1422e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 560), GPR_U32(ctx, 13));
    // 0x1422e8: 0xa220020c  sb          $zero, 0x20C($s1)
    ctx->pc = 0x1422e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 524), (uint8_t)GPR_U32(ctx, 0));
    // 0x1422ec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1422ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1422f0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1422f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1422f4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1422f4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1422f8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1422f8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1422fc: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1422fcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x142300: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x142300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x142304: 0x3e00008  jr          $ra
    ctx->pc = 0x142304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x142308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142304u;
        // 0x142308: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14230Cu;
label_14230c:
    // 0x14230c: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x14230cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x142310: 0x8e4d0008  lw          $t5, 0x8($s2)
    ctx->pc = 0x142310u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x142314: 0x8e4c000c  lw          $t4, 0xC($s2)
    ctx->pc = 0x142314u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x142318: 0x8e4b0010  lw          $t3, 0x10($s2)
    ctx->pc = 0x142318u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x14231c: 0x8e4a0014  lw          $t2, 0x14($s2)
    ctx->pc = 0x14231cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x142320: 0xae2f0214  sw          $t7, 0x214($s1)
    ctx->pc = 0x142320u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 532), GPR_U32(ctx, 15));
    // 0x142324: 0xae2e0218  sw          $t6, 0x218($s1)
    ctx->pc = 0x142324u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 536), GPR_U32(ctx, 14));
    // 0x142328: 0xae2d021c  sw          $t5, 0x21C($s1)
    ctx->pc = 0x142328u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 540), GPR_U32(ctx, 13));
    // 0x14232c: 0xae2c0220  sw          $t4, 0x220($s1)
    ctx->pc = 0x14232cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 544), GPR_U32(ctx, 12));
    // 0x142330: 0xae2b0224  sw          $t3, 0x224($s1)
    ctx->pc = 0x142330u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 548), GPR_U32(ctx, 11));
    // 0x142334: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x142334u;
    {
        const bool branch_taken_0x142334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x142338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142334u;
        // 0x142338: 0xae2a0228  sw          $t2, 0x228($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 552), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142334) {
            ctx->pc = 0x1422C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1422c8;
        }
    }
    ctx->pc = 0x14233Cu;
label_14233c:
    // 0x14233c: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x14233Cu;
    {
        const bool branch_taken_0x14233c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x142340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14233Cu;
        // 0x142340: 0xa2200108  sb          $zero, 0x108($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 264), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14233c) {
            ctx->pc = 0x14226Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14226c;
        }
    }
    ctx->pc = 0x142344u;
    // 0x142344: 0x0  nop
    ctx->pc = 0x142344u;
    // NOP
    ctx->pc = 0x142348u;
}
