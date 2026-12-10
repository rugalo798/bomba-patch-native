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

// Function: sub_001810C0
// Address: 0x1810c0 - 0x181540
void sub_001810C0_0x1810c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001810C0_0x1810c0");
#endif

    switch (ctx->pc) {
        case 0x1810ecu: goto label_1810ec;
        case 0x181100u: goto label_181100;
        case 0x181114u: goto label_181114;
        case 0x18112cu: goto label_18112c;
        case 0x181134u: goto label_181134;
        case 0x181154u: goto label_181154;
        case 0x181174u: goto label_181174;
        case 0x181194u: goto label_181194;
        case 0x1811b4u: goto label_1811b4;
        case 0x1811d4u: goto label_1811d4;
        case 0x1811f4u: goto label_1811f4;
        case 0x181214u: goto label_181214;
        case 0x181234u: goto label_181234;
        case 0x181258u: goto label_181258;
        case 0x181278u: goto label_181278;
        case 0x181298u: goto label_181298;
        case 0x1812b8u: goto label_1812b8;
        case 0x1812d8u: goto label_1812d8;
        case 0x1812f8u: goto label_1812f8;
        case 0x181318u: goto label_181318;
        case 0x181338u: goto label_181338;
        case 0x18135cu: goto label_18135c;
        case 0x181364u: goto label_181364;
        case 0x18136cu: goto label_18136c;
        case 0x181374u: goto label_181374;
        case 0x18137cu: goto label_18137c;
        case 0x181384u: goto label_181384;
        case 0x18138cu: goto label_18138c;
        case 0x181394u: goto label_181394;
        case 0x18139cu: goto label_18139c;
        case 0x1813a4u: goto label_1813a4;
        case 0x1813acu: goto label_1813ac;
        case 0x1813b4u: goto label_1813b4;
        case 0x1813bcu: goto label_1813bc;
        case 0x1813c4u: goto label_1813c4;
        case 0x1813ccu: goto label_1813cc;
        case 0x1813d4u: goto label_1813d4;
        case 0x1813dcu: goto label_1813dc;
        case 0x1813e4u: goto label_1813e4;
        case 0x1813ecu: goto label_1813ec;
        case 0x1813f4u: goto label_1813f4;
        case 0x1813fcu: goto label_1813fc;
        case 0x181404u: goto label_181404;
        case 0x18140cu: goto label_18140c;
        case 0x181410u: goto label_181410;
        case 0x181414u: goto label_181414;
        case 0x18141cu: goto label_18141c;
        case 0x181424u: goto label_181424;
        case 0x18142cu: goto label_18142c;
        case 0x181434u: goto label_181434;
        case 0x18143cu: goto label_18143c;
        case 0x181444u: goto label_181444;
        case 0x18144cu: goto label_18144c;
        case 0x181454u: goto label_181454;
        case 0x18145cu: goto label_18145c;
        case 0x181464u: goto label_181464;
        case 0x18146cu: goto label_18146c;
        case 0x181474u: goto label_181474;
        case 0x18147cu: goto label_18147c;
        case 0x181484u: goto label_181484;
        case 0x18148cu: goto label_18148c;
        case 0x181494u: goto label_181494;
        case 0x18149cu: goto label_18149c;
        case 0x1814a4u: goto label_1814a4;
        case 0x1814acu: goto label_1814ac;
        case 0x1814b4u: goto label_1814b4;
        case 0x1814c0u: goto label_1814c0;
        default: break;
    }

    ctx->pc = 0x1810c0u;

    // 0x1810c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1810c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1810c4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1810c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1810c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1810c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1810cc: 0x9063f9cd  lbu         $v1, -0x633($v1)
    ctx->pc = 0x1810ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9CDu));
    // 0x1810d0: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1810D0u;
    {
        const bool branch_taken_0x1810d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1810d0) {
            ctx->pc = 0x181134u;
            goto label_181134;
        }
    }
    ctx->pc = 0x1810D8u;
    // 0x1810d8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1810d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1810dc: 0x8c63fa48  lw          $v1, -0x5B8($v1)
    ctx->pc = 0x1810dcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x1810e0: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x1810e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1810e4: 0x1460009f  bnez        $v1, . + 4 + (0x9F << 2)
    ctx->pc = 0x1810E4u;
    {
        const bool branch_taken_0x1810e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1810e4) {
            ctx->pc = 0x181364u;
            goto label_181364;
        }
    }
    ctx->pc = 0x1810ECu;
