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

// Function: sub_0022E480
// Address: 0x22e480 - 0x22e6e8
void sub_0022E480_0x22e480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022E480_0x22e480");
#endif

    switch (ctx->pc) {
        case 0x22e480u: goto label_22e480;
        case 0x22e484u: goto label_22e484;
        case 0x22e488u: goto label_22e488;
        case 0x22e48cu: goto label_22e48c;
        case 0x22e490u: goto label_22e490;
        case 0x22e494u: goto label_22e494;
        case 0x22e498u: goto label_22e498;
        case 0x22e49cu: goto label_22e49c;
        case 0x22e4a0u: goto label_22e4a0;
        case 0x22e4a4u: goto label_22e4a4;
        case 0x22e4a8u: goto label_22e4a8;
        case 0x22e4acu: goto label_22e4ac;
        case 0x22e4b0u: goto label_22e4b0;
        case 0x22e4b4u: goto label_22e4b4;
        case 0x22e4b8u: goto label_22e4b8;
        case 0x22e4bcu: goto label_22e4bc;
        case 0x22e4c0u: goto label_22e4c0;
        case 0x22e4c4u: goto label_22e4c4;
        case 0x22e4c8u: goto label_22e4c8;
        case 0x22e4ccu: goto label_22e4cc;
        case 0x22e4d0u: goto label_22e4d0;
        case 0x22e4d4u: goto label_22e4d4;
        case 0x22e4d8u: goto label_22e4d8;
        case 0x22e4dcu: goto label_22e4dc;
        case 0x22e4e0u: goto label_22e4e0;
        case 0x22e4e4u: goto label_22e4e4;
        case 0x22e4e8u: goto label_22e4e8;
        case 0x22e4ecu: goto label_22e4ec;
        case 0x22e4f0u: goto label_22e4f0;
        case 0x22e4f4u: goto label_22e4f4;
        case 0x22e4f8u: goto label_22e4f8;
        case 0x22e4fcu: goto label_22e4fc;
        case 0x22e500u: goto label_22e500;
        case 0x22e504u: goto label_22e504;
        case 0x22e508u: goto label_22e508;
        case 0x22e50cu: goto label_22e50c;
        case 0x22e510u: goto label_22e510;
        case 0x22e514u: goto label_22e514;
        case 0x22e518u: goto label_22e518;
        case 0x22e51cu: goto label_22e51c;
        case 0x22e520u: goto label_22e520;
        case 0x22e524u: goto label_22e524;
        case 0x22e528u: goto label_22e528;
        case 0x22e52cu: goto label_22e52c;
        case 0x22e530u: goto label_22e530;
        case 0x22e534u: goto label_22e534;
        case 0x22e538u: goto label_22e538;
        case 0x22e53cu: goto label_22e53c;
        case 0x22e540u: goto label_22e540;
        case 0x22e544u: goto label_22e544;
        case 0x22e548u: goto label_22e548;
        case 0x22e54cu: goto label_22e54c;
        case 0x22e550u: goto label_22e550;
        case 0x22e554u: goto label_22e554;
        case 0x22e558u: goto label_22e558;
        case 0x22e55cu: goto label_22e55c;
        case 0x22e560u: goto label_22e560;
        case 0x22e564u: goto label_22e564;
        case 0x22e568u: goto label_22e568;
        case 0x22e56cu: goto label_22e56c;
        case 0x22e570u: goto label_22e570;
        case 0x22e574u: goto label_22e574;
        case 0x22e578u: goto label_22e578;
        case 0x22e57cu: goto label_22e57c;
        case 0x22e580u: goto label_22e580;
        case 0x22e584u: goto label_22e584;
        case 0x22e588u: goto label_22e588;
        case 0x22e58cu: goto label_22e58c;
        case 0x22e590u: goto label_22e590;
        case 0x22e594u: goto label_22e594;
        case 0x22e598u: goto label_22e598;
        case 0x22e59cu: goto label_22e59c;
        case 0x22e5a0u: goto label_22e5a0;
        case 0x22e5a4u: goto label_22e5a4;
        case 0x22e5a8u: goto label_22e5a8;
        case 0x22e5acu: goto label_22e5ac;
        case 0x22e5b0u: goto label_22e5b0;
        case 0x22e5b4u: goto label_22e5b4;
        case 0x22e5b8u: goto label_22e5b8;
        case 0x22e5bcu: goto label_22e5bc;
        case 0x22e5c0u: goto label_22e5c0;
        case 0x22e5c4u: goto label_22e5c4;
        case 0x22e5c8u: goto label_22e5c8;
        case 0x22e5ccu: goto label_22e5cc;
        case 0x22e5d0u: goto label_22e5d0;
        case 0x22e5d4u: goto label_22e5d4;
        case 0x22e5d8u: goto label_22e5d8;
        case 0x22e5dcu: goto label_22e5dc;
        case 0x22e5e0u: goto label_22e5e0;
        case 0x22e5e4u: goto label_22e5e4;
        case 0x22e5e8u: goto label_22e5e8;
        case 0x22e5ecu: goto label_22e5ec;
        case 0x22e5f0u: goto label_22e5f0;
        case 0x22e5f4u: goto label_22e5f4;
        case 0x22e5f8u: goto label_22e5f8;
        case 0x22e5fcu: goto label_22e5fc;
        case 0x22e600u: goto label_22e600;
        case 0x22e604u: goto label_22e604;
        case 0x22e608u: goto label_22e608;
        case 0x22e60cu: goto label_22e60c;
        case 0x22e610u: goto label_22e610;
        case 0x22e614u: goto label_22e614;
        case 0x22e618u: goto label_22e618;
        case 0x22e61cu: goto label_22e61c;
        case 0x22e620u: goto label_22e620;
        case 0x22e624u: goto label_22e624;
        case 0x22e628u: goto label_22e628;
        case 0x22e62cu: goto label_22e62c;
        case 0x22e630u: goto label_22e630;
        case 0x22e634u: goto label_22e634;
        case 0x22e638u: goto label_22e638;
        case 0x22e63cu: goto label_22e63c;
        case 0x22e640u: goto label_22e640;
        case 0x22e644u: goto label_22e644;
        case 0x22e648u: goto label_22e648;
        case 0x22e64cu: goto label_22e64c;
        case 0x22e650u: goto label_22e650;
        case 0x22e654u: goto label_22e654;
        case 0x22e658u: goto label_22e658;
        case 0x22e65cu: goto label_22e65c;
        case 0x22e660u: goto label_22e660;
        case 0x22e664u: goto label_22e664;
        case 0x22e668u: goto label_22e668;
        case 0x22e66cu: goto label_22e66c;
        case 0x22e670u: goto label_22e670;
        case 0x22e674u: goto label_22e674;
        case 0x22e678u: goto label_22e678;
        case 0x22e67cu: goto label_22e67c;
        case 0x22e680u: goto label_22e680;
        case 0x22e684u: goto label_22e684;
        case 0x22e688u: goto label_22e688;
        case 0x22e68cu: goto label_22e68c;
        case 0x22e690u: goto label_22e690;
        case 0x22e694u: goto label_22e694;
        case 0x22e698u: goto label_22e698;
        case 0x22e69cu: goto label_22e69c;
        case 0x22e6a0u: goto label_22e6a0;
        case 0x22e6a4u: goto label_22e6a4;
        case 0x22e6a8u: goto label_22e6a8;
        case 0x22e6acu: goto label_22e6ac;
        case 0x22e6b0u: goto label_22e6b0;
        case 0x22e6b4u: goto label_22e6b4;
        case 0x22e6b8u: goto label_22e6b8;
        case 0x22e6bcu: goto label_22e6bc;
        case 0x22e6c0u: goto label_22e6c0;
        case 0x22e6c4u: goto label_22e6c4;
        case 0x22e6c8u: goto label_22e6c8;
        case 0x22e6ccu: goto label_22e6cc;
        case 0x22e6d0u: goto label_22e6d0;
        case 0x22e6d4u: goto label_22e6d4;
        case 0x22e6d8u: goto label_22e6d8;
        case 0x22e6dcu: goto label_22e6dc;
        case 0x22e6e0u: goto label_22e6e0;
        case 0x22e6e4u: goto label_22e6e4;
        default: break;
    }

    ctx->pc = 0x22e480u;

