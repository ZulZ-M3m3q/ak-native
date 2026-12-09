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

// Function: sub_0024B4C8
// Address: 0x24b4c8 - 0x24b678
void sub_0024B4C8_0x24b4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B4C8_0x24b4c8");
#endif

    switch (ctx->pc) {
        case 0x24b53cu: goto label_24b53c;
        case 0x24b540u: goto label_24b540;
        case 0x24b55cu: goto label_24b55c;
        case 0x24b578u: goto label_24b578;
        case 0x24b5a0u: goto label_24b5a0;
        case 0x24b5f0u: goto label_24b5f0;
        case 0x24b5f8u: goto label_24b5f8;
        case 0x24b600u: goto label_24b600;
        case 0x24b61cu: goto label_24b61c;
        case 0x24b628u: goto label_24b628;
        case 0x24b658u: goto label_24b658;
        default: break;
    }

    ctx->pc = 0x24b4c8u;

    // 0x24b4c8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x24b4c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x24b4cc: 0x248effff  addiu       $t6, $a0, -0x1
    ctx->pc = 0x24b4ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x24b4d0: 0x8dedbff0  lw          $t5, -0x4010($t7)
    ctx->pc = 0x24b4d0u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x37BFF0u));
    // 0x24b4d4: 0x1ae6006  srlv        $t4, $t6, $t5
    ctx->pc = 0x24b4d4u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 14), GPR_U32(ctx, 13) & 0x1F));
    // 0x24b4d8: 0x1180000d  beqz        $t4, . + 4 + (0xD << 2)
    ctx->pc = 0x24B4D8u;
    {
        const bool branch_taken_0x24b4d8 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B4D8u;
        // 0x24b4dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b4d8) {
            ctx->pc = 0x24B510u;
            goto label_24b510;
        }
    }
    ctx->pc = 0x24B4E0u;
    // 0x24b4e0: 0x71806804  plzcw       $t5, $t4
    ctx->pc = 0x24b4e0u;
    { uint64_t v = GPR_U64(ctx, 12); uint32_t lo = (uint32_t)(v & 0xFFFFFFFFu); uint32_t hi = (uint32_t)(v >> 32); uint64_t out = ((uint64_t)ps2_plzcw32(hi) << 32) | (uint64_t)ps2_plzcw32(lo); SET_GPR_U64(ctx, 13, out); }
    // 0x24b4e4: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x24b4e4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x24b4e8: 0x240f001e  addiu       $t7, $zero, 0x1E
    ctx->pc = 0x24b4e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x24b4ec: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x24b4ecu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x24b4f0: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x24b4f0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x24b4f4: 0x1ed782f  dsubu       $t7, $t7, $t5
    ctx->pc = 0x24b4f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) - GPR_U64(ctx, 13));
    // 0x24b4f8: 0x8dccbfec  lw          $t4, -0x4014($t6)
    ctx->pc = 0x24b4f8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294950892)));
    // 0x24b4fc: 0xf683c  dsll32      $t5, $t7, 0
    ctx->pc = 0x24b4fcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) << (32 + 0));
    // 0x24b500: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x24b500u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24b504: 0xd683f  dsra32      $t5, $t5, 0
    ctx->pc = 0x24b504u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 0));
    // 0x24b508: 0x1ac602a  slt         $t4, $t5, $t4
    ctx->pc = 0x24b508u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x24b50c: 0x1ac380b  movn        $a3, $t5, $t4
    ctx->pc = 0x24b50cu;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 13));
