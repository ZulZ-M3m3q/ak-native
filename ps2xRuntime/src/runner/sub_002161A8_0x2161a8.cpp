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

// Function: sub_002161A8
// Address: 0x2161a8 - 0x2163c0
void sub_002161A8_0x2161a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002161A8_0x2161a8");
#endif

    switch (ctx->pc) {
        case 0x2161f8u: goto label_2161f8;
        case 0x21621cu: goto label_21621c;
        case 0x216224u: goto label_216224;
        case 0x216238u: goto label_216238;
        case 0x216250u: goto label_216250;
        case 0x216284u: goto label_216284;
        case 0x21628cu: goto label_21628c;
        case 0x2162a0u: goto label_2162a0;
        case 0x2162b8u: goto label_2162b8;
        case 0x216300u: goto label_216300;
        case 0x216308u: goto label_216308;
        case 0x216318u: goto label_216318;
        case 0x216330u: goto label_216330;
        case 0x216358u: goto label_216358;
        case 0x216374u: goto label_216374;
        default: break;
    }

    ctx->pc = 0x2161a8u;

    // 0x2161a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2161a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2161ac: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x2161acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x2161b0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2161b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x2161b4: 0x24846408  addiu       $a0, $a0, 0x6408
    ctx->pc = 0x2161b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25608));
    // 0x2161b8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x2161b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x2161bc: 0x3c120034  lui         $s2, 0x34
    ctx->pc = 0x2161bcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)52 << 16));
    // 0x2161c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2161c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2161c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2161c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2161c8: 0x26505b80  addiu       $s0, $s2, 0x5B80
    ctx->pc = 0x2161c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 23424));
    // 0x2161cc: 0x8e455b80  lw          $a1, 0x5B80($s2)
    ctx->pc = 0x2161ccu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x345B80u));
    // 0x2161d0: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x2161d0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x345B84u));
    // 0x2161d4: 0x8e090008  lw          $t1, 0x8($s0)
    ctx->pc = 0x2161d4u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x345B88u));
    // 0x2161d8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2161d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2161dc: 0xa73821  addu        $a3, $a1, $a3
    ctx->pc = 0x2161dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x2161e0: 0xe94821  addu        $t1, $a3, $t1
    ctx->pc = 0x2161e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x2161e4: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x2161e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2161e8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2161e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2161ec: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x2161ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x2161f0: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x2161F0u;
    SET_GPR_U32(ctx, 31, 0x2161F8u);
    ctx->pc = 0x2161F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2161F0u;
    // 0x2161f4: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x2161F0u, 0x2161F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2161F8u;
label_2161f8:
    // 0x2161f8: 0x40803000  mtc0        $zero, Wired
    ctx->pc = 0x2161f8u;
    ctx->cop0_wired = GPR_U32(ctx, 0) & 0x3F; ctx->cop0_random = 47;
    // 0x2161fc: 0x40f  sync.p
    ctx->pc = 0x2161fcu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x216200: 0x8e515b80  lw          $s1, 0x5B80($s2)
    ctx->pc = 0x216200u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 23424)));
    // 0x216204: 0x2a220031  slti        $v0, $s1, 0x31
    ctx->pc = 0x216204u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)49) ? 1 : 0);
    // 0x216208: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x216208u;
    {
        const bool branch_taken_0x216208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21620Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216208u;
        // 0x21620c: 0xc82d  daddu       $t9, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216208) {
            ctx->pc = 0x216224u;
            goto label_216224;
        }
    }
    ctx->pc = 0x216210u;
    // 0x216210: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x216210u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x216214: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x216214u;
    SET_GPR_U32(ctx, 31, 0x21621Cu);
    ctx->pc = 0x216218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216214u;
    // 0x216218: 0x24846440  addiu       $a0, $a0, 0x6440 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x216214u, 0x21621Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21621Cu;
label_21621c:
    // 0x21621c: 0xc085038  jal         func_2140E0
    ctx->pc = 0x21621Cu;
    SET_GPR_U32(ctx, 31, 0x216224u);
    ctx->pc = 0x216220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21621Cu;
    // 0x216220: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2140E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2140E0u, 0x21621Cu, 0x216224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216224u;
label_216224:
    // 0x216224: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x216224u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x216228: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x216228u;
    {
        const bool branch_taken_0x216228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21622Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216228u;
        // 0x21622c: 0x8e100010  lw          $s0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216228) {
            ctx->pc = 0x216260u;
            goto label_216260;
        }
    }
    ctx->pc = 0x216230u;
    // 0x216230: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x216230u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x216234: 0x0  nop
    ctx->pc = 0x216234u;
    // NOP
label_216238:
    // 0x216238: 0x320202d  daddu       $a0, $t9, $zero
    ctx->pc = 0x216238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21623c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x21623cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x216240: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x216240u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x216244: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x216244u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x216248: 0xc085832  jal         func_2160C8
    ctx->pc = 0x216248u;
    SET_GPR_U32(ctx, 31, 0x216250u);
    ctx->pc = 0x21624Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216248u;
    // 0x21624c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2160C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2160C8u, 0x216248u, 0x216250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216250u;