label_22e480:
    // 0x22e480: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x22e480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_22e484:
    // 0x22e484: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x22e484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_22e488:
    // 0x22e488: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x22e488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_22e48c:
    // 0x22e48c: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x22e48cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_22e490:
    // 0x22e490: 0x24900138  addiu       $s0, $a0, 0x138
    ctx->pc = 0x22e490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22e494:
    // 0x22e494: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x22e494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_22e498:
    // 0x22e498: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22e498u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22e49c:
    // 0x22e49c: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x22e49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_22e4a0:
    // 0x22e4a0: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x22e4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
label_22e4a4:
    // 0x22e4a4: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x22e4a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22e4a8:
    // 0x22e4a8: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22e4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22e4ac:
    // 0x22e4ac: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22e4b0:
    if (ctx->pc == 0x22E4B0u) {
        ctx->pc = 0x22E4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E4ACu;
        // 0x22e4b0: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E4B4u;
        goto label_22e4b4;
    }
    ctx->pc = 0x22E4ACu;
    {
        const bool branch_taken_0x22e4ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E4ACu;
        // 0x22e4b0: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e4ac) {
            ctx->pc = 0x22E4C4u;
            goto label_22e4c4;
        }
    }
    ctx->pc = 0x22E4B4u;
label_22e4b4:
    // 0x22e4b4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e4b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e4b8:
    // 0x22e4b8: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22e4b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22e4bc:
    // 0x22e4bc: 0x1e0f809  jalr        $t7
