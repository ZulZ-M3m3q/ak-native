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

// Function: sub_002492A8
// Address: 0x2492a8 - 0x249340
void sub_002492A8_0x2492a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002492A8_0x2492a8");
#endif

    switch (ctx->pc) {
        case 0x2492a8u: goto label_2492a8;
        case 0x2492acu: goto label_2492ac;
        case 0x2492b0u: goto label_2492b0;
        case 0x2492b4u: goto label_2492b4;
        case 0x2492b8u: goto label_2492b8;
        case 0x2492bcu: goto label_2492bc;
        case 0x2492c0u: goto label_2492c0;
        case 0x2492c4u: goto label_2492c4;
        case 0x2492c8u: goto label_2492c8;
        case 0x2492ccu: goto label_2492cc;
        case 0x2492d0u: goto label_2492d0;
        case 0x2492d4u: goto label_2492d4;
        case 0x2492d8u: goto label_2492d8;
        case 0x2492dcu: goto label_2492dc;
        case 0x2492e0u: goto label_2492e0;
        case 0x2492e4u: goto label_2492e4;
        case 0x2492e8u: goto label_2492e8;
        case 0x2492ecu: goto label_2492ec;
        case 0x2492f0u: goto label_2492f0;
        case 0x2492f4u: goto label_2492f4;
        case 0x2492f8u: goto label_2492f8;
        case 0x2492fcu: goto label_2492fc;
        case 0x249300u: goto label_249300;
        case 0x249304u: goto label_249304;
        case 0x249308u: goto label_249308;
        case 0x24930cu: goto label_24930c;
        case 0x249310u: goto label_249310;
        case 0x249314u: goto label_249314;
        case 0x249318u: goto label_249318;
        case 0x24931cu: goto label_24931c;
        case 0x249320u: goto label_249320;
        case 0x249324u: goto label_249324;
        case 0x249328u: goto label_249328;
        case 0x24932cu: goto label_24932c;
        case 0x249330u: goto label_249330;
        case 0x249334u: goto label_249334;
        case 0x249338u: goto label_249338;
        case 0x24933cu: goto label_24933c;
        default: break;
    }

    ctx->pc = 0x2492a8u;

label_2492a8:
    // 0x2492a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2492a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2492ac:
    // 0x2492ac: 0xa42823  subu        $a1, $a1, $a0
    ctx->pc = 0x2492acu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_2492b0:
    // 0x2492b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2492b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_2492b4:
    // 0x2492b4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x2492b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_2492b8:
    // 0x2492b8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x2492b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_2492bc:
    // 0x2492bc: 0x588c3  sra         $s1, $a1, 3
    ctx->pc = 0x2492bcu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 5), 3));
label_2492c0:
    // 0x2492c0: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x2492c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_2492c4:
    // 0x2492c4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2492c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2492c8:
    // 0x2492c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2492c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2492cc:
    // 0x2492cc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2492ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2492d0:
    // 0x2492d0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x2492d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_2492d4:
    // 0x2492d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2492d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2492d8:
    // 0x2492d8: 0x1a20000d  blez        $s1, . + 4 + (0xD << 2)
label_2492dc:
    if (ctx->pc == 0x2492DCu) {
        ctx->pc = 0x2492DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2492D8u;
        // 0x2492dc: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2492E0u;
        goto label_2492e0;
    }
    ctx->pc = 0x2492D8u;
    {
        const bool branch_taken_0x2492d8 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x2492DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2492D8u;
        // 0x2492dc: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2492d8) {
            ctx->pc = 0x249310u;
            goto label_249310;
        }
    }
    ctx->pc = 0x2492E0u;
label_2492e0:
    // 0x2492e0: 0x118043  sra         $s0, $s1, 1
    ctx->pc = 0x2492e0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 17), 1));
label_2492e4:
    // 0x2492e4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2492e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2492e8:
    // 0x2492e8: 0x1078c0  sll         $t7, $s0, 3
    ctx->pc = 0x2492e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_2492ec:
    // 0x2492ec: 0x26f9021  addu        $s2, $s3, $t7
    ctx->pc = 0x2492ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
label_2492f0:
    // 0x2492f0: 0x280f809  jalr        $s4
label_2492f4:
    if (ctx->pc == 0x2492F4u) {
        ctx->pc = 0x2492F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2492F0u;
        // 0x2492f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2492F8u;
        goto label_2492f8;
    }
    ctx->pc = 0x2492F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x2492F8u);
        ctx->pc = 0x2492F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2492F0u;
        // 0x2492f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2492F0u, 0x2492F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2492F8u;
label_2492f8:
    // 0x2492f8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_2492fc:
    if (ctx->pc == 0x2492FCu) {
        ctx->pc = 0x2492FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2492F8u;
        // 0x2492fc: 0x2302823  subu        $a1, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249300u;
        goto label_249300;
    }
    ctx->pc = 0x2492F8u;
    {
        const bool branch_taken_0x2492f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2492FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2492F8u;
        // 0x2492fc: 0x2302823  subu        $a1, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2492f8) {
            ctx->pc = 0x249338u;
            goto label_249338;
        }
    }
    ctx->pc = 0x249300u;
label_249300:
    // 0x249300: 0x26530008  addiu       $s3, $s2, 0x8
    ctx->pc = 0x249300u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_249304:
    // 0x249304: 0x24b1ffff  addiu       $s1, $a1, -0x1
    ctx->pc = 0x249304u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_249308:
    // 0x249308: 0x1e20fff6  bgtz        $s1, . + 4 + (-0xA << 2)
label_24930c:
    if (ctx->pc == 0x24930Cu) {
        ctx->pc = 0x24930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249308u;
        // 0x24930c: 0x118043  sra         $s0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249310u;
        goto label_249310;
    }
    ctx->pc = 0x249308u;
    {
        const bool branch_taken_0x249308 = (GPR_S64(ctx, 17) > 0);
        ctx->pc = 0x24930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249308u;
        // 0x24930c: 0x118043  sra         $s0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249308) {
            ctx->pc = 0x2492E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2492e4;
        }
    }
    ctx->pc = 0x249310u;
label_249310:
    // 0x249310: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x249310u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_249314:
    // 0x249314: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x249314u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_249318:
    // 0x249318: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x249318u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_24931c:
    // 0x24931c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24931cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_249320:
    // 0x249320: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x249320u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_249324:
    // 0x249324: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x249324u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_249328:
    // 0x249328: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x249328u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_24932c:
    // 0x24932c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x24932cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_249330:
    // 0x249330: 0x3e00008  jr          $ra
label_249334:
    if (ctx->pc == 0x249334u) {
        ctx->pc = 0x249334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249330u;
        // 0x249334: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249338u;
        goto label_249338;
    }
    ctx->pc = 0x249330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249330u;
        // 0x249334: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249338u;
label_249338:
    // 0x249338: 0x1000fff3  b           . + 4 + (-0xD << 2)
label_24933c:
    if (ctx->pc == 0x24933Cu) {
        ctx->pc = 0x24933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249338u;
        // 0x24933c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249340u;
        goto label_fallthrough_0x249338;
    }
    ctx->pc = 0x249338u;
    {
        const bool branch_taken_0x249338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249338u;
        // 0x24933c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249338) {
            ctx->pc = 0x249308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_249308;
        }
    }
label_fallthrough_0x249338:
    ctx->pc = 0x249340u;
}
