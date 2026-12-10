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

// Function: sub_00182410
// Address: 0x182410 - 0x1825c0
void sub_00182410_0x182410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182410_0x182410");
#endif

    switch (ctx->pc) {
        case 0x182410u: goto label_182410;
        case 0x182414u: goto label_182414;
        case 0x182418u: goto label_182418;
        case 0x18241cu: goto label_18241c;
        case 0x182420u: goto label_182420;
        case 0x182424u: goto label_182424;
        case 0x182428u: goto label_182428;
        case 0x18242cu: goto label_18242c;
        case 0x182430u: goto label_182430;
        case 0x182434u: goto label_182434;
        case 0x182438u: goto label_182438;
        case 0x18243cu: goto label_18243c;
        case 0x182440u: goto label_182440;
        case 0x182444u: goto label_182444;
        case 0x182448u: goto label_182448;
        case 0x18244cu: goto label_18244c;
        case 0x182450u: goto label_182450;
        case 0x182454u: goto label_182454;
        case 0x182458u: goto label_182458;
        case 0x18245cu: goto label_18245c;
        case 0x182460u: goto label_182460;
        case 0x182464u: goto label_182464;
        case 0x182468u: goto label_182468;
        case 0x18246cu: goto label_18246c;
        case 0x182470u: goto label_182470;
        case 0x182474u: goto label_182474;
        case 0x182478u: goto label_182478;
        case 0x18247cu: goto label_18247c;
        case 0x182480u: goto label_182480;
        case 0x182484u: goto label_182484;
        case 0x182488u: goto label_182488;
        case 0x18248cu: goto label_18248c;
        case 0x182490u: goto label_182490;
        case 0x182494u: goto label_182494;
        case 0x182498u: goto label_182498;
        case 0x18249cu: goto label_18249c;
        case 0x1824a0u: goto label_1824a0;
        case 0x1824a4u: goto label_1824a4;
        case 0x1824a8u: goto label_1824a8;
        case 0x1824acu: goto label_1824ac;
        case 0x1824b0u: goto label_1824b0;
        case 0x1824b4u: goto label_1824b4;
        case 0x1824b8u: goto label_1824b8;
        case 0x1824bcu: goto label_1824bc;
        case 0x1824c0u: goto label_1824c0;
        case 0x1824c4u: goto label_1824c4;
        case 0x1824c8u: goto label_1824c8;
        case 0x1824ccu: goto label_1824cc;
        case 0x1824d0u: goto label_1824d0;
        case 0x1824d4u: goto label_1824d4;
        case 0x1824d8u: goto label_1824d8;
        case 0x1824dcu: goto label_1824dc;
        case 0x1824e0u: goto label_1824e0;
        case 0x1824e4u: goto label_1824e4;
        case 0x1824e8u: goto label_1824e8;
        case 0x1824ecu: goto label_1824ec;
        case 0x1824f0u: goto label_1824f0;
        case 0x1824f4u: goto label_1824f4;
        case 0x1824f8u: goto label_1824f8;
        case 0x1824fcu: goto label_1824fc;
        case 0x182500u: goto label_182500;
        case 0x182504u: goto label_182504;
        case 0x182508u: goto label_182508;
        case 0x18250cu: goto label_18250c;
        case 0x182510u: goto label_182510;
        case 0x182514u: goto label_182514;
        case 0x182518u: goto label_182518;
        case 0x18251cu: goto label_18251c;
        case 0x182520u: goto label_182520;
        case 0x182524u: goto label_182524;
        case 0x182528u: goto label_182528;
        case 0x18252cu: goto label_18252c;
        case 0x182530u: goto label_182530;
        case 0x182534u: goto label_182534;
        case 0x182538u: goto label_182538;
        case 0x18253cu: goto label_18253c;
        case 0x182540u: goto label_182540;
        case 0x182544u: goto label_182544;
        case 0x182548u: goto label_182548;
        case 0x18254cu: goto label_18254c;
        case 0x182550u: goto label_182550;
        case 0x182554u: goto label_182554;
        case 0x182558u: goto label_182558;
        case 0x18255cu: goto label_18255c;
        case 0x182560u: goto label_182560;
        case 0x182564u: goto label_182564;
        case 0x182568u: goto label_182568;
        case 0x18256cu: goto label_18256c;
        case 0x182570u: goto label_182570;
        case 0x182574u: goto label_182574;
        case 0x182578u: goto label_182578;
        case 0x18257cu: goto label_18257c;
        case 0x182580u: goto label_182580;
        case 0x182584u: goto label_182584;
        case 0x182588u: goto label_182588;
        case 0x18258cu: goto label_18258c;
        case 0x182590u: goto label_182590;
        case 0x182594u: goto label_182594;
        case 0x182598u: goto label_182598;
        case 0x18259cu: goto label_18259c;
        case 0x1825a0u: goto label_1825a0;
        case 0x1825a4u: goto label_1825a4;
        case 0x1825a8u: goto label_1825a8;
        case 0x1825acu: goto label_1825ac;
        case 0x1825b0u: goto label_1825b0;
        case 0x1825b4u: goto label_1825b4;
        case 0x1825b8u: goto label_1825b8;
        case 0x1825bcu: goto label_1825bc;
        default: break;
    }

    ctx->pc = 0x182410u;

