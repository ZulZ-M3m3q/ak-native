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

// Function: sub_001A1460
// Address: 0x1a1460 - 0x1a1698
void sub_001A1460_0x1a1460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1460_0x1a1460");
#endif

    switch (ctx->pc) {
        case 0x1a1484u: goto label_1a1484;
        case 0x1a14a4u: goto label_1a14a4;
        case 0x1a1510u: goto label_1a1510;
        case 0x1a1534u: goto label_1a1534;
        case 0x1a1564u: goto label_1a1564;
        case 0x1a15f4u: goto label_1a15f4;
        case 0x1a1638u: goto label_1a1638;
        case 0x1a1690u: goto label_1a1690;
        default: break;
    }

    ctx->pc = 0x1a1460u;

    // 0x1a1460: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x1a1460u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1a1464: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a1464u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a1468: 0x25efb97c  addiu       $t7, $t7, -0x4684
    ctx->pc = 0x1a1468u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949244));
    // 0x1a146c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a146cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a1470: 0x46002846  mov.s       $f1, $f5
    ctx->pc = 0x1a1470u;
    ctx->f[1] = FPU_MOV_S(ctx->f[5]);
    // 0x1a1474: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a1474u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1478: 0x46002886  mov.s       $f2, $f5
    ctx->pc = 0x1a1478u;
    ctx->f[2] = FPU_MOV_S(ctx->f[5]);
    // 0x1a147c: 0x240c0004  addiu       $t4, $zero, 0x4
    ctx->pc = 0x1a147cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a1480: 0xc5e40000  lwc1        $f4, 0x0($t7)
    ctx->pc = 0x1a1480u;
    { uint32_t bits = FAST_READ32(0x37B97Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_1a1484:
    // 0x1a1484: 0x76880  sll         $t5, $a3, 2
    ctx->pc = 0x1a1484u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1a1488: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x1a1488u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a148c: 0x1a57821  addu        $t7, $t5, $a1
    ctx->pc = 0x1a148cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 5)));
    // 0x1a1490: 0x77100  sll         $t6, $a3, 4
    ctx->pc = 0x1a1490u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1a1494: 0xade70000  sw          $a3, 0x0($t7)
    ctx->pc = 0x1a1494u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 7));
    // 0x1a1498: 0x1c47021  addu        $t6, $t6, $a0
    ctx->pc = 0x1a1498u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x1a149c: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x1a149cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a14a0: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1a14a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1a14a4:
    // 0x1a14a4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1a14a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a14a8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1A14A8u;
    {
        const bool branch_taken_0x1a14a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A14ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A14A8u;
        // 0x1a14ac: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a14a8) {
            ctx->pc = 0x1A14B4u;
            goto label_1a14b4;
        }
    }
    ctx->pc = 0x1A14B0u;
    // 0x1a14b0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1a14b0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_1a14b4:
    // 0x1a14b4: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x1a14b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a14b8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1A14B8u;
    {
        const bool branch_taken_0x1a14b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a14b8) {
            ctx->pc = 0x1A14BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A14B8u;
            // 0x1a14bc: 0x460000c6  mov.s       $f3, $f0 (Delay Slot)
            ctx->f[3] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A14C0u;
            goto label_1a14c0;
        }
    }
    ctx->pc = 0x1A14C0u;