label_22e4c0:
    if (ctx->pc == 0x22E4C0u) {
        ctx->pc = 0x22E4C4u;
        goto label_22e4c4;
    }
    ctx->pc = 0x22E4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E4C4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E4BCu, 0x22E4C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E4C4u;
label_22e4c4:
    // 0x22e4c4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22e4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22e4c8:
    // 0x22e4c8: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x22e4c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_22e4cc:
    // 0x22e4cc: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x22e4ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22e4d0:
    // 0x22e4d0: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22e4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22e4d4:
    // 0x22e4d4: 0xc08eed0  jal         func_23BB40
label_22e4d8:
    if (ctx->pc == 0x22E4D8u) {
        ctx->pc = 0x22E4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E4D4u;
        // 0x22e4d8: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E4DCu;
        goto label_22e4dc;
    }
    ctx->pc = 0x22E4D4u;
    SET_GPR_U32(ctx, 31, 0x22E4DCu);
    ctx->pc = 0x22E4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E4D4u;
    // 0x22e4d8: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22E4D4u, 0x22E4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E4DCu;
label_22e4dc:
    // 0x22e4dc: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x22e4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22e4e0:
    // 0x22e4e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22e4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_22e4e4:
    // 0x22e4e4: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22e4e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22e4e8:
    // 0x22e4e8: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x22e4e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
label_22e4ec:
    // 0x22e4ec: 0x1e0f809  jalr        $t7
label_22e4f0:
    if (ctx->pc == 0x22E4F0u) {
        ctx->pc = 0x22E4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E4ECu;
        // 0x22e4f0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E4F4u;
        goto label_22e4f4;
    }
    ctx->pc = 0x22E4ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E4F4u);
        ctx->pc = 0x22E4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E4ECu;
        // 0x22e4f0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E4ECu, 0x22E4F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E4F4u;
label_22e4f4:
    // 0x22e4f4: 0x8e250124  lw          $a1, 0x124($s1)
    ctx->pc = 0x22e4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 292)));
label_22e4f8:
    // 0x22e4f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x22e4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_22e4fc:
    // 0x22e4fc: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22e4fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22e500:
    // 0x22e500: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x22e500u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_22e504:
    // 0x22e504: 0x1e0f809  jalr        $t7
label_22e508:
    if (ctx->pc == 0x22E508u) {
        ctx->pc = 0x22E508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E504u;
        // 0x22e508: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E50Cu;
        goto label_22e50c;
    }
    ctx->pc = 0x22E504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E50Cu);
        ctx->pc = 0x22E508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E504u;
        // 0x22e508: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E504u, 0x22E50Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E50Cu;
label_22e50c:
    // 0x22e50c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22e50cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22e510:
    // 0x22e510: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22e510u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e514:
    // 0x22e514: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x22e514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_22e518:
    // 0x22e518: 0x40f809  jalr        $v0
