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

// Function: sub_00140940
// Address: 0x140940 - 0x140a10
void sub_00140940_0x140940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140940_0x140940");
#endif

    switch (ctx->pc) {
        case 0x140940u: goto label_140940;
        case 0x140944u: goto label_140944;
        case 0x140948u: goto label_140948;
        case 0x14094cu: goto label_14094c;
        case 0x140950u: goto label_140950;
        case 0x140954u: goto label_140954;
        case 0x140958u: goto label_140958;
        case 0x14095cu: goto label_14095c;
        case 0x140960u: goto label_140960;
        case 0x140964u: goto label_140964;
        case 0x140968u: goto label_140968;
        case 0x14096cu: goto label_14096c;
        case 0x140970u: goto label_140970;
        case 0x140974u: goto label_140974;
        case 0x140978u: goto label_140978;
        case 0x14097cu: goto label_14097c;
        case 0x140980u: goto label_140980;
        case 0x140984u: goto label_140984;
        case 0x140988u: goto label_140988;
        case 0x14098cu: goto label_14098c;
        case 0x140990u: goto label_140990;
        case 0x140994u: goto label_140994;
        case 0x140998u: goto label_140998;
        case 0x14099cu: goto label_14099c;
        case 0x1409a0u: goto label_1409a0;
        case 0x1409a4u: goto label_1409a4;
        case 0x1409a8u: goto label_1409a8;
        case 0x1409acu: goto label_1409ac;
        case 0x1409b0u: goto label_1409b0;
        case 0x1409b4u: goto label_1409b4;
        case 0x1409b8u: goto label_1409b8;
        case 0x1409bcu: goto label_1409bc;
        case 0x1409c0u: goto label_1409c0;
        case 0x1409c4u: goto label_1409c4;
        case 0x1409c8u: goto label_1409c8;
        case 0x1409ccu: goto label_1409cc;
        case 0x1409d0u: goto label_1409d0;
        case 0x1409d4u: goto label_1409d4;
        case 0x1409d8u: goto label_1409d8;
        case 0x1409dcu: goto label_1409dc;
        case 0x1409e0u: goto label_1409e0;
        case 0x1409e4u: goto label_1409e4;
        case 0x1409e8u: goto label_1409e8;
        case 0x1409ecu: goto label_1409ec;
        case 0x1409f0u: goto label_1409f0;
        case 0x1409f4u: goto label_1409f4;
        case 0x1409f8u: goto label_1409f8;
        case 0x1409fcu: goto label_1409fc;
        case 0x140a00u: goto label_140a00;
        case 0x140a04u: goto label_140a04;
        case 0x140a08u: goto label_140a08;
        case 0x140a0cu: goto label_140a0c;
        default: break;
    }

    ctx->pc = 0x140940u;

label_140940:
    // 0x140940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x140940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_140944:
    // 0x140944: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x140944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_140948:
    // 0x140948: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x140948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_14094c:
    // 0x14094c: 0x8cad004c  lw          $t5, 0x4C($a1)
    ctx->pc = 0x14094cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
label_140950:
    // 0x140950: 0x2daf000a  sltiu       $t7, $t5, 0xA
    ctx->pc = 0x140950u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_140954:
    // 0x140954: 0x11e0002c  beqz        $t7, . + 4 + (0x2C << 2)
label_140958:
    if (ctx->pc == 0x140958u) {
        ctx->pc = 0x140958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140954u;
        // 0x140958: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14095Cu;
        goto label_14095c;
    }
    ctx->pc = 0x140954u;
    {
        const bool branch_taken_0x140954 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x140958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140954u;
        // 0x140958: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140954) {
            ctx->pc = 0x140A08u;
            goto label_140a08;
        }
    }
    ctx->pc = 0x14095Cu;
label_14095c:
    // 0x14095c: 0x240e0234  addiu       $t6, $zero, 0x234
    ctx->pc = 0x14095cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
label_140960:
    // 0x140960: 0x8caf0048  lw          $t7, 0x48($a1)
    ctx->pc = 0x140960u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
label_140964:
    // 0x140964: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x140964u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_140968:
    // 0x140968: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x140968u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_14096c:
    // 0x14096c: 0x8def0210  lw          $t7, 0x210($t7)
    ctx->pc = 0x14096cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 528)));
label_140970:
    // 0x140970: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
label_140974:
    if (ctx->pc == 0x140974u) {
        ctx->pc = 0x140974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140970u;
        // 0x140974: 0x25af0001  addiu       $t7, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140978u;
        goto label_140978;
    }
    ctx->pc = 0x140970u;
    {
        const bool branch_taken_0x140970 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x140970) {
            ctx->pc = 0x140974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140970u;
            // 0x140974: 0x25af0001  addiu       $t7, $t5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140988u;
            goto label_140988;
        }
    }
    ctx->pc = 0x140978u;
label_140978:
    // 0x140978: 0x1e0f809  jalr        $t7
label_14097c:
    if (ctx->pc == 0x14097Cu) {
        ctx->pc = 0x14097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140978u;
        // 0x14097c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140980u;
        goto label_140980;
    }
    ctx->pc = 0x140978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x140980u);
        ctx->pc = 0x14097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140978u;
        // 0x14097c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140978u, 0x140980u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x140980u;
