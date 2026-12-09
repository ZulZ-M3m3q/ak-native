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

// Function: sub_0013F140
// Address: 0x13f140 - 0x13f2d8
void sub_0013F140_0x13f140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F140_0x13f140");
#endif

    switch (ctx->pc) {
        case 0x13f15cu: goto label_13f15c;
        case 0x13f180u: goto label_13f180;
        case 0x13f190u: goto label_13f190;
        case 0x13f1d4u: goto label_13f1d4;
        case 0x13f1ecu: goto label_13f1ec;
        case 0x13f22cu: goto label_13f22c;
        case 0x13f2bcu: goto label_13f2bc;
        default: break;
    }

    ctx->pc = 0x13f140u;

    // 0x13f140: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13f140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13f144: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13f144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13f148: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13f148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13f14c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13f14cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13f150: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x13f150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x13f154: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x13F154u;
    SET_GPR_U32(ctx, 31, 0x13F15Cu);
    ctx->pc = 0x13F158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F154u;
    // 0x13f158: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x13F154u, 0x13F15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F15Cu;
label_13f15c:
    // 0x13f15c: 0x2c420040  sltiu       $v0, $v0, 0x40
    ctx->pc = 0x13f15cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x13f160: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x13F160u;
    {
        const bool branch_taken_0x13f160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F160u;
        // 0x13f164: 0x8f8d8c08  lw          $t5, -0x73F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f160) {
            ctx->pc = 0x13F2BCu;
            goto label_13f2bc;
        }
    }
    ctx->pc = 0x13F168u;
    // 0x13f168: 0x11a00054  beqz        $t5, . + 4 + (0x54 << 2)
    ctx->pc = 0x13F168u;
    {
        const bool branch_taken_0x13f168 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F168u;
        // 0x13f16c: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f168) {
            ctx->pc = 0x13F2BCu;
            goto label_13f2bc;
        }
    }
    ctx->pc = 0x13F170u;
    // 0x13f170: 0x8daf0054  lw          $t7, 0x54($t5)
    ctx->pc = 0x13f170u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 84)));
    // 0x13f174: 0x19e00023  blez        $t7, . + 4 + (0x23 << 2)
    ctx->pc = 0x13F174u;
    {
        const bool branch_taken_0x13f174 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x13F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F174u;
        // 0x13f178: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f174) {
            ctx->pc = 0x13F204u;
            goto label_13f204;
        }
    }
    ctx->pc = 0x13F17Cu;
    // 0x13f17c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13f17cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13f180:
    // 0x13f180: 0x8dc400a8  lw          $a0, 0xA8($t6)
    ctx->pc = 0x13f180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 168)));
    // 0x13f184: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x13f184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f188: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x13F188u;
    SET_GPR_U32(ctx, 31, 0x13F190u);
    ctx->pc = 0x13F18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F188u;
    // 0x13f18c: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x13F188u, 0x13F190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F190u;
label_13f190:
    // 0x13f190: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x13F190u;
    {
        const bool branch_taken_0x13f190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13F194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F190u;
        // 0x13f194: 0x8f8d8c08  lw          $t5, -0x73F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f190) {
            ctx->pc = 0x13F1ECu;
            goto label_13f1ec;
        }
    }
    ctx->pc = 0x13F198u;
    // 0x13f198: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13f198u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f19c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13f19cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13f1a0: 0x2484f658  addiu       $a0, $a0, -0x9A8
    ctx->pc = 0x13f1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964824));
    // 0x13f1a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x13f1a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f1a8: 0x8dee00a8  lw          $t6, 0xA8($t7)
    ctx->pc = 0x13f1a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 168)));
    // 0x13f1ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x13f1acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f1b0: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x13f1b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x13f1b4: 0x8dcf0058  lw          $t7, 0x58($t6)
    ctx->pc = 0x13f1b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 88)));
    // 0x13f1b8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x13f1b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x13f1bc: 0xadcf0058  sw          $t7, 0x58($t6)
    ctx->pc = 0x13f1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 88), GPR_U32(ctx, 15));
    // 0x13f1c0: 0x8f8d8c08  lw          $t5, -0x73F8($gp)
    ctx->pc = 0x13f1c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f1c4: 0x8daf00a8  lw          $t7, 0xA8($t5)
    ctx->pc = 0x13f1c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 168)));
    // 0x13f1c8: 0x8da70054  lw          $a3, 0x54($t5)
    ctx->pc = 0x13f1c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 84)));
    // 0x13f1cc: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x13f1ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x13f1d0: 0x8de80058  lw          $t0, 0x58($t7)
    ctx->pc = 0x13f1d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
label_13f1d4:
    // 0x13f1d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13f1d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f1d8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13f1d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13f1dc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13f1dcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13f1e0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x13f1e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13f1e4: 0x80594ae  j           func_1652B8
    ctx->pc = 0x13F1E4u;
    ctx->pc = 0x13F1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F1E4u;
    // 0x13f1e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x13F1ECu;
label_13f1ec:
    // 0x13f1ec: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x13f1ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x13f1f0: 0x26100060  addiu       $s0, $s0, 0x60
    ctx->pc = 0x13f1f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x13f1f4: 0x8daf0054  lw          $t7, 0x54($t5)
    ctx->pc = 0x13f1f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 84)));
    // 0x13f1f8: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x13f1f8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x13f1fc: 0x15e0ffe0  bnez        $t7, . + 4 + (-0x20 << 2)
    ctx->pc = 0x13F1FCu;
    {
        const bool branch_taken_0x13f1fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13F200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F1FCu;
        // 0x13f200: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f1fc) {
            ctx->pc = 0x13F180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f180;
        }
    }
    ctx->pc = 0x13F204u;