label_216250:
    // 0x216250: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x216250u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x216254: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x216254u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x216258: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x216258u;
    {
        const bool branch_taken_0x216258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x216258) {
            ctx->pc = 0x21625Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x216258u;
            // 0x21625c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x216238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216238;
        }
    }
    ctx->pc = 0x216260u;
label_216260:
    // 0x216260: 0x26505b80  addiu       $s0, $s2, 0x5B80
    ctx->pc = 0x216260u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 23424));
    // 0x216264: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x216264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x216268: 0x3228821  addu        $s1, $t9, $v0
    ctx->pc = 0x216268u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x21626c: 0x2a230031  slti        $v1, $s1, 0x31
    ctx->pc = 0x21626cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)49) ? 1 : 0);
    // 0x216270: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x216270u;
    {
        const bool branch_taken_0x216270 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x216274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216270u;
        // 0x216274: 0x331102a  slt         $v0, $t9, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x216270) {
            ctx->pc = 0x216290u;
            goto label_216290;
        }
    }
    ctx->pc = 0x216278u;
    // 0x216278: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x216278u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x21627c: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x21627Cu;
    SET_GPR_U32(ctx, 31, 0x216284u);
    ctx->pc = 0x216280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21627Cu;
    // 0x216280: 0x24846458  addiu       $a0, $a0, 0x6458 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x21627Cu, 0x216284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216284u;
label_216284:
    // 0x216284: 0xc085038  jal         func_2140E0
    ctx->pc = 0x216284u;
    SET_GPR_U32(ctx, 31, 0x21628Cu);
    ctx->pc = 0x216288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216284u;
    // 0x216288: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2140E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2140E0u, 0x216284u, 0x21628Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21628Cu;
label_21628c:
    // 0x21628c: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x21628cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_216290:
    // 0x216290: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x216290u;
    {
        const bool branch_taken_0x216290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x216294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216290u;
        // 0x216294: 0x8e100014  lw          $s0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216290) {
            ctx->pc = 0x2162C8u;
            goto label_2162c8;
        }
    }
    ctx->pc = 0x216298u;
    // 0x216298: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x216298u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21629c: 0x0  nop
    ctx->pc = 0x21629cu;
    // NOP
label_2162a0:
    // 0x2162a0: 0x320202d  daddu       $a0, $t9, $zero
    ctx->pc = 0x2162a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2162a4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x2162a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2162a8: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x2162a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2162ac: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x2162acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2162b0: 0xc085832  jal         func_2160C8
    ctx->pc = 0x2162B0u;
    SET_GPR_U32(ctx, 31, 0x2162B8u);
    ctx->pc = 0x2162B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2162B0u;
    // 0x2162b4: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2160C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2160C8u, 0x2162B0u, 0x2162B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2162B8u;
label_2162b8:
    // 0x2162b8: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x2162b8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x2162bc: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x2162bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2162c0: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2162C0u;
    {
        const bool branch_taken_0x2162c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2162c0) {
            ctx->pc = 0x2162C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2162C0u;
            // 0x2162c4: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2162A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2162a0;
        }
    }
    ctx->pc = 0x2162C8u;
label_2162c8:
    // 0x2162c8: 0x26505b80  addiu       $s0, $s2, 0x5B80
    ctx->pc = 0x2162c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 23424));
    // 0x2162cc: 0xae19000c  sw          $t9, 0xC($s0)
    ctx->pc = 0x2162ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 25));
    // 0x2162d0: 0x40993000  mtc0        $t9, Wired
    ctx->pc = 0x2162d0u;
    ctx->cop0_wired = GPR_U32(ctx, 25) & 0x3F; ctx->cop0_random = 47;
    // 0x2162d4: 0x40f  sync.p
    ctx->pc = 0x2162d4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x2162d8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2162d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2162dc: 0x58400019  blezl       $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2162DCu;
    {
        const bool branch_taken_0x2162dc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2162dc) {
            ctx->pc = 0x2162E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2162DCu;
            // 0x2162e0: 0x320802d  daddu       $s0, $t9, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x216344u;
            goto label_216344;
        }
    }
    ctx->pc = 0x2162E4u;
    // 0x2162e4: 0x3228821  addu        $s1, $t9, $v0
    ctx->pc = 0x2162e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x2162e8: 0x2a220031  slti        $v0, $s1, 0x31
    ctx->pc = 0x2162e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)49) ? 1 : 0);
    // 0x2162ec: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2162ECu;
    {
        const bool branch_taken_0x2162ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2162F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2162ECu;
        // 0x2162f0: 0x331102a  slt         $v0, $t9, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2162ec) {
            ctx->pc = 0x21630Cu;
            goto label_21630c;
        }
    }
    ctx->pc = 0x2162F4u;
    // 0x2162f4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x2162f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x2162f8: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x2162F8u;
    SET_GPR_U32(ctx, 31, 0x216300u);
    ctx->pc = 0x2162FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2162F8u;
    // 0x2162fc: 0x24846470  addiu       $a0, $a0, 0x6470 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x2162F8u, 0x216300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216300u;
