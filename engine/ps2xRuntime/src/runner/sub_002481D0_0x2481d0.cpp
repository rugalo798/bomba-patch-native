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

// Function: sub_002481D0
// Address: 0x2481d0 - 0x248570
void sub_002481D0_0x2481d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002481D0_0x2481d0");
#endif

    switch (ctx->pc) {
        case 0x2481e0u: goto label_2481e0;
        case 0x248260u: goto label_248260;
        case 0x2482b8u: goto label_2482b8;
        case 0x2482dcu: goto label_2482dc;
        case 0x248350u: goto label_248350;
        case 0x2483c0u: goto label_2483c0;
        case 0x2483f0u: goto label_2483f0;
        case 0x24840cu: goto label_24840c;
        case 0x248458u: goto label_248458;
        case 0x2484b0u: goto label_2484b0;
        case 0x2484f8u: goto label_2484f8;
        case 0x248500u: goto label_248500;
        default: break;
    }

    ctx->pc = 0x2481d0u;

    // 0x2481d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2481d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2481d4: 0xaf809e78  sw          $zero, -0x6188($gp)
    ctx->pc = 0x2481d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942328), GPR_U32(ctx, 0));
    // 0x2481d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2481d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2481dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2481dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2481e0:
    // 0x2481e0: 0x4303c  dsll32      $a2, $a0, 0
    ctx->pc = 0x2481e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 0));
    // 0x2481e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2481e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2481e8: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x2481e8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x2481ec: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2481ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2481f0: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2481f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2481f4: 0x248487b0  addiu       $a0, $a0, -0x7850
    ctx->pc = 0x2481f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936496));
    // 0x2481f8: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x2481f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2481fc: 0x529c0  sll         $a1, $a1, 7
    ctx->pc = 0x2481fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x248200: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x248200u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x248204: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x248204u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x248208: 0x853821  addu        $a3, $a0, $a1
    ctx->pc = 0x248208u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x24820c: 0x8ce40034  lw          $a0, 0x34($a3)
    ctx->pc = 0x24820cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 52)));
    // 0x248210: 0x14830011  bne         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x248210u;
    {
        const bool branch_taken_0x248210 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x248214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248210u;
        // 0x248214: 0x24e60034  addiu       $a2, $a3, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248210) {
            ctx->pc = 0x248258u;
            goto label_248258;
        }
    }
    ctx->pc = 0x248218u;
    // 0x248218: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x248218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x24821c: 0x240500d4  addiu       $a1, $zero, 0xD4
    ctx->pc = 0x24821cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x248220: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x248220u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x248224: 0x24844ae0  addiu       $a0, $a0, 0x4AE0
    ctx->pc = 0x248224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19168));
    // 0x248228: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x248228u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x24822c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x24822cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x248230: 0x8c630044  lw          $v1, 0x44($v1)
    ctx->pc = 0x248230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x248234: 0x461006e  bgez        $v1, . + 4 + (0x6E << 2)
    ctx->pc = 0x248234u;
    {
        const bool branch_taken_0x248234 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x248234) {
            ctx->pc = 0x2483F0u;
            goto label_2483f0;
        }
    }
    ctx->pc = 0x24823Cu;
    // 0x24823c: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x24823cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x248240: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x248240u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x248244: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x248244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x248248: 0x8c630044  lw          $v1, 0x44($v1)
    ctx->pc = 0x248248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x24824c: 0x4610068  bgez        $v1, . + 4 + (0x68 << 2)
    ctx->pc = 0x24824Cu;
    {
        const bool branch_taken_0x24824c = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x24824c) {
            ctx->pc = 0x2483F0u;
            goto label_2483f0;
        }
    }
    ctx->pc = 0x248254u;
    // 0x248254: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x248254u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