label_1a14c0:
    // 0x1a14c0: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x1a14c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x1a14c4: 0x543fff7  bgezl       $t2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A14C4u;
    {
        const bool branch_taken_0x1a14c4 = (GPR_S64(ctx, 10) >= 0);
        if (branch_taken_0x1a14c4) {
            ctx->pc = 0x1A14C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A14C4u;
            // 0x1a14c8: 0xc5c00000  lwc1        $f0, 0x0($t6) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A14A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a14a4;
        }
    }
    ctx->pc = 0x1A14CCu;
    // 0x1a14cc: 0x46021832  c.eq.s      $f3, $f2
    ctx->pc = 0x1a14ccu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a14d0: 0x4501006c  bc1t        . + 4 + (0x6C << 2)
    ctx->pc = 0x1A14D0u;
    {
        const bool branch_taken_0x1a14d0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A14D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A14D0u;
        // 0x1a14d4: 0x180502d  daddu       $t2, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a14d0) {
            ctx->pc = 0x1A1684u;
            goto label_1a1684;
        }
    }
    ctx->pc = 0x1A14D8u;
    // 0x1a14d8: 0x0  nop
    ctx->pc = 0x1a14d8u;
    // NOP
    // 0x1a14dc: 0x0  nop
    ctx->pc = 0x1a14dcu;
    // NOP
    // 0x1a14e0: 0x46032003  div.s       $f0, $f4, $f3
    ctx->pc = 0x1a14e0u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
    // 0x1a14e4: 0x1bd7021  addu        $t6, $t5, $sp
    ctx->pc = 0x1a14e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 29)));
    // 0x1a14e8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1a14e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1a14ec: 0x28ef0004  slti        $t7, $a3, 0x4
    ctx->pc = 0x1a14ecu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a14f0: 0x15e0ffe4  bnez        $t7, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1A14F0u;
    {
        const bool branch_taken_0x1a14f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A14F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A14F0u;
        // 0x1a14f4: 0xe5c00000  swc1        $f0, 0x0($t6) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a14f0) {
            ctx->pc = 0x1A1484u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1484;
        }
    }
    ctx->pc = 0x1A14F8u;
    // 0x1a14f8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a14f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a14fc: 0x44803000  mtc1        $zero, $f6
    ctx->pc = 0x1a14fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x1a1500: 0x25efb97c  addiu       $t7, $t7, -0x4684
    ctx->pc = 0x1a1500u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949244));
    // 0x1a1504: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a1504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1508: 0xc5e50000  lwc1        $f5, 0x0($t7)
    ctx->pc = 0x1a1508u;
    { uint32_t bits = FAST_READ32(0x37B97Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1a150c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1a150cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a1510:
    // 0x1a1510: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a1510u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a1514: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1a1514u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1518: 0x25efb980  addiu       $t7, $t7, -0x4680
    ctx->pc = 0x1a1518u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949248));
    // 0x1a151c: 0x11c0001a  beqz        $t6, . + 4 + (0x1A << 2)
    ctx->pc = 0x1A151Cu;
    {
        const bool branch_taken_0x1a151c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A151Cu;
        // 0x1a1520: 0xc5e30000  lwc1        $f3, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a151c) {
            ctx->pc = 0x1A1588u;
            goto label_1a1588;
        }
    }
    ctx->pc = 0x1A1524u;
    // 0x1a1524: 0x46001906  mov.s       $f4, $f3
    ctx->pc = 0x1a1524u;
    ctx->f[4] = FPU_MOV_S(ctx->f[3]);
    // 0x1a1528: 0x67880  sll         $t7, $a2, 2
    ctx->pc = 0x1a1528u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1a152c: 0x1e56821  addu        $t5, $t7, $a1
    ctx->pc = 0x1a152cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x1a1530: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x1a1530u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_1a1534:
    // 0x1a1534: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1a1534u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1a1538: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1a1538u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1a153c: 0x1e67021  addu        $t6, $t7, $a2
    ctx->pc = 0x1a153cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 6)));
    // 0x1a1540: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a1540u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a1544: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1a1544u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1a1548: 0x1c47021  addu        $t6, $t6, $a0
    ctx->pc = 0x1a1548u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x1a154c: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1a154cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a1550: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1a1550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1554: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x1a1554u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a1558: 0x4500004d  bc1f        . + 4 + (0x4D << 2)
    ctx->pc = 0x1A1558u;
    {
        const bool branch_taken_0x1a1558 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A155Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1558u;
        // 0x1a155c: 0x46000047  neg.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1558) {
            ctx->pc = 0x1A1690u;
            goto label_1a1690;
        }
    }
    ctx->pc = 0x1A1560u;
    // 0x1a1560: 0x46020802  mul.s       $f0, $f1, $f2
    ctx->pc = 0x1a1560u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_1a1564:
    // 0x1a1564: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x1a1564u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a1568: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x1A1568u;
    {
        const bool branch_taken_0x1a1568 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a1568) {
            ctx->pc = 0x1A156Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A1568u;
            // 0x1a156c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A157Cu;
            goto label_1a157c;
        }
    }
    ctx->pc = 0x1A1570u;
    // 0x1a1570: 0x46000106  mov.s       $f4, $f0
    ctx->pc = 0x1a1570u;
    ctx->f[4] = FPU_MOV_S(ctx->f[0]);
    // 0x1a1574: 0xe0502d  daddu       $t2, $a3, $zero
    ctx->pc = 0x1a1574u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1578: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1a1578u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_1a157c:
    // 0x1a157c: 0x28ef0004  slti        $t7, $a3, 0x4
    ctx->pc = 0x1a157cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a1580: 0x15e0ffec  bnez        $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1A1580u;
    {
        const bool branch_taken_0x1a1580 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1580u;
        // 0x1a1584: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1580) {
            ctx->pc = 0x1A1534u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1534;
        }
    }
    ctx->pc = 0x1A1588u;