label_22e51c:
    if (ctx->pc == 0x22E51Cu) {
        ctx->pc = 0x22E520u;
        goto label_22e520;
    }
    ctx->pc = 0x22E518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22E520u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E518u, 0x22E520u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E520u;
label_22e520:
    // 0x22e520: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x22e520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
label_22e524:
    // 0x22e524: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22e524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22e528:
    // 0x22e528: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_22e52c:
    if (ctx->pc == 0x22E52Cu) {
        ctx->pc = 0x22E52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E528u;
        // 0x22e52c: 0x2982b  sltu        $s3, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E530u;
        goto label_22e530;
    }
    ctx->pc = 0x22E528u;
    {
        const bool branch_taken_0x22e528 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E528u;
        // 0x22e52c: 0x2982b  sltu        $s3, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e528) {
            ctx->pc = 0x22E57Cu;
            goto label_22e57c;
        }
    }
    ctx->pc = 0x22E530u;
label_22e530:
    // 0x22e530: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e530u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e534:
    // 0x22e534: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22e534u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22e538:
    // 0x22e538: 0x1e0f809  jalr        $t7
label_22e53c:
    if (ctx->pc == 0x22E53Cu) {
        ctx->pc = 0x22E540u;
        goto label_22e540;
    }
    ctx->pc = 0x22E538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E540u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E538u, 0x22E540u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E540u;
label_22e540:
    // 0x22e540: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22e540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22e544:
    // 0x22e544: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22e544u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e548:
    // 0x22e548: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22e548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22e54c:
    // 0x22e54c: 0x40f809  jalr        $v0
label_22e550:
    if (ctx->pc == 0x22E550u) {
        ctx->pc = 0x22E554u;
        goto label_22e554;
    }
    ctx->pc = 0x22E54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22E554u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E54Cu, 0x22E554u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E554u;
label_22e554:
    // 0x22e554: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22e558:
    if (ctx->pc == 0x22E558u) {
        ctx->pc = 0x22E558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E554u;
        // 0x22e558: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E55Cu;
        goto label_22e55c;
    }
    ctx->pc = 0x22E554u;
    {
        const bool branch_taken_0x22e554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e554) {
            ctx->pc = 0x22E558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E554u;
            // 0x22e558: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E57Cu;
            goto label_22e57c;
        }
    }
    ctx->pc = 0x22E55Cu;
label_22e55c:
    // 0x22e55c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22e55cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22e560:
    // 0x22e560: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22e564:
    if (ctx->pc == 0x22E564u) {
        ctx->pc = 0x22E564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E560u;
        // 0x22e564: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E568u;
        goto label_22e568;
    }
    ctx->pc = 0x22E560u;
    {
        const bool branch_taken_0x22e560 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e560) {
            ctx->pc = 0x22E564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E560u;
            // 0x22e564: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E57Cu;
            goto label_22e57c;
        }
    }
    ctx->pc = 0x22E568u;
label_22e568:
    // 0x22e568: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e568u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e56c:
    // 0x22e56c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22e56cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22e570:
    // 0x22e570: 0x1e0f809  jalr        $t7
label_22e574:
    if (ctx->pc == 0x22E574u) {
        ctx->pc = 0x22E578u;
        goto label_22e578;
    }
    ctx->pc = 0x22E570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E578u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E570u, 0x22E578u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E578u;
label_22e578:
    // 0x22e578: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x22e578u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_22e57c:
    // 0x22e57c: 0x8e240124  lw          $a0, 0x124($s1)
    ctx->pc = 0x22e57cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 292)));
label_22e580:
    // 0x22e580: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e580u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e584:
    // 0x22e584: 0x8dcf0050  lw          $t7, 0x50($t6)
    ctx->pc = 0x22e584u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 80)));
label_22e588:
    // 0x22e588: 0x1e0f809  jalr        $t7
label_22e58c:
    if (ctx->pc == 0x22E58Cu) {
        ctx->pc = 0x22E58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E588u;
        // 0x22e58c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E590u;
        goto label_22e590;
    }
    ctx->pc = 0x22E588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E590u);
        ctx->pc = 0x22E58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E588u;
        // 0x22e58c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E588u, 0x22E590u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E590u;
label_22e590:
    // 0x22e590: 0xc089a4c  jal         func_226930
