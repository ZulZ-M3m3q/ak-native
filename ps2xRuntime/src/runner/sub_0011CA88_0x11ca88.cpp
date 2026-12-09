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

// Function: sub_0011CA88
// Address: 0x11ca88 - 0x11cd98
void sub_0011CA88_0x11ca88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011CA88_0x11ca88");
#endif

    switch (ctx->pc) {
        case 0x11cab4u: goto label_11cab4;
        case 0x11cad0u: goto label_11cad0;
        case 0x11cb54u: goto label_11cb54;
        case 0x11cb60u: goto label_11cb60;
        case 0x11cb68u: goto label_11cb68;
        case 0x11cb80u: goto label_11cb80;
        case 0x11cb90u: goto label_11cb90;
        case 0x11cba0u: goto label_11cba0;
        case 0x11cbb0u: goto label_11cbb0;
        case 0x11cbc0u: goto label_11cbc0;
        case 0x11cbd0u: goto label_11cbd0;
        case 0x11cbe0u: goto label_11cbe0;
        case 0x11cbecu: goto label_11cbec;
        case 0x11cbfcu: goto label_11cbfc;
        case 0x11cc08u: goto label_11cc08;
        case 0x11cc18u: goto label_11cc18;
        case 0x11cc28u: goto label_11cc28;
        case 0x11cc38u: goto label_11cc38;
        case 0x11cc40u: goto label_11cc40;
        case 0x11cc50u: goto label_11cc50;
        case 0x11cc60u: goto label_11cc60;
        case 0x11cc70u: goto label_11cc70;
        case 0x11cc80u: goto label_11cc80;
        case 0x11cc90u: goto label_11cc90;
        case 0x11cca0u: goto label_11cca0;
        case 0x11ccb0u: goto label_11ccb0;
        case 0x11ccbcu: goto label_11ccbc;
        case 0x11ccccu: goto label_11cccc;
        case 0x11ccd8u: goto label_11ccd8;
        case 0x11cce8u: goto label_11cce8;
        case 0x11ccf8u: goto label_11ccf8;
        case 0x11cd08u: goto label_11cd08;
        case 0x11cd10u: goto label_11cd10;
        case 0x11cd20u: goto label_11cd20;
        case 0x11cd40u: goto label_11cd40;
        case 0x11cd64u: goto label_11cd64;
        case 0x11cd68u: goto label_11cd68;
        case 0x11cd70u: goto label_11cd70;
        case 0x11cd78u: goto label_11cd78;
        case 0x11cd8cu: goto label_11cd8c;
        default: break;
    }

    ctx->pc = 0x11ca88u;

    // 0x11ca88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11ca88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11ca8c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11ca8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11ca90: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11ca90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11ca94: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x11ca94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x11ca98: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x11ca98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ca9c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x11ca9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x11caa0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x11caa0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11caa4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11caa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11caa8: 0x24130064  addiu       $s3, $zero, 0x64
    ctx->pc = 0x11caa8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x11caac: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x11caacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x11cab0: 0x2414053c  addiu       $s4, $zero, 0x53C
    ctx->pc = 0x11cab0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
label_11cab4:
    // 0x11cab4: 0x2348018  mult        $s0, $s1, $s4
    ctx->pc = 0x11cab4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x11cab8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11cab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cabc: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x11cabcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x11cac0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x11cac0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x11cac4: 0xae0005a8  sw          $zero, 0x5A8($s0)
    ctx->pc = 0x11cac4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1448), GPR_U32(ctx, 0));
    // 0x11cac8: 0xc0459c6  jal         func_116718
    ctx->pc = 0x11CAC8u;
    SET_GPR_U32(ctx, 31, 0x11CAD0u);
    ctx->pc = 0x11CACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CAC8u;
    // 0x11cacc: 0x32250001  andi        $a1, $s1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x116718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116718u, 0x11CAC8u, 0x11CAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CAD0u;