label_1810ec:
    // 0x1810ec: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1810ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1810f0: 0x8c63fa48  lw          $v1, -0x5B8($v1)
    ctx->pc = 0x1810f0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x1810f4: 0x30630200  andi        $v1, $v1, 0x200
    ctx->pc = 0x1810f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x1810f8: 0x1460009e  bnez        $v1, . + 4 + (0x9E << 2)
    ctx->pc = 0x1810F8u;
    {
        const bool branch_taken_0x1810f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1810f8) {
            ctx->pc = 0x181374u;
            goto label_181374;
        }
    }
    ctx->pc = 0x181100u;
label_181100:
    // 0x181100: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181104: 0x8c63fa48  lw          $v1, -0x5B8($v1)
    ctx->pc = 0x181104u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x181108: 0x30630020  andi        $v1, $v1, 0x20
    ctx->pc = 0x181108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x18110c: 0x1460009d  bnez        $v1, . + 4 + (0x9D << 2)
    ctx->pc = 0x18110Cu;
    {
        const bool branch_taken_0x18110c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18110c) {
            ctx->pc = 0x181384u;
            goto label_181384;
        }
    }
    ctx->pc = 0x181114u;
label_181114:
    // 0x181114: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181114u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181118: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x181118u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x18111c: 0x8c63fa48  lw          $v1, -0x5B8($v1)
    ctx->pc = 0x18111cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x181120: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x181120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x181124: 0x1460009b  bnez        $v1, . + 4 + (0x9B << 2)
    ctx->pc = 0x181124u;
    {
        const bool branch_taken_0x181124 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181124) {
            ctx->pc = 0x181394u;
            goto label_181394;
        }
    }
    ctx->pc = 0x18112Cu;
label_18112c:
    // 0x18112c: 0x100000e2  b           . + 4 + (0xE2 << 2)
    ctx->pc = 0x18112Cu;
    {
        const bool branch_taken_0x18112c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18112Cu;
        // 0x181130: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18112c) {
            ctx->pc = 0x1814B8u;
            goto label_1814b8;
        }
    }
    ctx->pc = 0x181134u;
label_181134:
    // 0x181134: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x181134u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x181138: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181138u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18113c: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x18113cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x181140: 0x8c63fa58  lw          $v1, -0x5A8($v1)
    ctx->pc = 0x181140u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA58u));
    // 0x181144: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x181144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x181148: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x181148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x18114c: 0x14600095  bnez        $v1, . + 4 + (0x95 << 2)
    ctx->pc = 0x18114Cu;
    {
        const bool branch_taken_0x18114c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18114c) {
            ctx->pc = 0x1813A4u;
            goto label_1813a4;
        }
    }
    ctx->pc = 0x181154u;
label_181154:
    // 0x181154: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x181154u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x181158: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18115c: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x18115cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x181160: 0x8c63fa58  lw          $v1, -0x5A8($v1)
    ctx->pc = 0x181160u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA58u));
    // 0x181164: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x181164u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x181168: 0x30630200  andi        $v1, $v1, 0x200
    ctx->pc = 0x181168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x18116c: 0x14600091  bnez        $v1, . + 4 + (0x91 << 2)
    ctx->pc = 0x18116Cu;
    {
        const bool branch_taken_0x18116c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18116c) {
            ctx->pc = 0x1813B4u;
            goto label_1813b4;
        }
    }
    ctx->pc = 0x181174u;
label_181174:
    // 0x181174: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x181174u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x181178: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18117c: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x18117cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x181180: 0x8c63fa58  lw          $v1, -0x5A8($v1)
    ctx->pc = 0x181180u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA58u));
    // 0x181184: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x181184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x181188: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x181188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x18118c: 0x1460008d  bnez        $v1, . + 4 + (0x8D << 2)
    ctx->pc = 0x18118Cu;
    {
        const bool branch_taken_0x18118c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18118c) {
            ctx->pc = 0x1813C4u;
            goto label_1813c4;
        }
    }
    ctx->pc = 0x181194u;
