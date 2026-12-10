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

// Function: sub_00250168
// Address: 0x250168 - 0x250400
void sub_00250168_0x250168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250168_0x250168");
#endif

    switch (ctx->pc) {
        case 0x2501acu: goto label_2501ac;
        case 0x2501c0u: goto label_2501c0;
        case 0x2501e0u: goto label_2501e0;
        case 0x250214u: goto label_250214;
        case 0x250230u: goto label_250230;
        case 0x250280u: goto label_250280;
        case 0x2502c8u: goto label_2502c8;
        case 0x2502f8u: goto label_2502f8;
        case 0x250360u: goto label_250360;
        case 0x2503ccu: goto label_2503cc;
        default: break;
    }

    ctx->pc = 0x250168u;

    // 0x250168: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x250168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25016c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25016cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x250170: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x250170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x250174: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x250174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x250178: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x250178u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25017c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x25017cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x250180: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x250180u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250184: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x250184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x250188: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x250188u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25018c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x25018cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x250190: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x250190u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x250194: 0x1e6782b  sltu        $t7, $t7, $a2
    ctx->pc = 0x250194u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x250198: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x250198u;
    {
        const bool branch_taken_0x250198 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25019Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250198u;
        // 0x25019c: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250198) {
            ctx->pc = 0x2501ACu;
            goto label_2501ac;
        }
    }
    ctx->pc = 0x2501A0u;
    // 0x2501a0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x2501a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x2501a4: 0xc07a8d8  jal         func_1EA360
    ctx->pc = 0x2501A4u;
    SET_GPR_U32(ctx, 31, 0x2501ACu);
    ctx->pc = 0x2501A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2501A4u;
    // 0x2501a8: 0x24843800  addiu       $a0, $a0, 0x3800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA360u, 0x2501A4u, 0x2501ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2501ACu;
label_2501ac:
    // 0x2501ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2501acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2501b0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2501b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2501b4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2501b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2501b8: 0xc093654  jal         func_24D950
    ctx->pc = 0x2501B8u;
    SET_GPR_U32(ctx, 31, 0x2501C0u);
    ctx->pc = 0x2501BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2501B8u;
    // 0x2501bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D950u, 0x2501B8u, 0x2501C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2501C0u;
label_2501c0:
    // 0x2501c0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2501c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2501c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2501c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2501c8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2501c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2501cc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2501ccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2501d0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x2501d0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2501d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2501d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2501d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2501D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2501DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2501D8u;
        // 0x2501dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2501D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2501E0u;
label_2501e0:
    // 0x2501e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2501e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2501e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2501e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2501e8: 0x27ad0004  addiu       $t5, $sp, 0x4
    ctx->pc = 0x2501e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x2501ec: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2501ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2501f0: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x2501f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2501f4: 0x8c8ffff4  lw          $t7, -0xC($a0)
    ctx->pc = 0x2501f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967284)));
    // 0x2501f8: 0x8caefff4  lw          $t6, -0xC($a1)
    ctx->pc = 0x2501f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967284)));
    // 0x2501fc: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x2501fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x250200: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x250200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x250204: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x250204u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x250208: 0x3af680a  movz        $t5, $sp, $t7
    ctx->pc = 0x250208u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 29));
    // 0x25020c: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x25020Cu;
    SET_GPR_U32(ctx, 31, 0x250214u);
    ctx->pc = 0x250210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25020Cu;
    // 0x250210: 0x8da60000  lw          $a2, 0x0($t5) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x25020Cu, 0x250214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250214u;
label_250214:
    // 0x250214: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x250214u;
    {
        const bool branch_taken_0x250214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x250218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250214u;
        // 0x250218: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250214) {
            ctx->pc = 0x250228u;
            goto label_250228;
        }
    }
    ctx->pc = 0x25021Cu;
    // 0x25021c: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x25021cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250220: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x250220u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x250224: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x250224u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_250228:
    // 0x250228: 0x3e00008  jr          $ra
    ctx->pc = 0x250228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250228u;
        // 0x25022c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250230u;