label_24b510:
    // 0x24b510: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x24b510u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24b514: 0x10ef0011  beq         $a3, $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x24B514u;
    {
        const bool branch_taken_0x24b514 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 15));
        ctx->pc = 0x24B518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B514u;
        // 0x24b518: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b514) {
            ctx->pc = 0x24B55Cu;
            goto label_24b55c;
        }
    }
    ctx->pc = 0x24B51Cu;
    // 0x24b51c: 0x77880  sll         $t7, $a3, 2
    ctx->pc = 0x24b51cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x24b520: 0x8dcdbff8  lw          $t5, -0x4008($t6)
    ctx->pc = 0x24b520u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294950904)));
    // 0x24b524: 0x1ed7021  addu        $t6, $t7, $t5
    ctx->pc = 0x24b524u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x24b528: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x24b528u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x24b52c: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x24B52Cu;
    {
        const bool branch_taken_0x24b52c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B52Cu;
        // 0x24b530: 0x1e0482d  daddu       $t1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b52c) {
            ctx->pc = 0x24B55Cu;
            goto label_24b55c;
        }
    }
    ctx->pc = 0x24B534u;
    // 0x24b534: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x24b534u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x24b538: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x24b538u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_24b53c:
    // 0x24b53c: 0x77827  nor         $t7, $zero, $a3
    ctx->pc = 0x24b53cu;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
label_24b540:
    // 0x24b540: 0xad200004  sw          $zero, 0x4($t1)
    ctx->pc = 0x24b540u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 0));
    // 0x24b544: 0xef200b  movn        $a0, $a3, $t7
    ctx->pc = 0x24b544u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 7));
    // 0x24b548: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x24b548u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
    // 0x24b54c: 0xad240008  sw          $a0, 0x8($t1)
    ctx->pc = 0x24b54cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 4));
    // 0x24b550: 0x25220040  addiu       $v0, $t1, 0x40
    ctx->pc = 0x24b550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 64));
    // 0x24b554: 0x3e00008  jr          $ra
    ctx->pc = 0x24B554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B554u;
        // 0x24b558: 0xad20000c  sw          $zero, 0xC($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B55Cu;
label_24b55c:
    // 0x24b55c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x24b55cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x24b560: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x24b560u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24b564: 0x14ee003c  bne         $a3, $t6, . + 4 + (0x3C << 2)
    ctx->pc = 0x24B564u;
    {
        const bool branch_taken_0x24b564 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 14));
        ctx->pc = 0x24B568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B564u;
        // 0x24b568: 0x8de9bfe8  lw          $t1, -0x4018($t7) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294950888)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b564) {
            ctx->pc = 0x24B658u;
            goto label_24b658;
        }
    }
    ctx->pc = 0x24B56Cu;
    // 0x24b56c: 0x248e003f  addiu       $t6, $a0, 0x3F
    ctx->pc = 0x24b56cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 63));
    // 0x24b570: 0x240fffc0  addiu       $t7, $zero, -0x40
    ctx->pc = 0x24b570u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x24b574: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x24b574u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
label_24b578:
    // 0x24b578: 0x25c80040  addiu       $t0, $t6, 0x40
    ctx->pc = 0x24b578u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 14), 64));
    // 0x24b57c: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x24b57cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x24b580: 0x8ccebfe0  lw          $t6, -0x4020($a2)
    ctx->pc = 0x24b580u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37BFE0u));
    // 0x24b584: 0x1c8782b  sltu        $t7, $t6, $t0
    ctx->pc = 0x24b584u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x24b588: 0x11e00027  beqz        $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x24B588u;
    {
        const bool branch_taken_0x24b588 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B588u;
        // 0x24b58c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b588) {
            ctx->pc = 0x24B628u;
            goto label_24b628;
        }
    }
    ctx->pc = 0x24B590u;
    // 0x24b590: 0x8decbfe4  lw          $t4, -0x401C($t7)
    ctx->pc = 0x24b590u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294950884)));
    // 0x24b594: 0x11800018  beqz        $t4, . + 4 + (0x18 << 2)
    ctx->pc = 0x24B594u;
    {
        const bool branch_taken_0x24b594 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B594u;
        // 0x24b598: 0x240bffc0  addiu       $t3, $zero, -0x40 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b594) {
            ctx->pc = 0x24B5F8u;
            goto label_24b5f8;
        }
    }
    ctx->pc = 0x24B59Cu;
    // 0x24b59c: 0x8d8d0008  lw          $t5, 0x8($t4)
    ctx->pc = 0x24b59cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