label_182410:
    // 0x182410: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x182410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
label_182414:
    // 0x182414: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x182414u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_182418:
    // 0x182418: 0xac64fa60  sw          $a0, -0x5A0($v1)
    ctx->pc = 0x182418u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294965856), GPR_U32(ctx, 4));
label_18241c:
    // 0x18241c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x18241cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_182420:
    // 0x182420: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x182420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_182424:
    // 0x182424: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x182424u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_182428:
    // 0x182428: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x182428u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_18242c:
    // 0x18242c: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x18242cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_182430:
    // 0x182430: 0x28e5037c  slti        $a1, $a3, 0x37C
    ctx->pc = 0x182430u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)892) ? 1 : 0);
label_182434:
    // 0x182434: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x182434u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_182438:
    // 0x182438: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x182438u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
label_18243c:
    // 0x18243c: 0x8c66000c  lw          $a2, 0xC($v1)
    ctx->pc = 0x18243cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_182440:
    // 0x182440: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x182440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_182444:
    // 0x182444: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x182444u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 6));
label_182448:
    // 0x182448: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x182448u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_18244c:
    // 0x18244c: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x18244cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_182450:
    // 0x182450: 0xac660014  sw          $a2, 0x14($v1)
    ctx->pc = 0x182450u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 6));
label_182454:
    // 0x182454: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x182454u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_182458:
    // 0x182458: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x182458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_18245c:
    // 0x18245c: 0xac66001c  sw          $a2, 0x1C($v1)
    ctx->pc = 0x18245cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 6));
label_182460:
    // 0x182460: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x182460u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_182464:
    // 0x182464: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x182464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_182468:
    // 0x182468: 0xac660024  sw          $a2, 0x24($v1)
    ctx->pc = 0x182468u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 6));
label_18246c:
    // 0x18246c: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x18246cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_182470:
    // 0x182470: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x182470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_182474:
    // 0x182474: 0xac66002c  sw          $a2, 0x2C($v1)
    ctx->pc = 0x182474u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 6));
label_182478:
    // 0x182478: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x182478u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_18247c:
    // 0x18247c: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x18247cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_182480:
    // 0x182480: 0xac660034  sw          $a2, 0x34($v1)
    ctx->pc = 0x182480u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 6));
label_182484:
    // 0x182484: 0x8c66003c  lw          $a2, 0x3C($v1)
    ctx->pc = 0x182484u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_182488:
    // 0x182488: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x182488u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_18248c:
    // 0x18248c: 0xac66003c  sw          $a2, 0x3C($v1)
    ctx->pc = 0x18248cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 6));