label_248258:
    // 0x248258: 0xaf809e7c  sw          $zero, -0x6184($gp)
    ctx->pc = 0x248258u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942332), GPR_U32(ctx, 0));
    // 0x24825c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24825cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_248260:
    // 0x248260: 0x8f889e78  lw          $t0, -0x6188($gp)
    ctx->pc = 0x248260u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942328)));
    // 0x248264: 0x4183c  dsll32      $v1, $a0, 0
    ctx->pc = 0x248264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 0));
    // 0x248268: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x248268u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x24826c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x24826cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x248270: 0x24c687b0  addiu       $a2, $a2, -0x7850
    ctx->pc = 0x248270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936496));
    // 0x248274: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x248274u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x248278: 0x240400d4  addiu       $a0, $zero, 0xD4
    ctx->pc = 0x248278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x24827c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x24827cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x248280: 0x24634ae0  addiu       $v1, $v1, 0x4AE0
    ctx->pc = 0x248280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19168));
    // 0x248284: 0x838c0  sll         $a3, $t0, 3
    ctx->pc = 0x248284u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x248288: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x248288u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x24828c: 0x739c0  sll         $a3, $a3, 7
    ctx->pc = 0x24828cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 7));
    // 0x248290: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x248290u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x248294: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x248294u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x248298: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x248298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x24829c: 0xa63821  addu        $a3, $a1, $a2
    ctx->pc = 0x24829cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2482a0: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x2482a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x2482a4: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x2482a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2482a8: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x2482a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2482ac: 0x8cc30044  lw          $v1, 0x44($a2)
    ctx->pc = 0x2482acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
    // 0x2482b0: 0x4620056  bltzl       $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x2482B0u;
    {
        const bool branch_taken_0x2482b0 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x2482b0) {
            ctx->pc = 0x2482B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2482B0u;
            // 0x2482b4: 0x8ce4000c  lw          $a0, 0xC($a3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24840Cu;
            goto label_24840c;
        }
    }
    ctx->pc = 0x2482B8u;
label_2482b8:
    // 0x2482b8: 0x8cc3009c  lw          $v1, 0x9C($a2)
    ctx->pc = 0x2482b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 156)));
    // 0x2482bc: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x2482BCu;
    {
        const bool branch_taken_0x2482bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2482bc) {
            ctx->pc = 0x248350u;
            goto label_248350;
        }
    }
    ctx->pc = 0x2482C4u;
    // 0x2482c4: 0x8cc400b0  lw          $a0, 0xB0($a2)
    ctx->pc = 0x2482c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 176)));
    // 0x2482c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2482c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2482cc: 0x14830020  bne         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x2482CCu;
    {
        const bool branch_taken_0x2482cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2482cc) {
            ctx->pc = 0x248350u;
            goto label_248350;
        }
    }
    ctx->pc = 0x2482D4u;
    // 0x2482d4: 0xc091d4c  jal         func_247530
    ctx->pc = 0x2482D4u;
    SET_GPR_U32(ctx, 31, 0x2482DCu);
    ctx->pc = 0x247530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247530u, 0x2482D4u, 0x2482DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2482DCu;
label_2482dc:
    // 0x2482dc: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2482DCu;
    {
        const bool branch_taken_0x2482dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2482dc) {
            ctx->pc = 0x248350u;
            goto label_248350;
        }
    }
    ctx->pc = 0x2482E4u;
    // 0x2482e4: 0x8f889e78  lw          $t0, -0x6188($gp)
    ctx->pc = 0x2482e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942328)));
    // 0x2482e8: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x2482e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x2482ec: 0x8f859e7c  lw          $a1, -0x6184($gp)
    ctx->pc = 0x2482ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942332)));
    // 0x2482f0: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2482f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2482f4: 0x24c687b0  addiu       $a2, $a2, -0x7850
    ctx->pc = 0x2482f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936496));
    // 0x2482f8: 0x240400d4  addiu       $a0, $zero, 0xD4
    ctx->pc = 0x2482f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x2482fc: 0x24634ae0  addiu       $v1, $v1, 0x4AE0
    ctx->pc = 0x2482fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19168));
    // 0x248300: 0x838c0  sll         $a3, $t0, 3
    ctx->pc = 0x248300u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x248304: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x248304u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x248308: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x248308u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x24830c: 0x739c0  sll         $a3, $a3, 7
    ctx->pc = 0x24830cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 7));
    // 0x248310: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x248310u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x248314: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x248314u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x248318: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x248318u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x24831c: 0xc53021  addu        $a2, $a2, $a1
    ctx->pc = 0x24831cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x248320: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x248320u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x248324: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x248324u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x248328: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x248328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24832c: 0x8ca400a4  lw          $a0, 0xA4($a1)
    ctx->pc = 0x24832cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 164)));
    // 0x248330: 0x8ca3009c  lw          $v1, 0x9C($a1)
    ctx->pc = 0x248330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 156)));
    // 0x248334: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x248334u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x248338: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x248338u;
    {
        const bool branch_taken_0x248338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x248338) {
            ctx->pc = 0x248350u;
            goto label_248350;
        }
    }
    ctx->pc = 0x248340u;
    // 0x248340: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x248340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248344: 0xaca000b0  sw          $zero, 0xB0($a1)
    ctx->pc = 0x248344u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 176), GPR_U32(ctx, 0));
    // 0x248348: 0xacc30014  sw          $v1, 0x14($a2)
    ctx->pc = 0x248348u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 3));
    // 0x24834c: 0x0  nop
    ctx->pc = 0x24834cu;
    // NOP