label_250230:
    // 0x250230: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x250230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x250234: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x250234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x250238: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x250238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x25023c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x25023cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x250240: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x250240u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250244: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x250244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x250248: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x250248u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25024c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25024cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x250250: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x250250u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250254: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x250254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x250258: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x250258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25025c: 0x8caefff4  lw          $t6, -0xC($a1)
    ctx->pc = 0x25025cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967284)));
    // 0x250260: 0x8c91fff4  lw          $s1, -0xC($a0)
    ctx->pc = 0x250260u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967284)));
    // 0x250264: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x250264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x250268: 0x230782b  sltu        $t7, $s1, $s0
    ctx->pc = 0x250268u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x25026c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x25026Cu;
    {
        const bool branch_taken_0x25026c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x250270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25026Cu;
        // 0x250270: 0xafae000c  sw          $t6, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25026c) {
            ctx->pc = 0x250288u;
            goto label_250288;
        }
    }
    ctx->pc = 0x250274u;
    // 0x250274: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x250274u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x250278: 0xc07a8d8  jal         func_1EA360
    ctx->pc = 0x250278u;
    SET_GPR_U32(ctx, 31, 0x250280u);
    ctx->pc = 0x25027Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250278u;
    // 0x25027c: 0x24843818  addiu       $a0, $a0, 0x3818 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA360u, 0x250278u, 0x250280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250280u;
label_250280:
    // 0x250280: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x250280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x250284: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x250284u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_250288:
    // 0x250288: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x250288u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x25028c: 0x2306823  subu        $t5, $s1, $s0
    ctx->pc = 0x25028cu;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x250290: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x250290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x250294: 0x27ae0004  addiu       $t6, $sp, 0x4
    ctx->pc = 0x250294u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x250298: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x250298u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x25029c: 0x27ac000c  addiu       $t4, $sp, 0xC
    ctx->pc = 0x25029cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x2502a0: 0x3af700a  movz        $t6, $sp, $t7
    ctx->pc = 0x2502a0u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 29));
    // 0x2502a4: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x2502a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2502a8: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x2502a8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2502ac: 0x8faf000c  lw          $t7, 0xC($sp)
    ctx->pc = 0x2502acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2502b0: 0xafad0008  sw          $t5, 0x8($sp)
    ctx->pc = 0x2502b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 13));
    // 0x2502b4: 0x27ae0008  addiu       $t6, $sp, 0x8
    ctx->pc = 0x2502b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x2502b8: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x2502b8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x2502bc: 0x1cf600a  movz        $t4, $t6, $t7
    ctx->pc = 0x2502bcu;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 14));
    // 0x2502c0: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x2502C0u;
    SET_GPR_U32(ctx, 31, 0x2502C8u);
    ctx->pc = 0x2502C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2502C0u;
    // 0x2502c4: 0x8d860000  lw          $a2, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x2502C0u, 0x2502C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2502C8u;
label_2502c8:
    // 0x2502c8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2502C8u;
    {
        const bool branch_taken_0x2502c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2502CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2502C8u;
        // 0x2502cc: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2502c8) {
            ctx->pc = 0x2502DCu;
            goto label_2502dc;
        }
    }
    ctx->pc = 0x2502D0u;
    // 0x2502d0: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x2502d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2502d4: 0x8faf000c  lw          $t7, 0xC($sp)
    ctx->pc = 0x2502d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2502d8: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x2502d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_2502dc:
    // 0x2502dc: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2502dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2502e0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2502e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2502e4: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x2502e4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2502e8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2502e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2502ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2502ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2502F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2502ECu;
        // 0x2502f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2502ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2502F4u;
    // 0x2502f4: 0x0  nop
    ctx->pc = 0x2502f4u;
    // NOP
label_2502f8:
    // 0x2502f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2502f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2502fc: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x2502fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x250300: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x250300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x250304: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x250304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x250308: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x250308u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25030c: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x25030cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x250310: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x250310u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250314: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x250314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x250318: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x250318u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25031c: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x25031cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x250320: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x250320u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250324: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x250324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x250328: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x250328u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x25032c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x25032cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x250330: 0x8c93fff4  lw          $s3, -0xC($a0)
    ctx->pc = 0x250330u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967284)));
    // 0x250334: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x250334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x250338: 0x271782b  sltu        $t7, $s3, $s1
    ctx->pc = 0x250338u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x25033c: 0xafa9000c  sw          $t1, 0xC($sp)
    ctx->pc = 0x25033cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 9));
    // 0x250340: 0x8cb2fff4  lw          $s2, -0xC($a1)
    ctx->pc = 0x250340u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967284)));
    // 0x250344: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x250344u;
    {
        const bool branch_taken_0x250344 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x250348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250344u;
        // 0x250348: 0x248702b  sltu        $t6, $s2, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x250344) {
            ctx->pc = 0x250354u;
            goto label_250354;
        }
    }
    ctx->pc = 0x25034Cu;
    // 0x25034c: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x25034Cu;
    {
        const bool branch_taken_0x25034c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x250350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25034Cu;
        // 0x250350: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25034c) {
            ctx->pc = 0x25036Cu;
            goto label_25036c;
        }
    }
    ctx->pc = 0x250354u;