label_182490:
    // 0x182490: 0x14a0ffe5  bnez        $a1, . + 4 + (-0x1B << 2)
label_182494:
    if (ctx->pc == 0x182494u) {
        ctx->pc = 0x182494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182490u;
        // 0x182494: 0x24630040  addiu       $v1, $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x182498u;
        goto label_182498;
    }
    ctx->pc = 0x182490u;
    {
        const bool branch_taken_0x182490 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x182494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182490u;
        // 0x182494: 0x24630040  addiu       $v1, $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182490) {
            ctx->pc = 0x182428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182428;
        }
    }
    ctx->pc = 0x182498u;
label_182498:
    // 0x182498: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x182498u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_18249c:
    // 0x18249c: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x18249cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
label_1824a0:
    // 0x1824a0: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1824a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
label_1824a4:
    // 0x1824a4: 0x873821  addu        $a3, $a0, $a3
    ctx->pc = 0x1824a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_1824a8:
    // 0x1824a8: 0xac670004  sw          $a3, 0x4($v1)
    ctx->pc = 0x1824a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 7));
label_1824ac:
    // 0x1824ac: 0x8c67000c  lw          $a3, 0xC($v1)
    ctx->pc = 0x1824acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_1824b0:
    // 0x1824b0: 0x873821  addu        $a3, $a0, $a3
    ctx->pc = 0x1824b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_1824b4:
    // 0x1824b4: 0xac67000c  sw          $a3, 0xC($v1)
    ctx->pc = 0x1824b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 7));
label_1824b8:
    // 0x1824b8: 0x8c670014  lw          $a3, 0x14($v1)
    ctx->pc = 0x1824b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_1824bc:
    // 0x1824bc: 0x873821  addu        $a3, $a0, $a3
    ctx->pc = 0x1824bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_1824c0:
    // 0x1824c0: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x1824c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 7));
label_1824c4:
    // 0x1824c4: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x1824c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_1824c8:
    // 0x1824c8: 0x873821  addu        $a3, $a0, $a3
    ctx->pc = 0x1824c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_1824cc:
    // 0x1824cc: 0xac67001c  sw          $a3, 0x1C($v1)
    ctx->pc = 0x1824ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 7));
label_1824d0:
    // 0x1824d0: 0x8cc6fa60  lw          $a2, -0x5A0($a2)
    ctx->pc = 0x1824d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294965856)));
label_1824d4:
    // 0x1824d4: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x1824d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_1824d8:
    // 0x1824d8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1824d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1824dc:
    // 0x1824dc: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x1824dcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
label_1824e0:
    // 0x1824e0: 0x8ca5fa60  lw          $a1, -0x5A0($a1)
    ctx->pc = 0x1824e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294965856)));
label_1824e4:
    // 0x1824e4: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x1824e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_1824e8:
    // 0x1824e8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1824e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1824ec:
    // 0x1824ec: 0x3e00008  jr          $ra
label_1824f0:
    if (ctx->pc == 0x1824F0u) {
        ctx->pc = 0x1824F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1824ECu;
        // 0x1824f0: 0xaca30008  sw          $v1, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1824F4u;
        goto label_1824f4;
    }
    ctx->pc = 0x1824ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1824F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1824ECu;
        // 0x1824f0: 0xaca30008  sw          $v1, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1824ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1824F4u;
label_1824f4:
    // 0x1824f4: 0x0  nop
    ctx->pc = 0x1824f4u;
    // NOP
label_1824f8:
    // 0x1824f8: 0x0  nop
    ctx->pc = 0x1824f8u;
    // NOP
label_1824fc:
    // 0x1824fc: 0x0  nop
    ctx->pc = 0x1824fcu;
    // NOP
label_182500:
    // 0x182500: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x182500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_182504:
    // 0x182504: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x182504u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