label_11cad0:
    // 0x11cad0: 0x8e0f010c  lw          $t7, 0x10C($s0)
    ctx->pc = 0x11cad0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 268)));
    // 0x11cad4: 0x2a2e0002  slti        $t6, $s1, 0x2
    ctx->pc = 0x11cad4u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x11cad8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11CAD8u;
    {
        const bool branch_taken_0x11cad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11cad8) {
            ctx->pc = 0x11CADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CAD8u;
            // 0x11cadc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CAE0u;
            goto label_11cae0;
        }
    }
    ctx->pc = 0x11CAE0u;
label_11cae0:
    // 0x11cae0: 0x1f37818  mult        $t7, $t7, $s3
    ctx->pc = 0x11cae0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11cae4: 0x1e2001a  div         $zero, $t7, $v0
    ctx->pc = 0x11cae4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x11cae8: 0x7812  mflo        $t7
    ctx->pc = 0x11cae8u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x11caec: 0x15c0fff1  bnez        $t6, . + 4 + (-0xF << 2)
    ctx->pc = 0x11CAECu;
    {
        const bool branch_taken_0x11caec = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CAECu;
        // 0x11caf0: 0xae0f05b0  sw          $t7, 0x5B0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1456), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11caec) {
            ctx->pc = 0x11CAB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11cab4;
        }
    }
    ctx->pc = 0x11CAF4u;
    // 0x11caf4: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x11caf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11caf8: 0x8e4e05b0  lw          $t6, 0x5B0($s2)
    ctx->pc = 0x11caf8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1456)));
    // 0x11cafc: 0x8e2f0aec  lw          $t7, 0xAEC($s1)
    ctx->pc = 0x11cafcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2796)));
    // 0x11cb00: 0x8e2c0010  lw          $t4, 0x10($s1)
    ctx->pc = 0x11cb00u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x11cb04: 0x1ee6823  subu        $t5, $t7, $t6
    ctx->pc = 0x11cb04u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11cb08: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x11cb08u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x11cb0c: 0xae2d0af0  sw          $t5, 0xAF0($s1)
    ctx->pc = 0x11cb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2800), GPR_U32(ctx, 13));
    // 0x11cb10: 0xae2e05b4  sw          $t6, 0x5B4($s1)
    ctx->pc = 0x11cb10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1460), GPR_U32(ctx, 14));
    // 0x11cb14: 0x1c0982d  daddu       $s3, $t6, $zero
    ctx->pc = 0x11cb14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cb18: 0x6620001  bltzl       $s3, . + 4 + (0x1 << 2)
    ctx->pc = 0x11CB18u;
    {
        const bool branch_taken_0x11cb18 = (GPR_S64(ctx, 19) < 0);
        if (branch_taken_0x11cb18) {
            ctx->pc = 0x11CB1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CB18u;
            // 0x11cb1c: 0x139823  negu        $s3, $s3 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CB20u;
            goto label_11cb20;
        }
    }
    ctx->pc = 0x11CB20u;
label_11cb20:
    // 0x11cb20: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x11cb20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x11cb24: 0x26f782a  slt         $t7, $s3, $t7
    ctx->pc = 0x11cb24u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x11cb28: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x11CB28u;
    {
        const bool branch_taken_0x11cb28 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB28u;
        // 0x11cb2c: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cb28) {
            ctx->pc = 0x11CB3Cu;
            goto label_11cb3c;
        }
    }
    ctx->pc = 0x11CB30u;
    // 0x11cb30: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x11cb30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x11cb34: 0x1f3782a  slt         $t7, $t7, $s3
    ctx->pc = 0x11cb34u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x11cb38: 0x2df20001  sltiu       $s2, $t7, 0x1
    ctx->pc = 0x11cb38u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_11cb3c:
    // 0x11cb3c: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x11cb3cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x11cb40: 0xae3205b8  sw          $s2, 0x5B8($s1)
    ctx->pc = 0x11cb40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1464), GPR_U32(ctx, 18));
    // 0x11cb44: 0x26106c30  addiu       $s0, $s0, 0x6C30
    ctx->pc = 0x11cb44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 27696));
    // 0x11cb48: 0xae320af4  sw          $s2, 0xAF4($s1)
    ctx->pc = 0x11cb48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2804), GPR_U32(ctx, 18));
    // 0x11cb4c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CB4Cu;
    SET_GPR_U32(ctx, 31, 0x11CB54u);
    ctx->pc = 0x11CB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CB4Cu;
    // 0x11cb50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CB4Cu, 0x11CB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CB54u;
