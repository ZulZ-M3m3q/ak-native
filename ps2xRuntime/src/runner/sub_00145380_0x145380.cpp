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

// Function: sub_00145380
// Address: 0x145380 - 0x1454c0
void sub_00145380_0x145380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145380_0x145380");
#endif

    switch (ctx->pc) {
        case 0x1453d4u: goto label_1453d4;
        case 0x1453e4u: goto label_1453e4;
        case 0x145490u: goto label_145490;
        case 0x1454b4u: goto label_1454b4;
        default: break;
    }

    ctx->pc = 0x145380u;

    // 0x145380: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x145380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x145384: 0x240f0062  addiu       $t7, $zero, 0x62
    ctx->pc = 0x145384u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x145388: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x145388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14538c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14538cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x145390: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x145390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x145394: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x145394u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145398: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x145398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14539c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x14539cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1453a0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1453a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1453a4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1453a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1453a8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1453a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1453ac: 0x808e0000  lb          $t6, 0x0($a0)
    ctx->pc = 0x1453acu;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1453b0: 0x15cf0040  bne         $t6, $t7, . + 4 + (0x40 << 2)
    ctx->pc = 0x1453B0u;
    {
        const bool branch_taken_0x1453b0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1453B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1453B0u;
        // 0x1453b4: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1453b0) {
            ctx->pc = 0x1454B4u;
            goto label_1454b4;
        }
    }
    ctx->pc = 0x1453B8u;
    // 0x1453b8: 0x808e0001  lb          $t6, 0x1($a0)
    ctx->pc = 0x1453b8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1453bc: 0x240f006e  addiu       $t7, $zero, 0x6E
    ctx->pc = 0x1453bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1453c0: 0x15cf0033  bne         $t6, $t7, . + 4 + (0x33 << 2)
    ctx->pc = 0x1453C0u;
    {
        const bool branch_taken_0x1453c0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1453C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1453C0u;
        // 0x1453c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1453c0) {
            ctx->pc = 0x145490u;
            goto label_145490;
        }
    }
    ctx->pc = 0x1453C8u;
    // 0x1453c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1453c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1453cc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1453ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1453d0: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x1453d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1453d4:
    // 0x1453d4: 0x2b17821  addu        $t7, $s5, $s1
    ctx->pc = 0x1453d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1453d8: 0x81e40000  lb          $a0, 0x0($t7)
    ctx->pc = 0x1453d8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1453dc: 0xc0514d0  jal         func_145340
    ctx->pc = 0x1453DCu;
    SET_GPR_U32(ctx, 31, 0x1453E4u);
    ctx->pc = 0x1453E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1453DCu;
    // 0x1453e0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145340u, 0x1453DCu, 0x1453E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1453E4u;