label_22e594:
    if (ctx->pc == 0x22E594u) {
        ctx->pc = 0x22E594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E590u;
        // 0x22e594: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E598u;
        goto label_22e598;
    }
    ctx->pc = 0x22E590u;
    SET_GPR_U32(ctx, 31, 0x22E598u);
    ctx->pc = 0x22E594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E590u;
    // 0x22e594: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x22E590u, 0x22E598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E598u;
label_22e598:
    // 0x22e598: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x22e598u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_22e59c:
    // 0x22e59c: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x22e59cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_22e5a0:
    // 0x22e5a0: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x22e5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_22e5a4:
    // 0x22e5a4: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x22e5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_22e5a8:
    // 0x22e5a8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22e5a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22e5ac:
    // 0x22e5ac: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x22e5acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_22e5b0:
    // 0x22e5b0: 0x25ef7760  addiu       $t7, $t7, 0x7760
    ctx->pc = 0x22e5b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30560));
label_22e5b4:
    // 0x22e5b4: 0xa093000c  sb          $s3, 0xC($a0)
    ctx->pc = 0x22e5b4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 19));
label_22e5b8:
    // 0x22e5b8: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x22e5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_22e5bc:
    // 0x22e5bc: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22e5c0:
    if (ctx->pc == 0x22E5C0u) {
        ctx->pc = 0x22E5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E5BCu;
        // 0x22e5c0: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E5C4u;
        goto label_22e5c4;
    }
    ctx->pc = 0x22E5BCu;
    {
        const bool branch_taken_0x22e5bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E5BCu;
        // 0x22e5c0: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e5bc) {
            ctx->pc = 0x22E5D4u;
            goto label_22e5d4;
        }
    }
    ctx->pc = 0x22E5C4u;
label_22e5c4:
    // 0x22e5c4: 0x8c4e0004  lw          $t6, 0x4($v0)
    ctx->pc = 0x22e5c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_22e5c8:
    // 0x22e5c8: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22e5c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22e5cc:
    // 0x22e5cc: 0x1e0f809  jalr        $t7
label_22e5d0:
    if (ctx->pc == 0x22E5D0u) {
        ctx->pc = 0x22E5D4u;
        goto label_22e5d4;
    }
    ctx->pc = 0x22E5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E5D4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E5CCu, 0x22E5D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E5D4u;
label_22e5d4:
    // 0x22e5d4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22e5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22e5d8:
    // 0x22e5d8: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x22e5d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_22e5dc:
    // 0x22e5dc: 0x508f003c  beql        $a0, $t7, . + 4 + (0x3C << 2)
label_22e5e0:
    if (ctx->pc == 0x22E5E0u) {
        ctx->pc = 0x22E5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E5DCu;
        // 0x22e5e0: 0x8e250140  lw          $a1, 0x140($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E5E4u;
        goto label_22e5e4;
    }
    ctx->pc = 0x22E5DCu;
    {
        const bool branch_taken_0x22e5dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x22e5dc) {
            ctx->pc = 0x22E5E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E5DCu;
            // 0x22e5e0: 0x8e250140  lw          $a1, 0x140($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E6D0u;
            goto label_22e6d0;
        }
    }
    ctx->pc = 0x22E5E4u;
label_22e5e4:
    // 0x22e5e4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22e5e8:
    if (ctx->pc == 0x22E5E8u) {
        ctx->pc = 0x22E5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E5E4u;
        // 0x22e5e8: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E5ECu;
        goto label_22e5ec;
    }
    ctx->pc = 0x22E5E4u;
    {
        const bool branch_taken_0x22e5e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E5E4u;
        // 0x22e5e8: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e5e4) {
            ctx->pc = 0x22E5FCu;
            goto label_22e5fc;
        }
    }
    ctx->pc = 0x22E5ECu;
label_22e5ec:
    // 0x22e5ec: 0xc089e34  jal         func_2278D0
label_22e5f0:
    if (ctx->pc == 0x22E5F0u) {
        ctx->pc = 0x22E5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E5ECu;
        // 0x22e5f0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E5F4u;
        goto label_22e5f4;
    }
    ctx->pc = 0x22E5ECu;
    SET_GPR_U32(ctx, 31, 0x22E5F4u);
    ctx->pc = 0x22E5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E5ECu;
    // 0x22e5f0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22E5ECu, 0x22E5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E5F4u;