label_24b5a0:
    // 0x24b5a0: 0x25af003f  addiu       $t7, $t5, 0x3F
    ctx->pc = 0x24b5a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 63));
    // 0x24b5a4: 0x1eb7824  and         $t7, $t7, $t3
    ctx->pc = 0x24b5a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 11));
    // 0x24b5a8: 0x25ef0040  addiu       $t7, $t7, 0x40
    ctx->pc = 0x24b5a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x24b5ac: 0x1e87023  subu        $t6, $t7, $t0
    ctx->pc = 0x24b5acu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 8)));
    // 0x24b5b0: 0x15c00013  bnez        $t6, . + 4 + (0x13 << 2)
    ctx->pc = 0x24B5B0u;
    {
        const bool branch_taken_0x24b5b0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x24B5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B5B0u;
        // 0x24b5b4: 0x2dcf0041  sltiu       $t7, $t6, 0x41 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b5b0) {
            ctx->pc = 0x24B600u;
            goto label_24b600;
        }
    }
    ctx->pc = 0x24B5B8u;
    // 0x24b5b8: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x24b5b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x24b5bc: 0x51c00004  beql        $t6, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x24B5BCu;
    {
        const bool branch_taken_0x24b5bc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b5bc) {
            ctx->pc = 0x24B5C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24B5BCu;
            // 0x24b5c0: 0x8d8b0000  lw          $t3, 0x0($t4) (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24B5D0u;
            goto label_24b5d0;
        }
    }
    ctx->pc = 0x24B5C4u;
    // 0x24b5c4: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x24b5c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x24b5c8: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x24b5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x24b5cc: 0x8d8b0000  lw          $t3, 0x0($t4)
    ctx->pc = 0x24b5ccu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_24b5d0:
    // 0x24b5d0: 0x55600001  bnel        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x24B5D0u;
    {
        const bool branch_taken_0x24b5d0 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x24b5d0) {
            ctx->pc = 0x24B5D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24B5D0u;
            // 0x24b5d4: 0xad6e0004  sw          $t6, 0x4($t3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24B5D8u;
            goto label_24b5d8;
        }
    }
    ctx->pc = 0x24B5D8u;
label_24b5d8:
    // 0x24b5d8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x24b5d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x24b5dc: 0x180482d  daddu       $t1, $t4, $zero
    ctx->pc = 0x24b5dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b5e0: 0x8deebfe4  lw          $t6, -0x401C($t7)
    ctx->pc = 0x24b5e0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37BFE4u));
    // 0x24b5e4: 0x1cc6826  xor         $t5, $t6, $t4
    ctx->pc = 0x24b5e4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 12));
    // 0x24b5e8: 0x16d700a  movz        $t6, $t3, $t5
    ctx->pc = 0x24b5e8u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 11));
    // 0x24b5ec: 0xadeebfe4  sw          $t6, -0x401C($t7)
    ctx->pc = 0x24b5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4294950884), GPR_U32(ctx, 14));
label_24b5f0:
    // 0x24b5f0: 0x1580ffd3  bnez        $t4, . + 4 + (-0x2D << 2)
    ctx->pc = 0x24B5F0u;
    {
        const bool branch_taken_0x24b5f0 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x24B5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B5F0u;
        // 0x24b5f4: 0x77827  nor         $t7, $zero, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b5f0) {
            ctx->pc = 0x24B540u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b540;
        }
    }
    ctx->pc = 0x24B5F8u;
label_24b5f8:
    // 0x24b5f8: 0x3e00008  jr          $ra
    ctx->pc = 0x24B5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B5F8u;
        // 0x24b5fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B600u;