label_1a1588:
    // 0x1a1588: 0xa7880  sll         $t7, $t2, 2
    ctx->pc = 0x1a1588u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1a158c: 0x1e56821  addu        $t5, $t7, $a1
    ctx->pc = 0x1a158cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x1a1590: 0x11460007  beq         $t2, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A1590u;
    {
        const bool branch_taken_0x1a1590 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 6));
        ctx->pc = 0x1A1594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1590u;
        // 0x1a1594: 0x8dac0000  lw          $t4, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1590) {
            ctx->pc = 0x1A15B0u;
            goto label_1a15b0;
        }
    }
    ctx->pc = 0x1A1598u;
    // 0x1a1598: 0x67880  sll         $t7, $a2, 2
    ctx->pc = 0x1a1598u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1a159c: 0x46002947  neg.s       $f5, $f5
    ctx->pc = 0x1a159cu;
    ctx->f[5] = FPU_NEG_S(ctx->f[5]);
    // 0x1a15a0: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x1a15a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x1a15a4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1a15a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a15a8: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x1a15a8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x1a15ac: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x1a15acu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12));
label_1a15b0:
    // 0x1a15b0: 0xc7080  sll         $t6, $t4, 2
    ctx->pc = 0x1a15b0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1a15b4: 0x1c67821  addu        $t7, $t6, $a2
    ctx->pc = 0x1a15b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x1a15b8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1a15b8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1a15bc: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x1a15bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1a15c0: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1a15c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a15c4: 0x46061832  c.eq.s      $f3, $f6
    ctx->pc = 0x1a15c4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a15c8: 0x4501002e  bc1t        . + 4 + (0x2E << 2)
    ctx->pc = 0x1A15C8u;
    {
        const bool branch_taken_0x1a15c8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A15CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A15C8u;
        // 0x1a15cc: 0x46032942  mul.s       $f5, $f5, $f3 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a15c8) {
            ctx->pc = 0x1A1684u;
            goto label_1a1684;
        }
    }
    ctx->pc = 0x1A15D0u;
    // 0x1a15d0: 0x24c90001  addiu       $t1, $a2, 0x1
    ctx->pc = 0x1a15d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1a15d4: 0x292f0004  slti        $t7, $t1, 0x4
    ctx->pc = 0x1a15d4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a15d8: 0x11e00027  beqz        $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x1A15D8u;
    {
        const bool branch_taken_0x1a15d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A15DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A15D8u;
        // 0x1a15dc: 0x120382d  daddu       $a3, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a15d8) {
            ctx->pc = 0x1A1678u;
            goto label_1a1678;
        }
    }
    ctx->pc = 0x1A15E0u;
    // 0x1a15e0: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a15e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a15e4: 0x97880  sll         $t7, $t1, 2
    ctx->pc = 0x1a15e4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x1a15e8: 0x1e54021  addu        $t0, $t7, $a1
    ctx->pc = 0x1a15e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x1a15ec: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a15ecu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a15f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a15f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a15f4:
    // 0x1a15f4: 0x8d0f0000  lw          $t7, 0x0($t0)
    ctx->pc = 0x1a15f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1a15f8: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x1a15f8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a15fc: 0xf6080  sll         $t4, $t7, 2
    ctx->pc = 0x1a15fcu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1a1600: 0x1867821  addu        $t7, $t4, $a2
    ctx->pc = 0x1a1600u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 6)));
    // 0x1a1604: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1a1604u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1a1608: 0x1e46821  addu        $t5, $t7, $a0
    ctx->pc = 0x1a1608u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1a160c: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1a160cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1610: 0x0  nop
    ctx->pc = 0x1a1610u;
    // NOP
    // 0x1a1614: 0x0  nop
    ctx->pc = 0x1a1614u;
    // NOP
    // 0x1a1618: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1a1618u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1a161c: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A161Cu;
    {
        const bool branch_taken_0x1a161c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A161Cu;
        // 0x1a1620: 0xe5a00000  swc1        $f0, 0x0($t5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a161c) {
            ctx->pc = 0x1A1664u;
            goto label_1a1664;
        }
    }
    ctx->pc = 0x1A1624u;
    // 0x1a1624: 0x1897821  addu        $t7, $t4, $t1
    ctx->pc = 0x1a1624u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 9)));
    // 0x1a1628: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x1a1628u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a162c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1a162cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1a1630: 0x1c46021  addu        $t4, $t6, $a0
    ctx->pc = 0x1a1630u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x1a1634: 0x1e46821  addu        $t5, $t7, $a0
    ctx->pc = 0x1a1634u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