label_182508:
    // 0x182508: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x182508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_18250c:
    // 0x18250c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18250cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_182510:
    // 0x182510: 0x9063f9cc  lbu         $v1, -0x634($v1)
    ctx->pc = 0x182510u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294965708)));
label_182514:
    // 0x182514: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
label_182518:
    if (ctx->pc == 0x182518u) {
        ctx->pc = 0x18251Cu;
        goto label_18251c;
    }
    ctx->pc = 0x182514u;
    {
        const bool branch_taken_0x182514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x182514) {
            ctx->pc = 0x1825ACu;
            goto label_1825ac;
        }
    }
    ctx->pc = 0x18251Cu;
label_18251c:
    // 0x18251c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18251cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_182520:
    // 0x182520: 0x8c42fa68  lw          $v0, -0x598($v0)
    ctx->pc = 0x182520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965864)));
label_182524:
    // 0x182524: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_182528:
    if (ctx->pc == 0x182528u) {
        ctx->pc = 0x18252Cu;
        goto label_18252c;
    }
    ctx->pc = 0x182524u;
    {
        const bool branch_taken_0x182524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x182524) {
            ctx->pc = 0x182570u;
            goto label_182570;
        }
    }
    ctx->pc = 0x18252Cu;
label_18252c:
    // 0x18252c: 0x40f809  jalr        $v0
label_182530:
    if (ctx->pc == 0x182530u) {
        ctx->pc = 0x182534u;
        goto label_182534;
    }
    ctx->pc = 0x18252Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x182534u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18252Cu, 0x182534u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x182534u;
label_182534:
    // 0x182534: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x182534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_182538:
    // 0x182538: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x182538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18253c:
    // 0x18253c: 0x9042f9d3  lbu         $v0, -0x62D($v0)
    ctx->pc = 0x18253cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294965715)));
label_182540:
    // 0x182540: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
label_182544:
    if (ctx->pc == 0x182544u) {
        ctx->pc = 0x182548u;
        goto label_182548;
    }
    ctx->pc = 0x182540u;
    {
        const bool branch_taken_0x182540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x182540) {
            ctx->pc = 0x182598u;
            goto label_182598;
        }
    }
    ctx->pc = 0x182548u;
label_182548:
    // 0x182548: 0xc0612c4  jal         func_184B10
label_18254c:
    if (ctx->pc == 0x18254Cu) {
        ctx->pc = 0x182550u;
        goto label_182550;
    }
    ctx->pc = 0x182548u;
    SET_GPR_U32(ctx, 31, 0x182550u);
    ctx->pc = 0x184B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184B10u, 0x182548u, 0x182550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182550u;
label_182550:
    // 0x182550: 0xc06138c  jal         func_184E30
label_182554:
    if (ctx->pc == 0x182554u) {
        ctx->pc = 0x182558u;
        goto label_182558;
    }
    ctx->pc = 0x182550u;
    SET_GPR_U32(ctx, 31, 0x182558u);
    ctx->pc = 0x184E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184E30u, 0x182550u, 0x182558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182558u;
label_182558:
    // 0x182558: 0xc060430  jal         func_1810C0
label_18255c:
    if (ctx->pc == 0x18255Cu) {
        ctx->pc = 0x182560u;
        goto label_182560;
    }
    ctx->pc = 0x182558u;
    SET_GPR_U32(ctx, 31, 0x182560u);
    ctx->pc = 0x1810C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1810C0u, 0x182558u, 0x182560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182560u;
label_182560:
    // 0x182560: 0xc060970  jal         func_1825C0
label_182564:
    if (ctx->pc == 0x182564u) {
        ctx->pc = 0x182568u;
        goto label_182568;
    }
    ctx->pc = 0x182560u;
    SET_GPR_U32(ctx, 31, 0x182568u);
    ctx->pc = 0x1825C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1825C0u, 0x182560u, 0x182568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182568u;
label_182568:
    // 0x182568: 0x10000011  b           . + 4 + (0x11 << 2)