label_140980:
    // 0x140980: 0x8e0d004c  lw          $t5, 0x4C($s0)
    ctx->pc = 0x140980u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_140984:
    // 0x140984: 0x25af0001  addiu       $t7, $t5, 0x1
    ctx->pc = 0x140984u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_140988:
    // 0x140988: 0x240c000a  addiu       $t4, $zero, 0xA
    ctx->pc = 0x140988u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_14098c:
    // 0x14098c: 0x1ec001a  div         $zero, $t7, $t4
    ctx->pc = 0x14098cu;
    { int32_t divisor = GPR_S32(ctx, 12);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_140990:
    // 0x140990: 0x240b0234  addiu       $t3, $zero, 0x234
    ctx->pc = 0x140990u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
label_140994:
    // 0x140994: 0x51800001  beql        $t4, $zero, . + 4 + (0x1 << 2)
label_140998:
    if (ctx->pc == 0x140998u) {
        ctx->pc = 0x140998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140994u;
        // 0x140998: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x14099Cu;
        goto label_14099c;
    }
    ctx->pc = 0x140994u;
    {
        const bool branch_taken_0x140994 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x140994) {
            ctx->pc = 0x140998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140994u;
            // 0x140998: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x14099Cu;
            goto label_14099c;
        }
    }
    ctx->pc = 0x14099Cu;
label_14099c:
    // 0x14099c: 0x8e0d0048  lw          $t5, 0x48($s0)
    ctx->pc = 0x14099cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_1409a0:
    // 0x1409a0: 0x7010  mfhi        $t6
    ctx->pc = 0x1409a0u;
    SET_GPR_U64(ctx, 14, ctx->hi);
label_1409a4:
    // 0x1409a4: 0x1cb7018  mult        $t6, $t6, $t3
    ctx->pc = 0x1409a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_1409a8:
    // 0x1409a8: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x1409a8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
label_1409ac:
    // 0x1409ac: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x1409acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_1409b0:
    // 0x1409b0: 0x35ee0008  ori         $t6, $t7, 0x8
    ctx->pc = 0x1409b0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)8);
label_1409b4:
    // 0x1409b4: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x1409b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
label_1409b8:
    // 0x1409b8: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
label_1409bc:
    if (ctx->pc == 0x1409BCu) {
        ctx->pc = 0x1409BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1409B8u;
        // 0x1409bc: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1409C0u;
        goto label_1409c0;
    }
    ctx->pc = 0x1409B8u;
    {
        const bool branch_taken_0x1409b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1409BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1409B8u;
        // 0x1409bc: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1409b8) {
            ctx->pc = 0x1409F8u;
            goto label_1409f8;
        }
    }
    ctx->pc = 0x1409C0u;
label_1409c0:
    // 0x1409c0: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
label_1409c4:
    if (ctx->pc == 0x1409C4u) {
        ctx->pc = 0x1409C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1409C0u;
        // 0x1409c4: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1409C8u;
        goto label_1409c8;
    }
    ctx->pc = 0x1409C0u;
    {
        const bool branch_taken_0x1409c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1409c0) {
            ctx->pc = 0x1409C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1409C0u;
            // 0x1409c4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1409C8u;
            goto label_1409c8;
        }
    }
    ctx->pc = 0x1409C8u;
label_1409c8:
    // 0x1409c8: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x1409c8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
label_1409cc:
    // 0x1409cc: 0x8e0e004c  lw          $t6, 0x4C($s0)
    ctx->pc = 0x1409ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_1409d0:
    // 0x1409d0: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1409d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_1409d4:
    // 0x1409d4: 0x8e0d0048  lw          $t5, 0x48($s0)
    ctx->pc = 0x1409d4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_1409d8:
    // 0x1409d8: 0x1cc001a  div         $zero, $t6, $t4
    ctx->pc = 0x1409d8u;
    { int32_t divisor = GPR_S32(ctx, 12);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_1409dc:
    // 0x1409dc: 0x7810  mfhi        $t7
    ctx->pc = 0x1409dcu;
    SET_GPR_U64(ctx, 15, ctx->hi);
label_1409e0:
    // 0x1409e0: 0x1eb7818  mult        $t7, $t7, $t3
    ctx->pc = 0x1409e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_1409e4:
    // 0x1409e4: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x1409e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_1409e8:
    // 0x1409e8: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x1409e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_1409ec:
    // 0x1409ec: 0x240fffef  addiu       $t7, $zero, -0x11
    ctx->pc = 0x1409ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
label_1409f0:
    // 0x1409f0: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x1409f0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
label_1409f4:
    // 0x1409f4: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x1409f4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
label_1409f8:
    // 0x1409f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1409f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1409fc:
    // 0x1409fc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1409fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_140a00:
    // 0x140a00: 0x3e00008  jr          $ra
label_140a04:
    if (ctx->pc == 0x140A04u) {
        ctx->pc = 0x140A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140A00u;
        // 0x140a04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140A08u;
        goto label_140a08;
    }
    ctx->pc = 0x140A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140A00u;
        // 0x140a04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140A08u;
label_140a08:
    // 0x140a08: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
label_140a0c:
    if (ctx->pc == 0x140A0Cu) {
        ctx->pc = 0x140A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140A08u;
        // 0x140a0c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140A10u;
        goto label_fallthrough_0x140a08;
    }
    ctx->pc = 0x140A08u;
    {
        const bool branch_taken_0x140a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140A08u;
        // 0x140a0c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140a08) {
            ctx->pc = 0x14096Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14096c;
        }
    }
label_fallthrough_0x140a08:
    ctx->pc = 0x140A10u;
}