label_216300:
    // 0x216300: 0xc085038  jal         func_2140E0
    ctx->pc = 0x216300u;
    SET_GPR_U32(ctx, 31, 0x216308u);
    ctx->pc = 0x216304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216300u;
    // 0x216304: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2140E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2140E0u, 0x216300u, 0x216308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216308u;
label_216308:
    // 0x216308: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x216308u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_21630c:
    // 0x21630c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x21630Cu;
    {
        const bool branch_taken_0x21630c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x216310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21630Cu;
        // 0x216310: 0x8e100018  lw          $s0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21630c) {
            ctx->pc = 0x216340u;
            goto label_216340;
        }
    }
    ctx->pc = 0x216314u;
    // 0x216314: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x216314u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_216318:
    // 0x216318: 0x320202d  daddu       $a0, $t9, $zero
    ctx->pc = 0x216318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21631c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x21631cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x216320: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x216320u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x216324: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x216324u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x216328: 0xc085832  jal         func_2160C8
    ctx->pc = 0x216328u;
    SET_GPR_U32(ctx, 31, 0x216330u);
    ctx->pc = 0x21632Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216328u;
    // 0x21632c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2160C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2160C8u, 0x216328u, 0x216330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216330u;
label_216330:
    // 0x216330: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x216330u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x216334: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x216334u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x216338: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x216338u;
    {
        const bool branch_taken_0x216338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x216338) {
            ctx->pc = 0x21633Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x216338u;
            // 0x21633c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x216318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216318;
        }
    }
    ctx->pc = 0x216340u;
label_216340:
    // 0x216340: 0x320802d  daddu       $s0, $t9, $zero
    ctx->pc = 0x216340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
label_216344:
    // 0x216344: 0x2a020030  slti        $v0, $s0, 0x30
    ctx->pc = 0x216344u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x216348: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x216348u;
    {
        const bool branch_taken_0x216348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21634Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216348u;
        // 0x21634c: 0x19cb40  sll         $t9, $t9, 13 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 25), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216348) {
            ctx->pc = 0x216380u;
            goto label_216380;
        }
    }
    ctx->pc = 0x216350u;
    // 0x216350: 0x3c02e000  lui         $v0, 0xE000
    ctx->pc = 0x216350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57344 << 16));
    // 0x216354: 0x3228821  addu        $s1, $t9, $v0
    ctx->pc = 0x216354u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
label_216358:
    // 0x216358: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x216358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21635c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x21635cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216360: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x216360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216364: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x216364u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216368: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x216368u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21636c: 0xc085832  jal         func_2160C8
    ctx->pc = 0x21636Cu;
    SET_GPR_U32(ctx, 31, 0x216374u);
    ctx->pc = 0x216370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21636Cu;
    // 0x216370: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2160C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2160C8u, 0x21636Cu, 0x216374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216374u;
label_216374:
    // 0x216374: 0x2a020030  slti        $v0, $s0, 0x30
    ctx->pc = 0x216374u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x216378: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x216378u;
    {
        const bool branch_taken_0x216378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21637Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216378u;
        // 0x21637c: 0x26312000  addiu       $s1, $s1, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216378) {
            ctx->pc = 0x216358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216358;
        }
    }
    ctx->pc = 0x216380u;
label_216380:
    // 0x216380: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x216380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x216384: 0x320102d  daddu       $v0, $t9, $zero
    ctx->pc = 0x216384u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216388: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x216388u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21638c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x21638cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x216390: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x216390u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216394: 0x3e00008  jr          $ra
    ctx->pc = 0x216394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216394u;
        // 0x216398: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21639Cu;
    // 0x21639c: 0x0  nop
    ctx->pc = 0x21639cu;
    // NOP
    // 0x2163a0: 0x0  nop
    ctx->pc = 0x2163a0u;
    // NOP
    // 0x2163a4: 0x0  nop
    ctx->pc = 0x2163a4u;
    // NOP
    // 0x2163a8: 0x0  nop
    ctx->pc = 0x2163a8u;
    // NOP
    // 0x2163ac: 0x0  nop
    ctx->pc = 0x2163acu;
    // NOP
    // 0x2163b0: 0x0  nop
    ctx->pc = 0x2163b0u;
    // NOP
    // 0x2163b4: 0x0  nop
    ctx->pc = 0x2163b4u;
    // NOP
    // 0x2163b8: 0x0  nop
    ctx->pc = 0x2163b8u;
    // NOP
    // 0x2163bc: 0x0  nop
    ctx->pc = 0x2163bcu;
    // NOP
    ctx->pc = 0x2163c0u;
}
