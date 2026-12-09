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

// Function: sub_001F2308
// Address: 0x1f2308 - 0x1f23b8
void sub_001F2308_0x1f2308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2308_0x1f2308");
#endif

    switch (ctx->pc) {
        case 0x1f2344u: goto label_1f2344;
        case 0x1f2358u: goto label_1f2358;
        case 0x1f2378u: goto label_1f2378;
        case 0x1f238cu: goto label_1f238c;
        case 0x1f23a8u: goto label_1f23a8;
        default: break;
    }

    ctx->pc = 0x1f2308u;

    // 0x1f2308: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f2308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f230c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1f230cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1f2310: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1f2310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1f2314: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1f2314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1f2318: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1f2318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f231c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1f231cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1f2320: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1f2320u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2324: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f2324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f2328: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1f2328u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f232c: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x1f232cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1f2330: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1f2330u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x1f2334: 0x15e00015  bnez        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F2334u;
    {
        const bool branch_taken_0x1f2334 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2334u;
        // 0x1f2338: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2334) {
            ctx->pc = 0x1F238Cu;
            goto label_1f238c;
        }
    }
    ctx->pc = 0x1F233Cu;
    // 0x1f233c: 0xc07f5ae  jal         func_1FD6B8
    ctx->pc = 0x1F233Cu;
    SET_GPR_U32(ctx, 31, 0x1F2344u);
    ctx->pc = 0x1FD6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD6B8u, 0x1F233Cu, 0x1F2344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2344u;
label_1f2344:
    // 0x1f2344: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1f2344u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1f2348: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1f2348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f234c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f234cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2350: 0xc080e0e  jal         func_203838
    ctx->pc = 0x1F2350u;
    SET_GPR_U32(ctx, 31, 0x1F2358u);
    ctx->pc = 0x1F2354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2350u;
    // 0x1f2354: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203838u, 0x1F2350u, 0x1F2358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2358u;
label_1f2358:
    // 0x1f2358: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1f2358u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f235c: 0x11f20012  beq         $t7, $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F235Cu;
    {
        const bool branch_taken_0x1f235c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 18));
        ctx->pc = 0x1F2360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F235Cu;
        // 0x1f2360: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f235c) {
            ctx->pc = 0x1F23A8u;
            goto label_1f23a8;
        }
    }
    ctx->pc = 0x1F2364u;
    // 0x1f2364: 0x81ef0000  lb          $t7, 0x0($t7)
    ctx->pc = 0x1f2364u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f2368: 0x55e00010  bnel        $t7, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F2368u;
    {
        const bool branch_taken_0x1f2368 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f2368) {
            ctx->pc = 0x1F236Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2368u;
            // 0x1f236c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F23ACu;
            goto label_1f23ac;
        }
    }
    ctx->pc = 0x1F2370u;
    // 0x1f2370: 0xc07f5ae  jal         func_1FD6B8
    ctx->pc = 0x1F2370u;
    SET_GPR_U32(ctx, 31, 0x1F2378u);
    ctx->pc = 0x1FD6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD6B8u, 0x1F2370u, 0x1F2378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2378u;
label_1f2378:
    // 0x1f2378: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x1f2378u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f237c: 0x240f0022  addiu       $t7, $zero, 0x22
    ctx->pc = 0x1f237cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1f2380: 0x51cf000a  beql        $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1F2380u;
    {
        const bool branch_taken_0x1f2380 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1f2380) {
            ctx->pc = 0x1F2384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2380u;
            // 0x1f2384: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F23ACu;
            goto label_1f23ac;
        }
    }
    ctx->pc = 0x1F2388u;
    // 0x1f2388: 0xfe710000  sd          $s1, 0x0($s3)
    ctx->pc = 0x1f2388u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 17));
label_1f238c:
    // 0x1f238c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1f238cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f2390: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1f2390u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f2394: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1f2394u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f2398: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1f2398u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f239c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f239cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f23a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F23A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F23A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F23A0u;
        // 0x1f23a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F23A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F23A8u;
label_1f23a8:
    // 0x1f23a8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1f23a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1f23ac:
    // 0x1f23ac: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x1f23acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
    // 0x1f23b0: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1F23B0u;
    {
        const bool branch_taken_0x1f23b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F23B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F23B0u;
        // 0x1f23b4: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f23b0) {
            ctx->pc = 0x1F238Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f238c;
        }
    }
    ctx->pc = 0x1F23B8u;
}