label_248350:
    // 0x248350: 0x8f839e7c  lw          $v1, -0x6184($gp)
    ctx->pc = 0x248350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942332)));
    // 0x248354: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x248354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x248358: 0x28830002  slti        $v1, $a0, 0x2
    ctx->pc = 0x248358u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x24835c: 0x1460ffc0  bnez        $v1, . + 4 + (-0x40 << 2)
    ctx->pc = 0x24835Cu;
    {
        const bool branch_taken_0x24835c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x248360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24835Cu;
        // 0x248360: 0xaf849e7c  sw          $a0, -0x6184($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942332), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24835c) {
            ctx->pc = 0x248260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248260;
        }
    }
    ctx->pc = 0x248364u;
    // 0x248364: 0x8f849e78  lw          $a0, -0x6188($gp)
    ctx->pc = 0x248364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942328)));
    // 0x248368: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x248368u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24836c: 0x246387b0  addiu       $v1, $v1, -0x7850
    ctx->pc = 0x24836cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936496));
    // 0x248370: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x248370u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x248374: 0xa42823  subu        $a1, $a1, $a0
    ctx->pc = 0x248374u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x248378: 0x529c0  sll         $a1, $a1, 7
    ctx->pc = 0x248378u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x24837c: 0xa42823  subu        $a1, $a1, $a0
    ctx->pc = 0x24837cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x248380: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x248380u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x248384: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x248384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x248388: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x248388u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24838c: 0x82880  sll         $a1, $t0, 2
    ctx->pc = 0x24838cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x248390: 0x653821  addu        $a3, $v1, $a1
    ctx->pc = 0x248390u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x248394: 0x8ce6000c  lw          $a2, 0xC($a3)
    ctx->pc = 0x248394u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x248398: 0x10c00023  beqz        $a2, . + 4 + (0x23 << 2)
    ctx->pc = 0x248398u;
    {
        const bool branch_taken_0x248398 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x248398) {
            ctx->pc = 0x248428u;
            goto label_248428;
        }
    }
    ctx->pc = 0x2483A0u;
    // 0x2483a0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2483a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2483a4: 0x14c50012  bne         $a2, $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2483A4u;
    {
        const bool branch_taken_0x2483a4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x2483a4) {
            ctx->pc = 0x2483F0u;
            goto label_2483f0;
        }
    }
    ctx->pc = 0x2483ACu;
    // 0x2483ac: 0x8c640030  lw          $a0, 0x30($v1)
    ctx->pc = 0x2483acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x2483b0: 0x1085000f  beq         $a0, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x2483B0u;
    {
        const bool branch_taken_0x2483b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x2483b0) {
            ctx->pc = 0x2483F0u;
            goto label_2483f0;
        }
    }
    ctx->pc = 0x2483B8u;
    // 0x2483b8: 0x1100004f  beqz        $t0, . + 4 + (0x4F << 2)
    ctx->pc = 0x2483B8u;
    {
        const bool branch_taken_0x2483b8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x2483BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2483B8u;
        // 0x2483bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2483b8) {
            ctx->pc = 0x2484F8u;
            goto label_2484f8;
        }
    }
    ctx->pc = 0x2483C0u;
label_2483c0:
    // 0x2483c0: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x2483c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x2483c4: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x2483c4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x2483c8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2483c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2483cc: 0x644021  addu        $t0, $v1, $a0
    ctx->pc = 0x2483ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2483d0: 0x8d04000c  lw          $a0, 0xC($t0)
    ctx->pc = 0x2483d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x2483d4: 0x1080004a  beqz        $a0, . + 4 + (0x4A << 2)
    ctx->pc = 0x2483D4u;
    {
        const bool branch_taken_0x2483d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2483d4) {
            ctx->pc = 0x248500u;
            goto label_248500;
        }
    }
    ctx->pc = 0x2483DCu;
    // 0x2483dc: 0x8d050014  lw          $a1, 0x14($t0)
    ctx->pc = 0x2483dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x2483e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2483e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2483e4: 0x10a40046  beq         $a1, $a0, . + 4 + (0x46 << 2)
    ctx->pc = 0x2483E4u;
    {
        const bool branch_taken_0x2483e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x2483e4) {
            ctx->pc = 0x248500u;
            goto label_248500;
        }
    }
    ctx->pc = 0x2483ECu;
    // 0x2483ec: 0x0  nop
    ctx->pc = 0x2483ecu;
    // NOP