label_22e5f4:
    // 0x22e5f4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22e5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22e5f8:
    // 0x22e5f8: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x22e5f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_22e5fc:
    // 0x22e5fc: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x22e5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_22e600:
    // 0x22e600: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22e600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22e604:
    // 0x22e604: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22e608:
    if (ctx->pc == 0x22E608u) {
        ctx->pc = 0x22E608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E604u;
        // 0x22e608: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E60Cu;
        goto label_22e60c;
    }
    ctx->pc = 0x22E604u;
    {
        const bool branch_taken_0x22e604 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e604) {
            ctx->pc = 0x22E608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E604u;
            // 0x22e608: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E65Cu;
            goto label_22e65c;
        }
    }
    ctx->pc = 0x22E60Cu;
label_22e60c:
    // 0x22e60c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e60cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e610:
    // 0x22e610: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22e610u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22e614:
    // 0x22e614: 0x1e0f809  jalr        $t7
label_22e618:
    if (ctx->pc == 0x22E618u) {
        ctx->pc = 0x22E61Cu;
        goto label_22e61c;
    }
    ctx->pc = 0x22E614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E61Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E614u, 0x22E61Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E61Cu;
label_22e61c:
    // 0x22e61c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22e61cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22e620:
    // 0x22e620: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22e620u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e624:
    // 0x22e624: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22e624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22e628:
    // 0x22e628: 0x40f809  jalr        $v0
label_22e62c:
    if (ctx->pc == 0x22E62Cu) {
        ctx->pc = 0x22E630u;
        goto label_22e630;
    }
    ctx->pc = 0x22E628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22E630u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E628u, 0x22E630u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E630u;
label_22e630:
    // 0x22e630: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22e634:
    if (ctx->pc == 0x22E634u) {
        ctx->pc = 0x22E634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E630u;
        // 0x22e634: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E638u;
        goto label_22e638;
    }
    ctx->pc = 0x22E630u;
    {
        const bool branch_taken_0x22e630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e630) {
            ctx->pc = 0x22E634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E630u;
            // 0x22e634: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E658u;
            goto label_22e658;
        }
    }
    ctx->pc = 0x22E638u;
label_22e638:
    // 0x22e638: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22e638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22e63c:
    // 0x22e63c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22e640:
    if (ctx->pc == 0x22E640u) {
        ctx->pc = 0x22E640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E63Cu;
        // 0x22e640: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E644u;
        goto label_22e644;
    }
    ctx->pc = 0x22E63Cu;
    {
        const bool branch_taken_0x22e63c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e63c) {
            ctx->pc = 0x22E640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E63Cu;
            // 0x22e640: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E658u;
            goto label_22e658;
        }
    }
    ctx->pc = 0x22E644u;
label_22e644:
    // 0x22e644: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e644u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e648:
    // 0x22e648: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22e648u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22e64c:
    // 0x22e64c: 0x1e0f809  jalr        $t7
label_22e650:
    if (ctx->pc == 0x22E650u) {
        ctx->pc = 0x22E654u;
        goto label_22e654;
    }
    ctx->pc = 0x22E64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E654u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E64Cu, 0x22E654u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E654u;
label_22e654:
    // 0x22e654: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x22e654u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_22e658:
    // 0x22e658: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22e658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22e65c:
    // 0x22e65c: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22e660:
    if (ctx->pc == 0x22E660u) {
        ctx->pc = 0x22E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E65Cu;
        // 0x22e660: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E664u;
        goto label_22e664;
    }
    ctx->pc = 0x22E65Cu;
    {
        const bool branch_taken_0x22e65c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E65Cu;
        // 0x22e660: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e65c) {
            ctx->pc = 0x22E6B4u;
            goto label_22e6b4;
        }
    }
    ctx->pc = 0x22E664u;
label_22e664:
    // 0x22e664: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e664u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e668:
    // 0x22e668: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22e668u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22e66c:
    // 0x22e66c: 0x1e0f809  jalr        $t7
label_22e670:
    if (ctx->pc == 0x22E670u) {
        ctx->pc = 0x22E674u;
        goto label_22e674;
    }
    ctx->pc = 0x22E66Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E674u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E66Cu, 0x22E674u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E674u;