label_13f204:
    // 0x13f204: 0x8db10054  lw          $s1, 0x54($t5)
    ctx->pc = 0x13f204u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 84)));
    // 0x13f208: 0x24100060  addiu       $s0, $zero, 0x60
    ctx->pc = 0x13f208u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x13f20c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x13f20cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f210: 0x262e0001  addiu       $t6, $s1, 0x1
    ctx->pc = 0x13f210u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x13f214: 0x2308018  mult        $s0, $s1, $s0
    ctx->pc = 0x13f214u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x13f218: 0xadae0054  sw          $t6, 0x54($t5)
    ctx->pc = 0x13f218u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 84), GPR_U32(ctx, 14));
    // 0x13f21c: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13f21cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f220: 0x8de400a8  lw          $a0, 0xA8($t7)
    ctx->pc = 0x13f220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 168)));
    // 0x13f224: 0xc0805d4  jal         func_201750
    ctx->pc = 0x13F224u;
    SET_GPR_U32(ctx, 31, 0x13F22Cu);
    ctx->pc = 0x13F228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F224u;
    // 0x13f228: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x13F224u, 0x13F22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F22Cu;
label_13f22c:
    // 0x13f22c: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13f22cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f230: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x13f230u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13f234: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13f234u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13f238: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x13f238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f23c: 0x8ded00a8  lw          $t5, 0xA8($t7)
    ctx->pc = 0x13f23cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 168)));
    // 0x13f240: 0x2484f658  addiu       $a0, $a0, -0x9A8
    ctx->pc = 0x13f240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964824));
    // 0x13f244: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x13f244u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f248: 0x20d6821  addu        $t5, $s0, $t5
    ctx->pc = 0x13f248u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x13f24c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x13f24cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13f250: 0xadaf0050  sw          $t7, 0x50($t5)
    ctx->pc = 0x13f250u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 80), GPR_U32(ctx, 15));
    // 0x13f254: 0x8f8e8c08  lw          $t6, -0x73F8($gp)
    ctx->pc = 0x13f254u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f258: 0x8dcf00a8  lw          $t7, 0xA8($t6)
    ctx->pc = 0x13f258u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 168)));
    // 0x13f25c: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x13f25cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x13f260: 0xade00044  sw          $zero, 0x44($t7)
    ctx->pc = 0x13f260u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 68), GPR_U32(ctx, 0));
    // 0x13f264: 0x8f8e8c08  lw          $t6, -0x73F8($gp)
    ctx->pc = 0x13f264u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f268: 0x8dcf00a8  lw          $t7, 0xA8($t6)
    ctx->pc = 0x13f268u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 168)));
    // 0x13f26c: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x13f26cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x13f270: 0xade00048  sw          $zero, 0x48($t7)
    ctx->pc = 0x13f270u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 72), GPR_U32(ctx, 0));
    // 0x13f274: 0x8f8e8c08  lw          $t6, -0x73F8($gp)
    ctx->pc = 0x13f274u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f278: 0x8dcf00a8  lw          $t7, 0xA8($t6)
    ctx->pc = 0x13f278u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 168)));
    // 0x13f27c: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x13f27cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x13f280: 0xadec0058  sw          $t4, 0x58($t7)
    ctx->pc = 0x13f280u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 88), GPR_U32(ctx, 12));
    // 0x13f284: 0x8f8e8c08  lw          $t6, -0x73F8($gp)
    ctx->pc = 0x13f284u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f288: 0x8dcf00a8  lw          $t7, 0xA8($t6)
    ctx->pc = 0x13f288u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 168)));
    // 0x13f28c: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x13f28cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x13f290: 0xa1e0005c  sb          $zero, 0x5C($t7)
    ctx->pc = 0x13f290u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 92), (uint8_t)GPR_U32(ctx, 0));
    // 0x13f294: 0x8f8e8c08  lw          $t6, -0x73F8($gp)
    ctx->pc = 0x13f294u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f298: 0x8dcf00a8  lw          $t7, 0xA8($t6)
    ctx->pc = 0x13f298u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 168)));
    // 0x13f29c: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x13f29cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x13f2a0: 0xadec0040  sw          $t4, 0x40($t7)
    ctx->pc = 0x13f2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 64), GPR_U32(ctx, 12));
    // 0x13f2a4: 0x8f8e8c08  lw          $t6, -0x73F8($gp)
    ctx->pc = 0x13f2a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f2a8: 0x8dcf00a8  lw          $t7, 0xA8($t6)
    ctx->pc = 0x13f2a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 168)));
    // 0x13f2ac: 0x8dc70054  lw          $a3, 0x54($t6)
    ctx->pc = 0x13f2acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
    // 0x13f2b0: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x13f2b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x13f2b4: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x13F2B4u;
    {
        const bool branch_taken_0x13f2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F2B4u;
        // 0x13f2b8: 0x8e080058  lw          $t0, 0x58($s0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f2b4) {
            ctx->pc = 0x13F1D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f1d4;
        }
    }
    ctx->pc = 0x13F2BCu;
label_13f2bc:
    // 0x13f2bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13f2bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f2c0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13f2c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13f2c4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13f2c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13f2c8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x13f2c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13f2cc: 0x3e00008  jr          $ra
    ctx->pc = 0x13F2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F2CCu;
        // 0x13f2d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F2CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F2D4u;
    // 0x13f2d4: 0x0  nop
    ctx->pc = 0x13f2d4u;
    // NOP
    ctx->pc = 0x13f2d8u;
}
