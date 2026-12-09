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

// Function: sub_00217178
// Address: 0x217178 - 0x2172f0
void sub_00217178_0x217178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217178_0x217178");
#endif

    switch (ctx->pc) {
        case 0x2171d0u: goto label_2171d0;
        case 0x217204u: goto label_217204;
        case 0x21720cu: goto label_21720c;
        case 0x217254u: goto label_217254;
        case 0x217268u: goto label_217268;
        case 0x217288u: goto label_217288;
        case 0x217290u: goto label_217290;
        case 0x2172b4u: goto label_2172b4;
        case 0x2172c8u: goto label_2172c8;
        case 0x2172e8u: goto label_2172e8;
        default: break;
    }

    ctx->pc = 0x217178u;

    // 0x217178: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x217178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x21717c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x21717cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x217180: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x217180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x217184: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x217184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x217188: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x217188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x21718c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21718cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217190: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x217190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x217194: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x217194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x217198: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x217198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x21719c: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x21719cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x2171a0: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x2171a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x2171a4: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x2171a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2171a8: 0x108e001e  beq         $a0, $t6, . + 4 + (0x1E << 2)
    ctx->pc = 0x2171A8u;
    {
        const bool branch_taken_0x2171a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 14));
        ctx->pc = 0x2171ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2171A8u;
        // 0x2171ac: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2171a8) {
            ctx->pc = 0x217224u;
            goto label_217224;
        }
    }
    ctx->pc = 0x2171B0u;
    // 0x2171b0: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x2171b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2171b4: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x2171b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x2171b8: 0x15e0001a  bnez        $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x2171B8u;
    {
        const bool branch_taken_0x2171b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2171BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2171B8u;
        // 0x2171bc: 0x1a0802d  daddu       $s0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2171b8) {
            ctx->pc = 0x217224u;
            goto label_217224;
        }
    }
    ctx->pc = 0x2171C0u;
    // 0x2171c0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x2171c0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2171c4: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x2171c4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2171c8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2171c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2171cc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2171ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2171d0:
    // 0x2171d0: 0x8dac0004  lw          $t4, 0x4($t5)
    ctx->pc = 0x2171d0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x2171d4: 0x8d8e0008  lw          $t6, 0x8($t4)
    ctx->pc = 0x2171d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x2171d8: 0x15ae002d  bne         $t5, $t6, . + 4 + (0x2D << 2)
    ctx->pc = 0x2171D8u;
    {
        const bool branch_taken_0x2171d8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        if (branch_taken_0x2171d8) {
            ctx->pc = 0x217290u;
            goto label_217290;
        }
    }
    ctx->pc = 0x2171E0u;
    // 0x2171e0: 0x8d8e000c  lw          $t6, 0xC($t4)
    ctx->pc = 0x2171e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x2171e4: 0x51c0001b  beql        $t6, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x2171E4u;
    {
        const bool branch_taken_0x2171e4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x2171e4) {
            ctx->pc = 0x2171E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2171E4u;
            // 0x2171e8: 0x8e0f000c  lw          $t7, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217254u;
            goto label_217254;
        }
    }
    ctx->pc = 0x2171ECu;
    // 0x2171ec: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x2171ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2171f0: 0x55e00018  bnel        $t7, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x2171F0u;
    {
        const bool branch_taken_0x2171f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2171f0) {
            ctx->pc = 0x2171F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2171F0u;
            // 0x2171f4: 0x8e0f000c  lw          $t7, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217254u;
            goto label_217254;
        }
    }
    ctx->pc = 0x2171F8u;
    // 0x2171f8: 0xadb50000  sw          $s5, 0x0($t5)
    ctx->pc = 0x2171f8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 21));
    // 0x2171fc: 0x180882d  daddu       $s1, $t4, $zero
    ctx->pc = 0x2171fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217200: 0xadd50000  sw          $s5, 0x0($t6)
    ctx->pc = 0x217200u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 21));
label_217204:
    // 0x217204: 0xad800000  sw          $zero, 0x0($t4)
    ctx->pc = 0x217204u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 0));
    // 0x217208: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x217208u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_21720c:
    // 0x21720c: 0x122e0006  beq         $s1, $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x21720Cu;
    {
        const bool branch_taken_0x21720c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 14));
        ctx->pc = 0x217210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21720Cu;
        // 0x217210: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21720c) {
            ctx->pc = 0x217228u;
            goto label_217228;
        }
    }
    ctx->pc = 0x217214u;
    // 0x217214: 0x8e2d0004  lw          $t5, 0x4($s1)
    ctx->pc = 0x217214u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x217218: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x217218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x21721c: 0x11e0ffec  beqz        $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x21721Cu;
    {
        const bool branch_taken_0x21721c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x217220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21721Cu;
        // 0x217220: 0x1a0802d  daddu       $s0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21721c) {
            ctx->pc = 0x2171D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2171d0;
        }
    }
    ctx->pc = 0x217224u;