label_11cb54:
    // 0x11cb54: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cb54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cb58: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CB58u;
    SET_GPR_U32(ctx, 31, 0x11CB60u);
    ctx->pc = 0x11CB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CB58u;
    // 0x11cb5c: 0x24846c70  addiu       $a0, $a0, 0x6C70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CB58u, 0x11CB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CB60u;
label_11cb60:
    // 0x11cb60: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CB60u;
    SET_GPR_U32(ctx, 31, 0x11CB68u);
    ctx->pc = 0x11CB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CB60u;
    // 0x11cb64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CB60u, 0x11CB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CB68u;
label_11cb68:
    // 0x11cb68: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x11cb68u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x11cb6c: 0x8e25010c  lw          $a1, 0x10C($s1)
    ctx->pc = 0x11cb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 268)));
    // 0x11cb70: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cb70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cb74: 0x24846c88  addiu       $a0, $a0, 0x6C88
    ctx->pc = 0x11cb74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27784));
    // 0x11cb78: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CB78u;
    SET_GPR_U32(ctx, 31, 0x11CB80u);
    ctx->pc = 0x11CB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CB78u;
    // 0x11cb7c: 0x2610a178  addiu       $s0, $s0, -0x5E88 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CB78u, 0x11CB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CB80u;
label_11cb80:
    // 0x11cb80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11cb80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cb84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11cb84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cb88: 0xc04585c  jal         func_116170
    ctx->pc = 0x11CB88u;
    SET_GPR_U32(ctx, 31, 0x11CB90u);
    ctx->pc = 0x11CB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CB88u;
    // 0x11cb8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x11CB88u, 0x11CB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CB90u;
label_11cb90:
    // 0x11cb90: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cb90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cb94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11cb94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cb98: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CB98u;
    SET_GPR_U32(ctx, 31, 0x11CBA0u);
    ctx->pc = 0x11CB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CB98u;
    // 0x11cb9c: 0x24846ca8  addiu       $a0, $a0, 0x6CA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CB98u, 0x11CBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CBA0u;
label_11cba0:
    // 0x11cba0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x11cba0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11cba4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11cba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cba8: 0xc04585c  jal         func_116170
    ctx->pc = 0x11CBA8u;
    SET_GPR_U32(ctx, 31, 0x11CBB0u);
    ctx->pc = 0x11CBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CBA8u;
    // 0x11cbac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x11CBA8u, 0x11CBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CBB0u;
label_11cbb0:
    // 0x11cbb0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cbb4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11cbb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cbb8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CBB8u;
    SET_GPR_U32(ctx, 31, 0x11CBC0u);
    ctx->pc = 0x11CBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CBB8u;
    // 0x11cbbc: 0x24846cc8  addiu       $a0, $a0, 0x6CC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CBB8u, 0x11CBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CBC0u;
label_11cbc0:
    // 0x11cbc0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x11cbc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11cbc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11cbc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cbc8: 0xc04585c  jal         func_116170
    ctx->pc = 0x11CBC8u;
    SET_GPR_U32(ctx, 31, 0x11CBD0u);
    ctx->pc = 0x11CBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CBC8u;
    // 0x11cbcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x11CBC8u, 0x11CBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CBD0u;
label_11cbd0:
    // 0x11cbd0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cbd4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11cbd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cbd8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CBD8u;
    SET_GPR_U32(ctx, 31, 0x11CBE0u);
    ctx->pc = 0x11CBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CBD8u;
    // 0x11cbdc: 0x24846ce8  addiu       $a0, $a0, 0x6CE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CBD8u, 0x11CBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CBE0u;