label_18256c:
    if (ctx->pc == 0x18256Cu) {
        ctx->pc = 0x18256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182568u;
        // 0x18256c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x182570u;
        goto label_182570;
    }
    ctx->pc = 0x182568u;
    {
        const bool branch_taken_0x182568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182568u;
        // 0x18256c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182568) {
            ctx->pc = 0x1825B0u;
            goto label_1825b0;
        }
    }
    ctx->pc = 0x182570u;
label_182570:
    // 0x182570: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x182570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_182574:
    // 0x182574: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x182574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_182578:
    // 0x182578: 0xc0615e8  jal         func_1857A0
label_18257c:
    if (ctx->pc == 0x18257Cu) {
        ctx->pc = 0x18257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182578u;
        // 0x18257c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x182580u;
        goto label_182580;
    }
    ctx->pc = 0x182578u;
    SET_GPR_U32(ctx, 31, 0x182580u);
    ctx->pc = 0x18257Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182578u;
    // 0x18257c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1857A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1857A0u, 0x182578u, 0x182580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182580u;
label_182580:
    // 0x182580: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x182580u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_182584:
    // 0x182584: 0x2a010004  slti        $at, $s0, 0x4
    ctx->pc = 0x182584u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
label_182588:
    // 0x182588: 0x1420fffa  bnez        $at, . + 4 + (-0x6 << 2)
label_18258c:
    if (ctx->pc == 0x18258Cu) {
        ctx->pc = 0x182590u;
        goto label_182590;
    }
    ctx->pc = 0x182588u;
    {
        const bool branch_taken_0x182588 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x182588) {
            ctx->pc = 0x182574u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182574;
        }
    }
    ctx->pc = 0x182590u;
label_182590:
    // 0x182590: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
label_182594:
    if (ctx->pc == 0x182594u) {
        ctx->pc = 0x182598u;
        goto label_182598;
    }
    ctx->pc = 0x182590u;
    {
        const bool branch_taken_0x182590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x182590) {
            ctx->pc = 0x182534u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182534;
        }
    }
    ctx->pc = 0x182598u;
label_182598:
    // 0x182598: 0xc05fdb8  jal         func_17F6E0
label_18259c:
    if (ctx->pc == 0x18259Cu) {
        ctx->pc = 0x1825A0u;
        goto label_1825a0;
    }
    ctx->pc = 0x182598u;
    SET_GPR_U32(ctx, 31, 0x1825A0u);
    ctx->pc = 0x17F6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F6E0u, 0x182598u, 0x1825A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1825A0u;
label_1825a0:
    // 0x1825a0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1825a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_1825a4:
    // 0x1825a4: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
label_1825a8:
    if (ctx->pc == 0x1825A8u) {
        ctx->pc = 0x1825A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1825A4u;
        // 0x1825a8: 0xa040f9d3  sb          $zero, -0x62D($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294965715), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1825ACu;
        goto label_1825ac;
    }
    ctx->pc = 0x1825A4u;
    {
        const bool branch_taken_0x1825a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1825A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1825A4u;
        // 0x1825a8: 0xa040f9d3  sb          $zero, -0x62D($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294965715), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1825a4) {
            ctx->pc = 0x182548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182548;
        }
    }
    ctx->pc = 0x1825ACu;
label_1825ac:
    // 0x1825ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1825acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1825b0:
    // 0x1825b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1825b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1825b4:
    // 0x1825b4: 0x3e00008  jr          $ra
label_1825b8:
    if (ctx->pc == 0x1825B8u) {
        ctx->pc = 0x1825B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1825B4u;
        // 0x1825b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1825BCu;
        goto label_1825bc;
    }
    ctx->pc = 0x1825B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1825B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1825B4u;
        // 0x1825b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1825B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1825BCu;
label_1825bc:
    // 0x1825bc: 0x0  nop
    ctx->pc = 0x1825bcu;
    // NOP
    ctx->pc = 0x1825c0u;
}