label_217224:
    // 0x217224: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x217224u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_217228:
    // 0x217228: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x217228u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21722c: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x21722cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x217230: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x217230u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x217234: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x217234u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x217238: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x217238u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21723c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x21723cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x217240: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x217240u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x217244: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x217244u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x217248: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x217248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x21724c: 0x3e00008  jr          $ra
    ctx->pc = 0x21724Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21724Cu;
        // 0x217250: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21724Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217254u;
label_217254:
    // 0x217254: 0x562f0007  bnel        $s1, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x217254u;
    {
        const bool branch_taken_0x217254 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        if (branch_taken_0x217254) {
            ctx->pc = 0x217258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217254u;
            // 0x217258: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217274u;
            goto label_217274;
        }
    }
    ctx->pc = 0x21725Cu;
    // 0x21725c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21725cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217260: 0xc085d04  jal         func_217410
    ctx->pc = 0x217260u;
    SET_GPR_U32(ctx, 31, 0x217268u);
    ctx->pc = 0x217264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217260u;
    // 0x217264: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217410u, 0x217260u, 0x217268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217268u;
label_217268:
    // 0x217268: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x217268u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21726c: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x21726cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x217270: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x217270u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_217274:
    // 0x217274: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x217274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217278: 0xae160000  sw          $s6, 0x0($s0)
    ctx->pc = 0x217278u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 22));
    // 0x21727c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x21727cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217280: 0xc085d18  jal         func_217460
    ctx->pc = 0x217280u;
    SET_GPR_U32(ctx, 31, 0x217288u);
    ctx->pc = 0x217284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217280u;
    // 0x217284: 0xade00000  sw          $zero, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217460u, 0x217280u, 0x217288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217288u;
label_217288:
    // 0x217288: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x217288u;
    {
        const bool branch_taken_0x217288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21728Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217288u;
        // 0x21728c: 0x8e4e0000  lw          $t6, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217288) {
            ctx->pc = 0x21720Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21720c;
        }
    }
    ctx->pc = 0x217290u;
label_217290:
    // 0x217290: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x217290u;
    {
        const bool branch_taken_0x217290 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x217290) {
            ctx->pc = 0x217294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217290u;
            // 0x217294: 0x8e0f0008  lw          $t7, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2172B4u;
            goto label_2172b4;
        }
    }
    ctx->pc = 0x217298u;
    // 0x217298: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x217298u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x21729c: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x21729Cu;
    {
        const bool branch_taken_0x21729c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x21729c) {
            ctx->pc = 0x2172A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21729Cu;
            // 0x2172a0: 0x8e0f0008  lw          $t7, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2172B4u;
            goto label_2172b4;
        }
    }
    ctx->pc = 0x2172A4u;
    // 0x2172a4: 0xadb40000  sw          $s4, 0x0($t5)
    ctx->pc = 0x2172a4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 20));
    // 0x2172a8: 0x180882d  daddu       $s1, $t4, $zero
    ctx->pc = 0x2172a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2172ac: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x2172ACu;
    {
        const bool branch_taken_0x2172ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2172B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2172ACu;
        // 0x2172b0: 0xadd40000  sw          $s4, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2172ac) {
            ctx->pc = 0x217204u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217204;
        }
    }
    ctx->pc = 0x2172B4u;
label_2172b4:
    // 0x2172b4: 0x562f0007  bnel        $s1, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x2172B4u;
    {
        const bool branch_taken_0x2172b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        if (branch_taken_0x2172b4) {
            ctx->pc = 0x2172B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2172B4u;
            // 0x2172b8: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2172D4u;
            goto label_2172d4;
        }
    }
    ctx->pc = 0x2172BCu;
    // 0x2172bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2172bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2172c0: 0xc085d18  jal         func_217460
    ctx->pc = 0x2172C0u;
    SET_GPR_U32(ctx, 31, 0x2172C8u);
    ctx->pc = 0x2172C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2172C0u;
    // 0x2172c4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217460u, 0x2172C0u, 0x2172C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2172C8u;
label_2172c8:
    // 0x2172c8: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2172c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2172cc: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x2172ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2172d0: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x2172d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2172d4:
    // 0x2172d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2172d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2172d8: 0xae130000  sw          $s3, 0x0($s0)
    ctx->pc = 0x2172d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
    // 0x2172dc: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x2172dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2172e0: 0xc085d04  jal         func_217410
    ctx->pc = 0x2172E0u;
    SET_GPR_U32(ctx, 31, 0x2172E8u);
    ctx->pc = 0x2172E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2172E0u;
    // 0x2172e4: 0xade00000  sw          $zero, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217410u, 0x2172E0u, 0x2172E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2172E8u;
label_2172e8:
    // 0x2172e8: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x2172E8u;
    {
        const bool branch_taken_0x2172e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2172ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2172E8u;
        // 0x2172ec: 0x8e4e0000  lw          $t6, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2172e8) {
            ctx->pc = 0x21720Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21720c;
        }
    }
    ctx->pc = 0x2172F0u;
}