label_181194:
    // 0x181194: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x181194u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x181198: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18119c: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x18119cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x1811a0: 0x8c63fa58  lw          $v1, -0x5A8($v1)
    ctx->pc = 0x1811a0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA58u));
    // 0x1811a4: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1811a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1811a8: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x1811a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x1811ac: 0x14600089  bnez        $v1, . + 4 + (0x89 << 2)
    ctx->pc = 0x1811ACu;
    {
        const bool branch_taken_0x1811ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1811ac) {
            ctx->pc = 0x1813D4u;
            goto label_1813d4;
        }
    }
    ctx->pc = 0x1811B4u;
label_1811b4:
    // 0x1811b4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1811b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1811b8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1811b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1811bc: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x1811bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x1811c0: 0x8c63fa58  lw          $v1, -0x5A8($v1)
    ctx->pc = 0x1811c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA58u));
    // 0x1811c4: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1811c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1811c8: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x1811c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1811cc: 0x14600085  bnez        $v1, . + 4 + (0x85 << 2)
    ctx->pc = 0x1811CCu;
    {
        const bool branch_taken_0x1811cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1811cc) {
            ctx->pc = 0x1813E4u;
            goto label_1813e4;
        }
    }
    ctx->pc = 0x1811D4u;
label_1811d4:
    // 0x1811d4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1811d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1811d8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1811d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1811dc: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x1811dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x1811e0: 0x8c63fa58  lw          $v1, -0x5A8($v1)
    ctx->pc = 0x1811e0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA58u));
    // 0x1811e4: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1811e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1811e8: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x1811e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1811ec: 0x14600081  bnez        $v1, . + 4 + (0x81 << 2)
    ctx->pc = 0x1811ECu;
    {
        const bool branch_taken_0x1811ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1811ec) {
            ctx->pc = 0x1813F4u;
            goto label_1813f4;
        }
    }
    ctx->pc = 0x1811F4u;
label_1811f4:
    // 0x1811f4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1811f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1811f8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1811f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1811fc: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x1811fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x181200: 0x8c63fa58  lw          $v1, -0x5A8($v1)
    ctx->pc = 0x181200u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA58u));
    // 0x181204: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x181204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x181208: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x181208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x18120c: 0x1460007d  bnez        $v1, . + 4 + (0x7D << 2)
    ctx->pc = 0x18120Cu;
    {
        const bool branch_taken_0x18120c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18120c) {
            ctx->pc = 0x181404u;
            goto label_181404;
        }
    }
    ctx->pc = 0x181214u;
label_181214:
    // 0x181214: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x181214u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x181218: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181218u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18121c: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x18121cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x181220: 0x8c63fa58  lw          $v1, -0x5A8($v1)
    ctx->pc = 0x181220u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA58u));
    // 0x181224: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x181224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x181228: 0x30630020  andi        $v1, $v1, 0x20
    ctx->pc = 0x181228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x18122c: 0x14600079  bnez        $v1, . + 4 + (0x79 << 2)
    ctx->pc = 0x18122Cu;
    {
        const bool branch_taken_0x18122c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18122c) {
            ctx->pc = 0x181414u;
            goto label_181414;
        }
    }
    ctx->pc = 0x181234u;
label_181234:
    // 0x181234: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x181234u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x181238: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181238u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18123c: 0x8c85fa48  lw          $a1, -0x5B8($a0)
    ctx->pc = 0x18123cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x181240: 0x8c63fa58  lw          $v1, -0x5A8($v1)
    ctx->pc = 0x181240u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA58u));
    // 0x181244: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x181244u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x181248: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x181248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x18124c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x18124cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x181250: 0x14600074  bnez        $v1, . + 4 + (0x74 << 2)
    ctx->pc = 0x181250u;
    {
        const bool branch_taken_0x181250 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181250) {
            ctx->pc = 0x181424u;
            goto label_181424;
        }
    }
    ctx->pc = 0x181258u;