label_2483f0:
    // 0x2483f0: 0x8f839e78  lw          $v1, -0x6188($gp)
    ctx->pc = 0x2483f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942328)));
    // 0x2483f4: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x2483f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2483f8: 0x28830002  slti        $v1, $a0, 0x2
    ctx->pc = 0x2483f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2483fc: 0x1460ff78  bnez        $v1, . + 4 + (-0x88 << 2)
    ctx->pc = 0x2483FCu;
    {
        const bool branch_taken_0x2483fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x248400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2483FCu;
        // 0x248400: 0xaf849e78  sw          $a0, -0x6188($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942328), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2483fc) {
            ctx->pc = 0x2481E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2481e0;
        }
    }
    ctx->pc = 0x248404u;
    // 0x248404: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x248404u;
    {
        const bool branch_taken_0x248404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248404) {
            ctx->pc = 0x248558u;
            goto label_248558;
        }
    }
    ctx->pc = 0x24840Cu;
label_24840c:
    // 0x24840c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24840cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248410: 0x1483ffa9  bne         $a0, $v1, . + 4 + (-0x57 << 2)
    ctx->pc = 0x248410u;
    {
        const bool branch_taken_0x248410 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x248414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248410u;
        // 0x248414: 0x24e5000c  addiu       $a1, $a3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248410) {
            ctx->pc = 0x2482B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2482b8;
        }
    }
    ctx->pc = 0x248418u;
    // 0x248418: 0xacc000b0  sw          $zero, 0xB0($a2)
    ctx->pc = 0x248418u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 176), GPR_U32(ctx, 0));
    // 0x24841c: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x24841Cu;
    {
        const bool branch_taken_0x24841c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24841Cu;
        // 0x248420: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24841c) {
            ctx->pc = 0x248350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248350;
        }
    }
    ctx->pc = 0x248424u;
    // 0x248424: 0x0  nop
    ctx->pc = 0x248424u;
    // NOP
label_248428:
    // 0x248428: 0x8c650028  lw          $a1, 0x28($v1)
    ctx->pc = 0x248428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x24842c: 0x18a0fff0  blez        $a1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x24842Cu;
    {
        const bool branch_taken_0x24842c = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x248430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24842Cu;
        // 0x248430: 0x24660028  addiu       $a2, $v1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24842c) {
            ctx->pc = 0x2483F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2483f0;
        }
    }
    ctx->pc = 0x248434u;
    // 0x248434: 0x8ce70004  lw          $a3, 0x4($a3)
    ctx->pc = 0x248434u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x248438: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x248438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x24843c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x24843cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x248440: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x248440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x248444: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x248444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x248448: 0xa2082a  slt         $at, $a1, $v0
    ctx->pc = 0x248448u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x24844c: 0x10200028  beqz        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x24844Cu;
    {
        const bool branch_taken_0x24844c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24844c) {
            ctx->pc = 0x2484F0u;
            goto label_2484f0;
        }
    }
    ctx->pc = 0x248454u;
    // 0x248454: 0x0  nop
    ctx->pc = 0x248454u;
    // NOP
label_248458:
    // 0x248458: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x248458u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x24845c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x24845cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x248460: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x248460u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x248464: 0x229c0  sll         $a1, $v0, 7
    ctx->pc = 0x248464u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x248468: 0x246387b0  addiu       $v1, $v1, -0x7850
    ctx->pc = 0x248468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936496));
    // 0x24846c: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x24846cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x248470: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x248470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248474: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x248474u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x248478: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x248478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24847c: 0x8cc5001c  lw          $a1, 0x1C($a2)
    ctx->pc = 0x24847cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x248480: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x248480u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x248484: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x248484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x248488: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x248488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x24848c: 0xacc4001c  sw          $a0, 0x1C($a2)
    ctx->pc = 0x24848cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 4));
    // 0x248490: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x248490u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x248494: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x248494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x248498: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x248498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24849c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x24849cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2484a0: 0xac670040  sw          $a3, 0x40($v1)
    ctx->pc = 0x2484a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 7));
    // 0x2484a4: 0x24640038  addiu       $a0, $v1, 0x38
    ctx->pc = 0x2484a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 56));
    // 0x2484a8: 0xc091fb8  jal         func_247EE0
    ctx->pc = 0x2484A8u;
    SET_GPR_U32(ctx, 31, 0x2484B0u);
    ctx->pc = 0x2484ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2484A8u;
    // 0x2484ac: 0xac620044  sw          $v0, 0x44($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247EE0u, 0x2484A8u, 0x2484B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2484B0u;