label_11cbe0:
    // 0x11cbe0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11cbe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cbe4: 0xc04542e  jal         func_1150B8
    ctx->pc = 0x11CBE4u;
    SET_GPR_U32(ctx, 31, 0x11CBECu);
    ctx->pc = 0x11CBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CBE4u;
    // 0x11cbe8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1150B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1150B8u, 0x11CBE4u, 0x11CBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CBECu;
label_11cbec:
    // 0x11cbec: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cbecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cbf0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11cbf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cbf4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CBF4u;
    SET_GPR_U32(ctx, 31, 0x11CBFCu);
    ctx->pc = 0x11CBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CBF4u;
    // 0x11cbf8: 0x24846d08  addiu       $a0, $a0, 0x6D08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CBF4u, 0x11CBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CBFCu;
label_11cbfc:
    // 0x11cbfc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11cbfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cc00: 0xc0459c6  jal         func_116718
    ctx->pc = 0x11CC00u;
    SET_GPR_U32(ctx, 31, 0x11CC08u);
    ctx->pc = 0x11CC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CC00u;
    // 0x11cc04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116718u, 0x11CC00u, 0x11CC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CC08u;
label_11cc08:
    // 0x11cc08: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cc08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cc0c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11cc0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cc10: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CC10u;
    SET_GPR_U32(ctx, 31, 0x11CC18u);
    ctx->pc = 0x11CC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CC10u;
    // 0x11cc14: 0x24846d28  addiu       $a0, $a0, 0x6D28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CC10u, 0x11CC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CC18u;
label_11cc18:
    // 0x11cc18: 0x8e2505b0  lw          $a1, 0x5B0($s1)
    ctx->pc = 0x11cc18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1456)));
    // 0x11cc1c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cc20: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CC20u;
    SET_GPR_U32(ctx, 31, 0x11CC28u);
    ctx->pc = 0x11CC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CC20u;
    // 0x11cc24: 0x24846d48  addiu       $a0, $a0, 0x6D48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CC20u, 0x11CC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CC28u;
label_11cc28:
    // 0x11cc28: 0x8e2505b4  lw          $a1, 0x5B4($s1)
    ctx->pc = 0x11cc28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1460)));
    // 0x11cc2c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cc30: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CC30u;
    SET_GPR_U32(ctx, 31, 0x11CC38u);
    ctx->pc = 0x11CC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CC30u;
    // 0x11cc34: 0x24846d68  addiu       $a0, $a0, 0x6D68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CC30u, 0x11CC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CC38u;
label_11cc38:
    // 0x11cc38: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CC38u;
    SET_GPR_U32(ctx, 31, 0x11CC40u);
    ctx->pc = 0x11CC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CC38u;
    // 0x11cc3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CC38u, 0x11CC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CC40u;
label_11cc40:
    // 0x11cc40: 0x8e250648  lw          $a1, 0x648($s1)
    ctx->pc = 0x11cc40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1608)));
    // 0x11cc44: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cc44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cc48: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CC48u;
    SET_GPR_U32(ctx, 31, 0x11CC50u);
    ctx->pc = 0x11CC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CC48u;
    // 0x11cc4c: 0x24846d88  addiu       $a0, $a0, 0x6D88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CC48u, 0x11CC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CC50u;
label_11cc50:
    // 0x11cc50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11cc50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cc54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11cc54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cc58: 0xc04585c  jal         func_116170
    ctx->pc = 0x11CC58u;
    SET_GPR_U32(ctx, 31, 0x11CC60u);
    ctx->pc = 0x11CC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CC58u;
    // 0x11cc5c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x11CC58u, 0x11CC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CC60u;
label_11cc60:
    // 0x11cc60: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cc60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cc64: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11cc64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cc68: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CC68u;
    SET_GPR_U32(ctx, 31, 0x11CC70u);
    ctx->pc = 0x11CC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CC68u;
    // 0x11cc6c: 0x24846da8  addiu       $a0, $a0, 0x6DA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CC68u, 0x11CC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CC70u;