label_181258:
    // 0x181258: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x181258u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18125c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18125cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181260: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x181260u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x181264: 0x8c63fa58  lw          $v1, -0x5A8($v1)
    ctx->pc = 0x181264u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA58u));
    // 0x181268: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x181268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x18126c: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x18126cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x181270: 0x14600070  bnez        $v1, . + 4 + (0x70 << 2)
    ctx->pc = 0x181270u;
    {
        const bool branch_taken_0x181270 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181270) {
            ctx->pc = 0x181434u;
            goto label_181434;
        }
    }
    ctx->pc = 0x181278u;
label_181278:
    // 0x181278: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x181278u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18127c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18127cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181280: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x181280u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x181284: 0x8c63fa58  lw          $v1, -0x5A8($v1)
    ctx->pc = 0x181284u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA58u));
    // 0x181288: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x181288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x18128c: 0x30630400  andi        $v1, $v1, 0x400
    ctx->pc = 0x18128cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x181290: 0x1460006c  bnez        $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x181290u;
    {
        const bool branch_taken_0x181290 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181290) {
            ctx->pc = 0x181444u;
            goto label_181444;
        }
    }
    ctx->pc = 0x181298u;
label_181298:
    // 0x181298: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x181298u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18129c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18129cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1812a0: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x1812a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x1812a4: 0x8c63fa58  lw          $v1, -0x5A8($v1)
    ctx->pc = 0x1812a4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA58u));
    // 0x1812a8: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1812a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1812ac: 0x30630800  andi        $v1, $v1, 0x800
    ctx->pc = 0x1812acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x1812b0: 0x14600068  bnez        $v1, . + 4 + (0x68 << 2)
    ctx->pc = 0x1812B0u;
    {
        const bool branch_taken_0x1812b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1812b0) {
            ctx->pc = 0x181454u;
            goto label_181454;
        }
    }
    ctx->pc = 0x1812B8u;
label_1812b8:
    // 0x1812b8: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1812b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1812bc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1812bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1812c0: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x1812c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x1812c4: 0x8c63fa58  lw          $v1, -0x5A8($v1)
    ctx->pc = 0x1812c4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA58u));
    // 0x1812c8: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1812c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1812cc: 0x30631000  andi        $v1, $v1, 0x1000
    ctx->pc = 0x1812ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x1812d0: 0x14600064  bnez        $v1, . + 4 + (0x64 << 2)
    ctx->pc = 0x1812D0u;
    {
        const bool branch_taken_0x1812d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1812d0) {
            ctx->pc = 0x181464u;
            goto label_181464;
        }
    }
    ctx->pc = 0x1812D8u;
label_1812d8:
    // 0x1812d8: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1812d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1812dc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1812dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1812e0: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x1812e0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x1812e4: 0x8c63fa58  lw          $v1, -0x5A8($v1)
    ctx->pc = 0x1812e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA58u));
    // 0x1812e8: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1812e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1812ec: 0x30632000  andi        $v1, $v1, 0x2000
    ctx->pc = 0x1812ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x1812f0: 0x14600060  bnez        $v1, . + 4 + (0x60 << 2)
    ctx->pc = 0x1812F0u;
    {
        const bool branch_taken_0x1812f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1812f0) {
            ctx->pc = 0x181474u;
            goto label_181474;
        }
    }
    ctx->pc = 0x1812F8u;
label_1812f8:
    // 0x1812f8: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1812f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1812fc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1812fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181300: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x181300u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x181304: 0x8c63fa58  lw          $v1, -0x5A8($v1)
    ctx->pc = 0x181304u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA58u));
    // 0x181308: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x181308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x18130c: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x18130cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x181310: 0x1460005c  bnez        $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x181310u;
    {
        const bool branch_taken_0x181310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181310) {
            ctx->pc = 0x181484u;
            goto label_181484;
        }
    }
    ctx->pc = 0x181318u;
label_181318:
    // 0x181318: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x181318u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18131c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18131cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181320: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x181320u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x181324: 0x8c63fa58  lw          $v1, -0x5A8($v1)
    ctx->pc = 0x181324u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA58u));
    // 0x181328: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x181328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x18132c: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x18132cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x181330: 0x14600058  bnez        $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x181330u;
    {
        const bool branch_taken_0x181330 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181330) {
            ctx->pc = 0x181494u;
            goto label_181494;
        }
    }
    ctx->pc = 0x181338u;