label_22e674:
    // 0x22e674: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22e674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22e678:
    // 0x22e678: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22e678u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e67c:
    // 0x22e67c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22e67cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22e680:
    // 0x22e680: 0x40f809  jalr        $v0
label_22e684:
    if (ctx->pc == 0x22E684u) {
        ctx->pc = 0x22E688u;
        goto label_22e688;
    }
    ctx->pc = 0x22E680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22E688u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E680u, 0x22E688u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E688u;
label_22e688:
    // 0x22e688: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22e68c:
    if (ctx->pc == 0x22E68Cu) {
        ctx->pc = 0x22E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E688u;
        // 0x22e68c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E690u;
        goto label_22e690;
    }
    ctx->pc = 0x22E688u;
    {
        const bool branch_taken_0x22e688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e688) {
            ctx->pc = 0x22E68Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E688u;
            // 0x22e68c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E6B0u;
            goto label_22e6b0;
        }
    }
    ctx->pc = 0x22E690u;
label_22e690:
    // 0x22e690: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22e690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22e694:
    // 0x22e694: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22e698:
    if (ctx->pc == 0x22E698u) {
        ctx->pc = 0x22E698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E694u;
        // 0x22e698: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E69Cu;
        goto label_22e69c;
    }
    ctx->pc = 0x22E694u;
    {
        const bool branch_taken_0x22e694 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e694) {
            ctx->pc = 0x22E698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E694u;
            // 0x22e698: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E6B0u;
            goto label_22e6b0;
        }
    }
    ctx->pc = 0x22E69Cu;
label_22e69c:
    // 0x22e69c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e69cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e6a0:
    // 0x22e6a0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22e6a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22e6a4:
    // 0x22e6a4: 0x1e0f809  jalr        $t7
label_22e6a8:
    if (ctx->pc == 0x22E6A8u) {
        ctx->pc = 0x22E6ACu;
        goto label_22e6ac;
    }
    ctx->pc = 0x22E6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E6ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E6A4u, 0x22E6ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E6ACu;
label_22e6ac:
    // 0x22e6ac: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22e6acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22e6b0:
    // 0x22e6b0: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x22e6b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_22e6b4:
    // 0x22e6b4: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x22e6b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_22e6b8:
    // 0x22e6b8: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x22e6b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22e6bc:
    // 0x22e6bc: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x22e6bcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_22e6c0:
    // 0x22e6c0: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x22e6c0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_22e6c4:
    // 0x22e6c4: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x22e6c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_22e6c8:
    // 0x22e6c8: 0x3e00008  jr          $ra
label_22e6cc:
    if (ctx->pc == 0x22E6CCu) {
        ctx->pc = 0x22E6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E6C8u;
        // 0x22e6cc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E6D0u;
        goto label_22e6d0;
    }
    ctx->pc = 0x22E6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E6C8u;
        // 0x22e6cc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E6C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E6D0u;
label_22e6d0:
    // 0x22e6d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22e6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22e6d4:
    // 0x22e6d4: 0xc08d52c  jal         func_2354B0
label_22e6d8:
    if (ctx->pc == 0x22E6D8u) {
        ctx->pc = 0x22E6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E6D4u;
        // 0x22e6d8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E6DCu;
        goto label_22e6dc;
    }
    ctx->pc = 0x22E6D4u;
    SET_GPR_U32(ctx, 31, 0x22E6DCu);
    ctx->pc = 0x22E6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E6D4u;
    // 0x22e6d8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22E6D4u, 0x22E6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E6DCu;
label_22e6dc:
    // 0x22e6dc: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
label_22e6e0:
    if (ctx->pc == 0x22E6E0u) {
        ctx->pc = 0x22E6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E6DCu;
        // 0x22e6e0: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E6E4u;
        goto label_22e6e4;
    }
    ctx->pc = 0x22E6DCu;
    {
        const bool branch_taken_0x22e6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E6DCu;
        // 0x22e6e0: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e6dc) {
            ctx->pc = 0x22E604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22e604;
        }
    }
    ctx->pc = 0x22E6E4u;
label_22e6e4:
    // 0x22e6e4: 0x0  nop
    ctx->pc = 0x22e6e4u;
    // NOP
    ctx->pc = 0x22e6e8u;
}