label_24b600:
    // 0x24b600: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x24B600u;
    {
        const bool branch_taken_0x24b600 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b600) {
            ctx->pc = 0x24B604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24B600u;
            // 0x24b604: 0x1a87823  subu        $t7, $t5, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24B61Cu;
            goto label_24b61c;
        }
    }
    ctx->pc = 0x24B608u;
    // 0x24b608: 0x8d8c0000  lw          $t4, 0x0($t4)
    ctx->pc = 0x24b608u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x24b60c: 0x5580ffe4  bnel        $t4, $zero, . + 4 + (-0x1C << 2)
    ctx->pc = 0x24B60Cu;
    {
        const bool branch_taken_0x24b60c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x24b60c) {
            ctx->pc = 0x24B610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24B60Cu;
            // 0x24b610: 0x8d8d0008  lw          $t5, 0x8($t4) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24B5A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b5a0;
        }
    }
    ctx->pc = 0x24B614u;
    // 0x24b614: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x24B614u;
    {
        const bool branch_taken_0x24b614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b614) {
            ctx->pc = 0x24B5F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b5f8;
        }
    }
    ctx->pc = 0x24B61Cu;
label_24b61c:
    // 0x24b61c: 0x18e4821  addu        $t1, $t4, $t6
    ctx->pc = 0x24b61cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x24b620: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x24B620u;
    {
        const bool branch_taken_0x24b620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B620u;
        // 0x24b624: 0xad8f0008  sw          $t7, 0x8($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b620) {
            ctx->pc = 0x24B5F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b5f0;
        }
    }
    ctx->pc = 0x24B628u;
label_24b628:
    // 0x24b628: 0x3c0a0038  lui         $t2, 0x38
    ctx->pc = 0x24b628u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)56 << 16));
    // 0x24b62c: 0x1c87823  subu        $t7, $t6, $t0
    ctx->pc = 0x24b62cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x24b630: 0x8d4dbff4  lw          $t5, -0x400C($t2)
    ctx->pc = 0x24b630u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294950900)));
    // 0x24b634: 0x3c0b0038  lui         $t3, 0x38
    ctx->pc = 0x24b634u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)56 << 16));
    // 0x24b638: 0x8d6ebfe8  lw          $t6, -0x4018($t3)
    ctx->pc = 0x24b638u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37BFE8u));
    // 0x24b63c: 0x1ed602b  sltu        $t4, $t7, $t5
    ctx->pc = 0x24b63cu;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x24b640: 0xaccfbfe0  sw          $t7, -0x4020($a2)
    ctx->pc = 0x24b640u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294950880), GPR_U32(ctx, 15));
    // 0x24b644: 0x1ec680b  movn        $t5, $t7, $t4
    ctx->pc = 0x24b644u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 15));
    // 0x24b648: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x24b648u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x24b64c: 0xad6ebfe8  sw          $t6, -0x4018($t3)
    ctx->pc = 0x24b64cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4294950888), GPR_U32(ctx, 14));
    // 0x24b650: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x24B650u;
    {
        const bool branch_taken_0x24b650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B650u;
        // 0x24b654: 0xad4dbff4  sw          $t5, -0x400C($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 4294950900), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b650) {
            ctx->pc = 0x24B53Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b53c;
        }
    }
    ctx->pc = 0x24B658u;
label_24b658:
    // 0x24b658: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x24b658u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x24b65c: 0x8deebff0  lw          $t6, -0x4010($t7)
    ctx->pc = 0x24b65cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37BFF0u));
    // 0x24b660: 0x1c77021  addu        $t6, $t6, $a3
    ctx->pc = 0x24b660u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 7)));
    // 0x24b664: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x24b664u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24b668: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x24b668u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x24b66c: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x24B66Cu;
    {
        const bool branch_taken_0x24b66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B66Cu;
        // 0x24b670: 0x1cf7004  sllv        $t6, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b66c) {
            ctx->pc = 0x24B578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b578;
        }
    }
    ctx->pc = 0x24B674u;
    // 0x24b674: 0x0  nop
    ctx->pc = 0x24b674u;
    // NOP
    ctx->pc = 0x24b678u;
}