label_1a1638:
    // 0x1a1638: 0xc5820000  lwc1        $f2, 0x0($t4)
    ctx->pc = 0x1a1638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a163c: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1a163cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1a1640: 0xc5610000  lwc1        $f1, 0x0($t3)
    ctx->pc = 0x1a1640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a1644: 0x294f0004  slti        $t7, $t2, 0x4
    ctx->pc = 0x1a1644u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a1648: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1a1648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a164c: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x1a164cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x1a1650: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1a1650u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1a1654: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1a1654u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1a1658: 0xe5a00000  swc1        $f0, 0x0($t5)
    ctx->pc = 0x1a1658u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 0), bits); }
    // 0x1a165c: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x1A165Cu;
    {
        const bool branch_taken_0x1a165c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A165Cu;
        // 0x1a1660: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a165c) {
            ctx->pc = 0x1A1638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1638;
        }
    }
    ctx->pc = 0x1A1664u;
label_1a1664:
    // 0x1a1664: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1a1664u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1a1668: 0x28ef0004  slti        $t7, $a3, 0x4
    ctx->pc = 0x1a1668u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a166c: 0x15e0ffe1  bnez        $t7, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1A166Cu;
    {
        const bool branch_taken_0x1a166c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A166Cu;
        // 0x1a1670: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a166c) {
            ctx->pc = 0x1A15F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a15f4;
        }
    }
    ctx->pc = 0x1A1674u;
    // 0x1a1674: 0x292f0004  slti        $t7, $t1, 0x4
    ctx->pc = 0x1a1674u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)4) ? 1 : 0);
label_1a1678:
    // 0x1a1678: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x1a1678u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a167c: 0x15e0ffa4  bnez        $t7, . + 4 + (-0x5C << 2)
    ctx->pc = 0x1A167Cu;
    {
        const bool branch_taken_0x1a167c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A167Cu;
        // 0x1a1680: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a167c) {
            ctx->pc = 0x1A1510u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1510;
        }
    }
    ctx->pc = 0x1A1684u;
label_1a1684:
    // 0x1a1684: 0x46002806  mov.s       $f0, $f5
    ctx->pc = 0x1a1684u;
    ctx->f[0] = FPU_MOV_S(ctx->f[5]);
    // 0x1a1688: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1688u;
        // 0x1a168c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1690u;
label_1a1690:
    // 0x1a1690: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x1A1690u;
    {
        const bool branch_taken_0x1a1690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1690u;
        // 0x1a1694: 0x46020002  mul.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1690) {
            ctx->pc = 0x1A1564u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1564;
        }
    }
    ctx->pc = 0x1A1698u;
}