label_181338:
    // 0x181338: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x181338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18133c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18133cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181340: 0x8c85fa48  lw          $a1, -0x5B8($a0)
    ctx->pc = 0x181340u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x181344: 0x8c63fa58  lw          $v1, -0x5A8($v1)
    ctx->pc = 0x181344u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA58u));
    // 0x181348: 0x3c040002  lui         $a0, 0x2
    ctx->pc = 0x181348u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x18134c: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x18134cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x181350: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x181350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x181354: 0x14600053  bnez        $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x181354u;
    {
        const bool branch_taken_0x181354 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181354) {
            ctx->pc = 0x1814A4u;
            goto label_1814a4;
        }
    }
    ctx->pc = 0x18135Cu;
label_18135c:
    // 0x18135c: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x18135Cu;
    {
        const bool branch_taken_0x18135c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18135c) {
            ctx->pc = 0x1814B4u;
            goto label_1814b4;
        }
    }
    ctx->pc = 0x181364u;
label_181364:
    // 0x181364: 0xc0624c4  jal         func_189310
    ctx->pc = 0x181364u;
    SET_GPR_U32(ctx, 31, 0x18136Cu);
    ctx->pc = 0x189310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189310u, 0x181364u, 0x18136Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18136Cu;
label_18136c:
    // 0x18136c: 0x1000ff5f  b           . + 4 + (-0xA1 << 2)
    ctx->pc = 0x18136Cu;
    {
        const bool branch_taken_0x18136c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18136c) {
            ctx->pc = 0x1810ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1810ec;
        }
    }
    ctx->pc = 0x181374u;
label_181374:
    // 0x181374: 0xc062e0c  jal         func_18B830
    ctx->pc = 0x181374u;
    SET_GPR_U32(ctx, 31, 0x18137Cu);
    ctx->pc = 0x18B830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B830u, 0x181374u, 0x18137Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18137Cu;
label_18137c:
    // 0x18137c: 0x1000ff60  b           . + 4 + (-0xA0 << 2)
    ctx->pc = 0x18137Cu;
    {
        const bool branch_taken_0x18137c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18137c) {
            ctx->pc = 0x181100u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181100;
        }
    }
    ctx->pc = 0x181384u;
label_181384:
    // 0x181384: 0xc0600d4  jal         func_180350
    ctx->pc = 0x181384u;
    SET_GPR_U32(ctx, 31, 0x18138Cu);
    ctx->pc = 0x180350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180350u, 0x181384u, 0x18138Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18138Cu;
label_18138c:
    // 0x18138c: 0x1000ff61  b           . + 4 + (-0x9F << 2)
    ctx->pc = 0x18138Cu;
    {
        const bool branch_taken_0x18138c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18138c) {
            ctx->pc = 0x181114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181114;
        }
    }
    ctx->pc = 0x181394u;
label_181394:
    // 0x181394: 0xc05fe24  jal         func_17F890
    ctx->pc = 0x181394u;
    SET_GPR_U32(ctx, 31, 0x18139Cu);
    ctx->pc = 0x17F890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F890u, 0x181394u, 0x18139Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18139Cu;
label_18139c:
    // 0x18139c: 0x1000ff63  b           . + 4 + (-0x9D << 2)
    ctx->pc = 0x18139Cu;
    {
        const bool branch_taken_0x18139c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18139c) {
            ctx->pc = 0x18112Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18112c;
        }
    }
    ctx->pc = 0x1813A4u;
label_1813a4:
    // 0x1813a4: 0xc0624e8  jal         func_1893A0
    ctx->pc = 0x1813A4u;
    SET_GPR_U32(ctx, 31, 0x1813ACu);
    ctx->pc = 0x1893A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1893A0u, 0x1813A4u, 0x1813ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1813ACu;
label_1813ac:
    // 0x1813ac: 0x1000ff69  b           . + 4 + (-0x97 << 2)
    ctx->pc = 0x1813ACu;
    {
        const bool branch_taken_0x1813ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1813ac) {
            ctx->pc = 0x181154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181154;
        }
    }
    ctx->pc = 0x1813B4u;