label_11cc70:
    // 0x11cc70: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x11cc70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11cc74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11cc74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cc78: 0xc04585c  jal         func_116170
    ctx->pc = 0x11CC78u;
    SET_GPR_U32(ctx, 31, 0x11CC80u);
    ctx->pc = 0x11CC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CC78u;
    // 0x11cc7c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x11CC78u, 0x11CC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CC80u;
label_11cc80:
    // 0x11cc80: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cc80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cc84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11cc84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cc88: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CC88u;
    SET_GPR_U32(ctx, 31, 0x11CC90u);
    ctx->pc = 0x11CC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CC88u;
    // 0x11cc8c: 0x24846dc8  addiu       $a0, $a0, 0x6DC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CC88u, 0x11CC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CC90u;
label_11cc90:
    // 0x11cc90: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x11cc90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11cc94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11cc94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cc98: 0xc04585c  jal         func_116170
    ctx->pc = 0x11CC98u;
    SET_GPR_U32(ctx, 31, 0x11CCA0u);
    ctx->pc = 0x11CC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CC98u;
    // 0x11cc9c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x11CC98u, 0x11CCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CCA0u;
label_11cca0:
    // 0x11cca0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cca0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cca4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11cca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cca8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CCA8u;
    SET_GPR_U32(ctx, 31, 0x11CCB0u);
    ctx->pc = 0x11CCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CCA8u;
    // 0x11ccac: 0x24846de8  addiu       $a0, $a0, 0x6DE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CCA8u, 0x11CCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CCB0u;
label_11ccb0:
    // 0x11ccb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11ccb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ccb4: 0xc04542e  jal         func_1150B8
    ctx->pc = 0x11CCB4u;
    SET_GPR_U32(ctx, 31, 0x11CCBCu);
    ctx->pc = 0x11CCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CCB4u;
    // 0x11ccb8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1150B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1150B8u, 0x11CCB4u, 0x11CCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CCBCu;
label_11ccbc:
    // 0x11ccbc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11ccbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11ccc0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11ccc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ccc4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CCC4u;
    SET_GPR_U32(ctx, 31, 0x11CCCCu);
    ctx->pc = 0x11CCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CCC4u;
    // 0x11ccc8: 0x24846e08  addiu       $a0, $a0, 0x6E08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CCC4u, 0x11CCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CCCCu;
label_11cccc:
    // 0x11cccc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11ccccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ccd0: 0xc0459c6  jal         func_116718
    ctx->pc = 0x11CCD0u;
    SET_GPR_U32(ctx, 31, 0x11CCD8u);
    ctx->pc = 0x11CCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CCD0u;
    // 0x11ccd4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116718u, 0x11CCD0u, 0x11CCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CCD8u;
label_11ccd8:
    // 0x11ccd8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11ccd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11ccdc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11ccdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cce0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CCE0u;
    SET_GPR_U32(ctx, 31, 0x11CCE8u);
    ctx->pc = 0x11CCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CCE0u;
    // 0x11cce4: 0x24846e28  addiu       $a0, $a0, 0x6E28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CCE0u, 0x11CCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CCE8u;
label_11cce8:
    // 0x11cce8: 0x8e250aec  lw          $a1, 0xAEC($s1)
    ctx->pc = 0x11cce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2796)));
    // 0x11ccec: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11ccecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11ccf0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CCF0u;
    SET_GPR_U32(ctx, 31, 0x11CCF8u);
    ctx->pc = 0x11CCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CCF0u;
    // 0x11ccf4: 0x24846e48  addiu       $a0, $a0, 0x6E48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CCF0u, 0x11CCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CCF8u;
label_11ccf8:
    // 0x11ccf8: 0x8e250af0  lw          $a1, 0xAF0($s1)
    ctx->pc = 0x11ccf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2800)));
    // 0x11ccfc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11ccfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cd00: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CD00u;
    SET_GPR_U32(ctx, 31, 0x11CD08u);
    ctx->pc = 0x11CD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CD00u;
    // 0x11cd04: 0x24846e68  addiu       $a0, $a0, 0x6E68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CD00u, 0x11CD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CD08u;