label_2484b0:
    // 0x2484b0: 0x8f869e78  lw          $a2, -0x6188($gp)
    ctx->pc = 0x2484b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942328)));
    // 0x2484b4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2484b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2484b8: 0x246387b0  addiu       $v1, $v1, -0x7850
    ctx->pc = 0x2484b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936496));
    // 0x2484bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2484bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2484c0: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2484c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2484c4: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x2484c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2484c8: 0x529c0  sll         $a1, $a1, 7
    ctx->pc = 0x2484c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x2484cc: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x2484ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2484d0: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2484d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2484d4: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x2484d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2484d8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2484d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2484dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2484dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2484e0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2484e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2484e4: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x2484E4u;
    {
        const bool branch_taken_0x2484e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2484E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2484E4u;
        // 0x2484e8: 0xac64000c  sw          $a0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2484e4) {
            ctx->pc = 0x2483F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2483f0;
        }
    }
    ctx->pc = 0x2484ECu;
    // 0x2484ec: 0x0  nop
    ctx->pc = 0x2484ecu;
    // NOP
label_2484f0:
    // 0x2484f0: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x2484F0u;
    {
        const bool branch_taken_0x2484f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2484F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2484F0u;
        // 0x2484f4: 0xac60001c  sw          $zero, 0x1C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2484f0) {
            ctx->pc = 0x248458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248458;
        }
    }
    ctx->pc = 0x2484F8u;
label_2484f8:
    // 0x2484f8: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x2484F8u;
    {
        const bool branch_taken_0x2484f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2484FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2484F8u;
        // 0x2484fc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2484f8) {
            ctx->pc = 0x2483C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2483c0;
        }
    }
    ctx->pc = 0x248500u;
label_248500:
    // 0x248500: 0x8ce70004  lw          $a3, 0x4($a3)
    ctx->pc = 0x248500u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x248504: 0x240400d4  addiu       $a0, $zero, 0xD4
    ctx->pc = 0x248504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x248508: 0x3c060056  lui         $a2, 0x56
    ctx->pc = 0x248508u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)86 << 16));
    // 0x24850c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x24850cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248510: 0x24c64ae0  addiu       $a2, $a2, 0x4AE0
    ctx->pc = 0x248510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19168));
    // 0x248514: 0xe43818  mult        $a3, $a3, $a0
    ctx->pc = 0x248514u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x248518: 0xad000014  sw          $zero, 0x14($t0)
    ctx->pc = 0x248518u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 20), GPR_U32(ctx, 0));
    // 0x24851c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24851cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x248520: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x248520u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x248524: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x248524u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x248528: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x248528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24852c: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x24852cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x248530: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x248530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x248534: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x248534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x248538: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x248538u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x24853c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24853cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x248540: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x248540u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x248544: 0x1420ffaa  bnez        $at, . + 4 + (-0x56 << 2)
    ctx->pc = 0x248544u;
    {
        const bool branch_taken_0x248544 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x248548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248544u;
        // 0x248548: 0xacc00048  sw          $zero, 0x48($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248544) {
            ctx->pc = 0x2483F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2483f0;
        }
    }
    ctx->pc = 0x24854Cu;
    // 0x24854c: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x24854Cu;
    {
        const bool branch_taken_0x24854c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24854Cu;
        // 0x248550: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24854c) {
            ctx->pc = 0x2483F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2483f0;
        }
    }
    ctx->pc = 0x248554u;
    // 0x248554: 0x0  nop
    ctx->pc = 0x248554u;
    // NOP
label_248558:
    // 0x248558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x248558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24855c: 0x3e00008  jr          $ra
    ctx->pc = 0x24855Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24855Cu;
        // 0x248560: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24855Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248564u;
    // 0x248564: 0x0  nop
    ctx->pc = 0x248564u;
    // NOP
    // 0x248568: 0x0  nop
    ctx->pc = 0x248568u;
    // NOP
    // 0x24856c: 0x0  nop
    ctx->pc = 0x24856cu;
    // NOP
    ctx->pc = 0x248570u;
}