label_1813b4:
    // 0x1813b4: 0xc062e2c  jal         func_18B8B0
    ctx->pc = 0x1813B4u;
    SET_GPR_U32(ctx, 31, 0x1813BCu);
    ctx->pc = 0x18B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B8B0u, 0x1813B4u, 0x1813BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1813BCu;
label_1813bc:
    // 0x1813bc: 0x1000ff6d  b           . + 4 + (-0x93 << 2)
    ctx->pc = 0x1813BCu;
    {
        const bool branch_taken_0x1813bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1813bc) {
            ctx->pc = 0x181174u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181174;
        }
    }
    ctx->pc = 0x1813C4u;
label_1813c4:
    // 0x1813c4: 0xc062864  jal         func_18A190
    ctx->pc = 0x1813C4u;
    SET_GPR_U32(ctx, 31, 0x1813CCu);
    ctx->pc = 0x18A190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A190u, 0x1813C4u, 0x1813CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1813CCu;
label_1813cc:
    // 0x1813cc: 0x1000ff71  b           . + 4 + (-0x8F << 2)
    ctx->pc = 0x1813CCu;
    {
        const bool branch_taken_0x1813cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1813cc) {
            ctx->pc = 0x181194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181194;
        }
    }
    ctx->pc = 0x1813D4u;
label_1813d4:
    // 0x1813d4: 0xc064d80  jal         func_193600
    ctx->pc = 0x1813D4u;
    SET_GPR_U32(ctx, 31, 0x1813DCu);
    ctx->pc = 0x193600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193600u, 0x1813D4u, 0x1813DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1813DCu;
label_1813dc:
    // 0x1813dc: 0x1000ff75  b           . + 4 + (-0x8B << 2)
    ctx->pc = 0x1813DCu;
    {
        const bool branch_taken_0x1813dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1813dc) {
            ctx->pc = 0x1811B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1811b4;
        }
    }
    ctx->pc = 0x1813E4u;
label_1813e4:
    // 0x1813e4: 0xc064350  jal         func_190D40
    ctx->pc = 0x1813E4u;
    SET_GPR_U32(ctx, 31, 0x1813ECu);
    ctx->pc = 0x190D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190D40u, 0x1813E4u, 0x1813ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1813ECu;
label_1813ec:
    // 0x1813ec: 0x1000ff79  b           . + 4 + (-0x87 << 2)
    ctx->pc = 0x1813ECu;
    {
        const bool branch_taken_0x1813ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1813ec) {
            ctx->pc = 0x1811D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1811d4;
        }
    }
    ctx->pc = 0x1813F4u;
label_1813f4:
    // 0x1813f4: 0xc063b2c  jal         func_18ECB0
    ctx->pc = 0x1813F4u;
    SET_GPR_U32(ctx, 31, 0x1813FCu);
    ctx->pc = 0x18ECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18ECB0u, 0x1813F4u, 0x1813FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1813FCu;
label_1813fc:
    // 0x1813fc: 0x1000ff7d  b           . + 4 + (-0x83 << 2)
    ctx->pc = 0x1813FCu;
    {
        const bool branch_taken_0x1813fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1813fc) {
            ctx->pc = 0x1811F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1811f4;
        }
    }
    ctx->pc = 0x181404u;
label_181404:
    // 0x181404: 0xc0634e0  jal         func_18D380
    ctx->pc = 0x181404u;
    SET_GPR_U32(ctx, 31, 0x18140Cu);
    ctx->pc = 0x18D380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D380u, 0x181404u, 0x18140Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18140Cu;
label_18140c:
    // 0x18140c: 0x1000ff81  b           . + 4 + (-0x7F << 2)
label_181410:
    if (ctx->pc == 0x181410u) {
        ctx->pc = 0x181414u;
        goto label_181414;
    }
    ctx->pc = 0x18140Cu;
    {
        const bool branch_taken_0x18140c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18140c) {
            ctx->pc = 0x181214u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181214;
        }
    }
    ctx->pc = 0x181414u;
label_181414:
    // 0x181414: 0xc0600dc  jal         func_180370
    ctx->pc = 0x181414u;
    SET_GPR_U32(ctx, 31, 0x18141Cu);
    ctx->pc = 0x180370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180370u, 0x181414u, 0x18141Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18141Cu;