label_11cd08:
    // 0x11cd08: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CD08u;
    SET_GPR_U32(ctx, 31, 0x11CD10u);
    ctx->pc = 0x11CD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CD08u;
    // 0x11cd0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CD08u, 0x11CD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CD10u;
label_11cd10:
    // 0x11cd10: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cd10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cd14: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x11cd14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cd18: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CD18u;
    SET_GPR_U32(ctx, 31, 0x11CD20u);
    ctx->pc = 0x11CD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CD18u;
    // 0x11cd1c: 0x24846e88  addiu       $a0, $a0, 0x6E88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CD18u, 0x11CD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CD20u;
label_11cd20:
    // 0x11cd20: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11cd20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11cd24: 0x124f0019  beq         $s2, $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x11CD24u;
    {
        const bool branch_taken_0x11cd24 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 15));
        ctx->pc = 0x11CD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD24u;
        // 0x11cd28: 0x2a4f0002  slti        $t7, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cd24) {
            ctx->pc = 0x11CD8Cu;
            goto label_11cd8c;
        }
    }
    ctx->pc = 0x11CD2Cu;
    // 0x11cd2c: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x11CD2Cu;
    {
        const bool branch_taken_0x11cd2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD2Cu;
        // 0x11cd30: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cd2c) {
            ctx->pc = 0x11CD78u;
            goto label_11cd78;
        }
    }
    ctx->pc = 0x11CD34u;
    // 0x11cd34: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x11CD34u;
    {
        const bool branch_taken_0x11cd34 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD34u;
        // 0x11cd38: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cd34) {
            ctx->pc = 0x11CD64u;
            goto label_11cd64;
        }
    }
    ctx->pc = 0x11CD3Cu;
    // 0x11cd3c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cd3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_11cd40:
    // 0x11cd40: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11cd40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11cd44: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11cd44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11cd48: 0x24846c30  addiu       $a0, $a0, 0x6C30
    ctx->pc = 0x11cd48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27696));
    // 0x11cd4c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11cd4cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11cd50: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x11cd50u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11cd54: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x11cd54u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11cd58: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x11cd58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x11cd5c: 0x80594ae  j           func_1652B8
    ctx->pc = 0x11CD5Cu;
    ctx->pc = 0x11CD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CD5Cu;
    // 0x11cd60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x11CD64u;
label_11cd64:
    // 0x11cd64: 0x24846ea8  addiu       $a0, $a0, 0x6EA8
    ctx->pc = 0x11cd64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28328));
label_11cd68:
    // 0x11cd68: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CD68u;
    SET_GPR_U32(ctx, 31, 0x11CD70u);
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CD68u, 0x11CD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CD70u;
label_11cd70:
    // 0x11cd70: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x11CD70u;
    {
        const bool branch_taken_0x11cd70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD70u;
        // 0x11cd74: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cd70) {
            ctx->pc = 0x11CD40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11cd40;
        }
    }
    ctx->pc = 0x11CD78u;
label_11cd78:
    // 0x11cd78: 0x564ffff1  bnel        $s2, $t7, . + 4 + (-0xF << 2)
    ctx->pc = 0x11CD78u;
    {
        const bool branch_taken_0x11cd78 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        if (branch_taken_0x11cd78) {
            ctx->pc = 0x11CD7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CD78u;
            // 0x11cd7c: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CD40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11cd40;
        }
    }
    ctx->pc = 0x11CD80u;
    // 0x11cd80: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cd80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cd84: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x11CD84u;
    {
        const bool branch_taken_0x11cd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD84u;
        // 0x11cd88: 0x24846ec0  addiu       $a0, $a0, 0x6EC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cd84) {
            ctx->pc = 0x11CD68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11cd68;
        }
    }
    ctx->pc = 0x11CD8Cu;
label_11cd8c:
    // 0x11cd8c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cd90: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x11CD90u;
    {
        const bool branch_taken_0x11cd90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD90u;
        // 0x11cd94: 0x24846ed8  addiu       $a0, $a0, 0x6ED8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cd90) {
            ctx->pc = 0x11CD68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11cd68;
        }
    }
    ctx->pc = 0x11CD98u;
}