label_1453e4:
    // 0x1453e4: 0x107878  dsll        $t7, $s0, 1
    ctx->pc = 0x1453e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << 1);
    // 0x1453e8: 0x2e2e0008  sltiu       $t6, $s1, 0x8
    ctx->pc = 0x1453e8u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1453ec: 0x1f0782d  daddu       $t7, $t7, $s0
    ctx->pc = 0x1453ecu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 16));
    // 0x1453f0: 0xf78f8  dsll        $t7, $t7, 3
    ctx->pc = 0x1453f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 3);
    // 0x1453f4: 0x1f0782f  dsubu       $t7, $t7, $s0
    ctx->pc = 0x1453f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) - GPR_U64(ctx, 16));
    // 0x1453f8: 0xf80b8  dsll        $s0, $t7, 2
    ctx->pc = 0x1453f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 15) << 2);
    // 0x1453fc: 0x15c0fff5  bnez        $t6, . + 4 + (-0xB << 2)
    ctx->pc = 0x1453FCu;
    {
        const bool branch_taken_0x1453fc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x145400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1453FCu;
        // 0x145400: 0x50802d  daddu       $s0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1453fc) {
            ctx->pc = 0x1453D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1453d4;
        }
    }
    ctx->pc = 0x145404u;
    // 0x145404: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x145404u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x145408: 0x320c000f  andi        $t4, $s0, 0xF
    ctx->pc = 0x145408u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
    // 0x14540c: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x14540cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x145410: 0x10583e  dsrl32      $t3, $s0, 0
    ctx->pc = 0x145410u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 16) >> (32 + 0));
    // 0x145414: 0x35efc000  ori         $t7, $t7, 0xC000
    ctx->pc = 0x145414u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)49152);
    // 0x145418: 0x316b000f  andi        $t3, $t3, 0xF
    ctx->pc = 0x145418u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x14541c: 0x20f7824  and         $t7, $s0, $t7
    ctx->pc = 0x14541cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & GPR_U64(ctx, 15));
    // 0x145420: 0xc6138  dsll        $t4, $t4, 4
    ctx->pc = 0x145420u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 4);
    // 0x145424: 0xf54b8  dsll        $t2, $t7, 18
    ctx->pc = 0x145424u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 15) << 18);
    // 0x145428: 0x10693e  dsrl32      $t5, $s0, 4
    ctx->pc = 0x145428u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 16) >> (32 + 4));
    // 0x14542c: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x14542cu;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x145430: 0x18b6025  or          $t4, $t4, $t3
    ctx->pc = 0x145430u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x145434: 0xa7a02  srl         $t7, $t2, 8
    ctx->pc = 0x145434u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 10), 8));
    // 0x145438: 0x314e00ff  andi        $t6, $t2, 0xFF
    ctx->pc = 0x145438u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x14543c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x14543cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x145440: 0x31ad0003  andi        $t5, $t5, 0x3
    ctx->pc = 0x145440u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)3);
    // 0x145444: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x145444u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x145448: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x145448u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x14544c: 0xa7c02  srl         $t7, $t2, 16
    ctx->pc = 0x14544cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x145450: 0xc603c  dsll32      $t4, $t4, 0
    ctx->pc = 0x145450u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 0));
    // 0x145454: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x145454u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x145458: 0xd683f  dsra32      $t5, $t5, 0
    ctx->pc = 0x145458u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 0));
    // 0x14545c: 0x320f3ff0  andi        $t7, $s0, 0x3FF0
    ctx->pc = 0x14545cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16368);
    // 0x145460: 0xc603f  dsra32      $t4, $t4, 0
    ctx->pc = 0x145460u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 12) >> (32 + 0));
    // 0x145464: 0xf5f38  dsll        $t3, $t7, 28
    ctx->pc = 0x145464u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) << 28);
    // 0x145468: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x145468u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x14546c: 0x15cc0011  bne         $t6, $t4, . + 4 + (0x11 << 2)
    ctx->pc = 0x14546Cu;
    {
        const bool branch_taken_0x14546c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 12));
        ctx->pc = 0x145470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14546Cu;
        // 0x145470: 0xb583f  dsra32      $t3, $t3, 0 (Delay Slot)
        SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14546c) {
            ctx->pc = 0x1454B4u;
            goto label_1454b4;
        }
    }
    ctx->pc = 0x145474u;
    // 0x145474: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x145474u;
    {
        const bool branch_taken_0x145474 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x145474) {
            ctx->pc = 0x145478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145474u;
            // 0x145478: 0xae4d0000  sw          $t5, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14547Cu;
            goto label_14547c;
        }
    }
    ctx->pc = 0x14547Cu;
label_14547c:
    // 0x14547c: 0x56600001  bnel        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x14547Cu;
    {
        const bool branch_taken_0x14547c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x14547c) {
            ctx->pc = 0x145480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14547Cu;
            // 0x145480: 0xae6b0000  sw          $t3, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145484u;
            goto label_145484;
        }
    }
    ctx->pc = 0x145484u;
label_145484:
    // 0x145484: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x145484u;
    {
        const bool branch_taken_0x145484 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x145484) {
            ctx->pc = 0x145488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145484u;
            // 0x145488: 0xae8a0000  sw          $t2, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14548Cu;
            goto label_14548c;
        }
    }
    ctx->pc = 0x14548Cu;
label_14548c:
    // 0x14548c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14548cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_145490:
    // 0x145490: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x145490u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145494: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x145494u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x145498: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x145498u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14549c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14549cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1454a0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1454a0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1454a4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1454a4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1454a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1454a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1454ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1454ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1454B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1454ACu;
        // 0x1454b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1454ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1454B4u;
label_1454b4:
    // 0x1454b4: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1454B4u;
    {
        const bool branch_taken_0x1454b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1454B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1454B4u;
        // 0x1454b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1454b4) {
            ctx->pc = 0x145490u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145490;
        }
    }
    ctx->pc = 0x1454BCu;
    // 0x1454bc: 0x0  nop
    ctx->pc = 0x1454bcu;
    // NOP
    ctx->pc = 0x1454c0u;
}