label_18141c:
    // 0x18141c: 0x1000ff85  b           . + 4 + (-0x7B << 2)
    ctx->pc = 0x18141Cu;
    {
        const bool branch_taken_0x18141c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18141c) {
            ctx->pc = 0x181234u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181234;
        }
    }
    ctx->pc = 0x181424u;
label_181424:
    // 0x181424: 0xc05fe40  jal         func_17F900
    ctx->pc = 0x181424u;
    SET_GPR_U32(ctx, 31, 0x18142Cu);
    ctx->pc = 0x17F900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F900u, 0x181424u, 0x18142Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18142Cu;
label_18142c:
    // 0x18142c: 0x1000ff8a  b           . + 4 + (-0x76 << 2)
    ctx->pc = 0x18142Cu;
    {
        const bool branch_taken_0x18142c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18142c) {
            ctx->pc = 0x181258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181258;
        }
    }
    ctx->pc = 0x181434u;
label_181434:
    // 0x181434: 0xc061cec  jal         func_1873B0
    ctx->pc = 0x181434u;
    SET_GPR_U32(ctx, 31, 0x18143Cu);
    ctx->pc = 0x1873B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1873B0u, 0x181434u, 0x18143Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18143Cu;
label_18143c:
    // 0x18143c: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
    ctx->pc = 0x18143Cu;
    {
        const bool branch_taken_0x18143c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18143c) {
            ctx->pc = 0x181278u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181278;
        }
    }
    ctx->pc = 0x181444u;
label_181444:
    // 0x181444: 0xc061a70  jal         func_1869C0
    ctx->pc = 0x181444u;
    SET_GPR_U32(ctx, 31, 0x18144Cu);
    ctx->pc = 0x1869C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1869C0u, 0x181444u, 0x18144Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18144Cu;
label_18144c:
    // 0x18144c: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x18144Cu;
    {
        const bool branch_taken_0x18144c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18144c) {
            ctx->pc = 0x181298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181298;
        }
    }
    ctx->pc = 0x181454u;
label_181454:
    // 0x181454: 0xc065920  jal         func_196480
    ctx->pc = 0x181454u;
    SET_GPR_U32(ctx, 31, 0x18145Cu);
    ctx->pc = 0x196480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196480u, 0x181454u, 0x18145Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18145Cu;
label_18145c:
    // 0x18145c: 0x1000ff96  b           . + 4 + (-0x6A << 2)
    ctx->pc = 0x18145Cu;
    {
        const bool branch_taken_0x18145c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18145c) {
            ctx->pc = 0x1812B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1812b8;
        }
    }
    ctx->pc = 0x181464u;
label_181464:
    // 0x181464: 0xc0654e8  jal         func_1953A0
    ctx->pc = 0x181464u;
    SET_GPR_U32(ctx, 31, 0x18146Cu);
    ctx->pc = 0x1953A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1953A0u, 0x181464u, 0x18146Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18146Cu;
label_18146c:
    // 0x18146c: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
    ctx->pc = 0x18146Cu;
    {
        const bool branch_taken_0x18146c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18146c) {
            ctx->pc = 0x1812D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1812d8;
        }
    }
    ctx->pc = 0x181474u;
label_181474:
    // 0x181474: 0xc065e78  jal         func_1979E0
    ctx->pc = 0x181474u;
    SET_GPR_U32(ctx, 31, 0x18147Cu);
    ctx->pc = 0x1979E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1979E0u, 0x181474u, 0x18147Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18147Cu;
label_18147c:
    // 0x18147c: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x18147Cu;
    {
        const bool branch_taken_0x18147c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18147c) {
            ctx->pc = 0x1812F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1812f8;
        }
    }
    ctx->pc = 0x181484u;
label_181484:
    // 0x181484: 0xc065cd0  jal         func_197340
    ctx->pc = 0x181484u;
    SET_GPR_U32(ctx, 31, 0x18148Cu);
    ctx->pc = 0x197340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197340u, 0x181484u, 0x18148Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18148Cu;
label_18148c:
    // 0x18148c: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x18148Cu;
    {
        const bool branch_taken_0x18148c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18148c) {
            ctx->pc = 0x181318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181318;
        }
    }
    ctx->pc = 0x181494u;