label_250354:
    // 0x250354: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x250354u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x250358: 0xc07a8d8  jal         func_1EA360
    ctx->pc = 0x250358u;
    SET_GPR_U32(ctx, 31, 0x250360u);
    ctx->pc = 0x25035Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250358u;
    // 0x25035c: 0x24843818  addiu       $a0, $a0, 0x3818 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA360u, 0x250358u, 0x250360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250360u;
label_250360:
    // 0x250360: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x250360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x250364: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x250364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x250368: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x250368u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_25036c:
    // 0x25036c: 0x2717023  subu        $t6, $s3, $s1
    ctx->pc = 0x25036cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x250370: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x250370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    // 0x250374: 0x27ac0004  addiu       $t4, $sp, 0x4
    ctx->pc = 0x250374u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x250378: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x250378u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x25037c: 0x2504823  subu        $t1, $s2, $s0
    ctx->pc = 0x25037cu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x250380: 0x3af600a  movz        $t4, $sp, $t7
    ctx->pc = 0x250380u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 29));
    // 0x250384: 0x8fae000c  lw          $t6, 0xC($sp)
    ctx->pc = 0x250384u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x250388: 0x8d8d0000  lw          $t5, 0x0($t4)
    ctx->pc = 0x250388u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x25038c: 0x27af0008  addiu       $t7, $sp, 0x8
    ctx->pc = 0x25038cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x250390: 0x1c9702b  sltu        $t6, $t6, $t1
    ctx->pc = 0x250390u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x250394: 0x27ab000c  addiu       $t3, $sp, 0xC
    ctx->pc = 0x250394u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x250398: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x250398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x25039c: 0x1ee580a  movz        $t3, $t7, $t6
    ctx->pc = 0x25039cu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 15));
    // 0x2503a0: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x2503a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x2503a4: 0x27aa0014  addiu       $t2, $sp, 0x14
    ctx->pc = 0x2503a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x2503a8: 0x27af0010  addiu       $t7, $sp, 0x10
    ctx->pc = 0x2503a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2503ac: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x2503acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x2503b0: 0x8d6e0000  lw          $t6, 0x0($t3)
    ctx->pc = 0x2503b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x2503b4: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x2503b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x2503b8: 0x1cd682b  sltu        $t5, $t6, $t5
    ctx->pc = 0x2503b8u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x2503bc: 0xafae0014  sw          $t6, 0x14($sp)
    ctx->pc = 0x2503bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
    // 0x2503c0: 0x1ed500a  movz        $t2, $t7, $t5
    ctx->pc = 0x2503c0u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 15));
    // 0x2503c4: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x2503C4u;
    SET_GPR_U32(ctx, 31, 0x2503CCu);
    ctx->pc = 0x2503C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2503C4u;
    // 0x2503c8: 0x8d460000  lw          $a2, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x2503C4u, 0x2503CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2503CCu;
label_2503cc:
    // 0x2503cc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2503CCu;
    {
        const bool branch_taken_0x2503cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2503D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2503CCu;
        // 0x2503d0: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2503cc) {
            ctx->pc = 0x2503E0u;
            goto label_2503e0;
        }
    }
    ctx->pc = 0x2503D4u;
    // 0x2503d4: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x2503d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2503d8: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x2503d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2503dc: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x2503dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_2503e0:
    // 0x2503e0: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x2503e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2503e4: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x2503e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2503e8: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x2503e8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2503ec: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x2503ecu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2503f0: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x2503f0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2503f4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2503f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2503f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2503F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2503FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2503F8u;
        // 0x2503fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2503F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250400u;
}