label_181494:
    // 0x181494: 0xc06636c  jal         func_198DB0
    ctx->pc = 0x181494u;
    SET_GPR_U32(ctx, 31, 0x18149Cu);
    ctx->pc = 0x198DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198DB0u, 0x181494u, 0x18149Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18149Cu;
label_18149c:
    // 0x18149c: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x18149Cu;
    {
        const bool branch_taken_0x18149c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18149c) {
            ctx->pc = 0x181338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181338;
        }
    }
    ctx->pc = 0x1814A4u;
label_1814a4:
    // 0x1814a4: 0xc0617c0  jal         func_185F00
    ctx->pc = 0x1814A4u;
    SET_GPR_U32(ctx, 31, 0x1814ACu);
    ctx->pc = 0x185F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185F00u, 0x1814A4u, 0x1814ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1814ACu;
label_1814ac:
    // 0x1814ac: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x1814ACu;
    {
        const bool branch_taken_0x1814ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1814ac) {
            ctx->pc = 0x18135Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18135c;
        }
    }
    ctx->pc = 0x1814B4u;
label_1814b4:
    // 0x1814b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1814b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1814b8:
    // 0x1814b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1814B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1814BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1814B8u;
        // 0x1814bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1814B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1814C0u;
label_1814c0:
    // 0x1814c0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1814c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1814c4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1814c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1814c8: 0x8c47fa50  lw          $a3, -0x5B0($v0)
    ctx->pc = 0x1814c8u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x1814cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1814ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1814d0: 0x8c63fa58  lw          $v1, -0x5A8($v1)
    ctx->pc = 0x1814d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA58u));
    // 0x1814d4: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1814d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1814d8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1814d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1814dc: 0x34e70096  ori         $a3, $a3, 0x96
    ctx->pc = 0x1814dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)150);
    // 0x1814e0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1814e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1814e4: 0x34630096  ori         $v1, $v1, 0x96
    ctx->pc = 0x1814e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)150);
    // 0x1814e8: 0xacc7fa50  sw          $a3, -0x5B0($a2)
    ctx->pc = 0x1814e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4FFA50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA50u, _value); } while (0);
    // 0x1814ec: 0x8062d7c  j           func_18B5F0
    ctx->pc = 0x1814ECu;
    ctx->pc = 0x1814F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1814ECu;
    // 0x1814f0: 0xac43fa58  sw          $v1, -0x5A8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294965848), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B5F0u, 0x1814ECu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1814F4u;
    // 0x1814f4: 0x0  nop
    ctx->pc = 0x1814f4u;
    // NOP
    // 0x1814f8: 0x0  nop
    ctx->pc = 0x1814f8u;
    // NOP
    // 0x1814fc: 0x0  nop
    ctx->pc = 0x1814fcu;
    // NOP
    // 0x181500: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x181500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x181504: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x181504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x181508: 0x8c46fa50  lw          $a2, -0x5B0($v0)
    ctx->pc = 0x181508u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x18150c: 0x2408fff9  addiu       $t0, $zero, -0x7
    ctx->pc = 0x18150cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
    // 0x181510: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181510u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181514: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x181514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181518: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x181518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18151c: 0xc83024  and         $a2, $a2, $t0
    ctx->pc = 0x18151cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 8));
    // 0x181520: 0x8c47fa58  lw          $a3, -0x5A8($v0)
    ctx->pc = 0x181520u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965848)));
    // 0x181524: 0x34c60090  ori         $a2, $a2, 0x90
    ctx->pc = 0x181524u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)144);
    // 0x181528: 0xac66fa50  sw          $a2, -0x5B0($v1)
    ctx->pc = 0x181528u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294965840), GPR_U32(ctx, 6));
    // 0x18152c: 0xe81824  and         $v1, $a3, $t0
    ctx->pc = 0x18152cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 8));
    // 0x181530: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x181530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x181534: 0x34630090  ori         $v1, $v1, 0x90
    ctx->pc = 0x181534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)144);
    // 0x181538: 0x8062d7c  j           func_18B5F0
    ctx->pc = 0x181538u;
    ctx->pc = 0x18153Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181538u;
    // 0x18153c: 0xac43fa58  sw          $v1, -0x5A8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294965848), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B5F0u, 0x181538u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x181540u;
}
