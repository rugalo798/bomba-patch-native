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

// Function: sub_00326540
// Address: 0x326540 - 0x3266b0
void sub_00326540_0x326540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00326540_0x326540");
#endif

    switch (ctx->pc) {
        case 0x326540u: goto label_326540;
        case 0x326544u: goto label_326544;
        case 0x326548u: goto label_326548;
        case 0x32654cu: goto label_32654c;
        case 0x326550u: goto label_326550;
        case 0x326554u: goto label_326554;
        case 0x326558u: goto label_326558;
        case 0x32655cu: goto label_32655c;
        case 0x326560u: goto label_326560;
        case 0x326564u: goto label_326564;
        case 0x326568u: goto label_326568;
        case 0x32656cu: goto label_32656c;
        case 0x326570u: goto label_326570;
        case 0x326574u: goto label_326574;
        case 0x326578u: goto label_326578;
        case 0x32657cu: goto label_32657c;
        case 0x326580u: goto label_326580;
        case 0x326584u: goto label_326584;
        case 0x326588u: goto label_326588;
        case 0x32658cu: goto label_32658c;
        case 0x326590u: goto label_326590;
        case 0x326594u: goto label_326594;
        case 0x326598u: goto label_326598;
        case 0x32659cu: goto label_32659c;
        case 0x3265a0u: goto label_3265a0;
        case 0x3265a4u: goto label_3265a4;
        case 0x3265a8u: goto label_3265a8;
        case 0x3265acu: goto label_3265ac;
        case 0x3265b0u: goto label_3265b0;
        case 0x3265b4u: goto label_3265b4;
        case 0x3265b8u: goto label_3265b8;
        case 0x3265bcu: goto label_3265bc;
        case 0x3265c0u: goto label_3265c0;
        case 0x3265c4u: goto label_3265c4;
        case 0x3265c8u: goto label_3265c8;
        case 0x3265ccu: goto label_3265cc;
        case 0x3265d0u: goto label_3265d0;
        case 0x3265d4u: goto label_3265d4;
        case 0x3265d8u: goto label_3265d8;
        case 0x3265dcu: goto label_3265dc;
        case 0x3265e0u: goto label_3265e0;
        case 0x3265e4u: goto label_3265e4;
        case 0x3265e8u: goto label_3265e8;
        case 0x3265ecu: goto label_3265ec;
        case 0x3265f0u: goto label_3265f0;
        case 0x3265f4u: goto label_3265f4;
        case 0x3265f8u: goto label_3265f8;
        case 0x3265fcu: goto label_3265fc;
        case 0x326600u: goto label_326600;
        case 0x326604u: goto label_326604;
        case 0x326608u: goto label_326608;
        case 0x32660cu: goto label_32660c;
        case 0x326610u: goto label_326610;
        case 0x326614u: goto label_326614;
        case 0x326618u: goto label_326618;
        case 0x32661cu: goto label_32661c;
        case 0x326620u: goto label_326620;
        case 0x326624u: goto label_326624;
        case 0x326628u: goto label_326628;
        case 0x32662cu: goto label_32662c;
        case 0x326630u: goto label_326630;
        case 0x326634u: goto label_326634;
        case 0x326638u: goto label_326638;
        case 0x32663cu: goto label_32663c;
        case 0x326640u: goto label_326640;
        case 0x326644u: goto label_326644;
        case 0x326648u: goto label_326648;
        case 0x32664cu: goto label_32664c;
        case 0x326650u: goto label_326650;
        case 0x326654u: goto label_326654;
        case 0x326658u: goto label_326658;
        case 0x32665cu: goto label_32665c;
        case 0x326660u: goto label_326660;
        case 0x326664u: goto label_326664;
        case 0x326668u: goto label_326668;
        case 0x32666cu: goto label_32666c;
        case 0x326670u: goto label_326670;
        case 0x326674u: goto label_326674;
        case 0x326678u: goto label_326678;
        case 0x32667cu: goto label_32667c;
        case 0x326680u: goto label_326680;
        case 0x326684u: goto label_326684;
        case 0x326688u: goto label_326688;
        case 0x32668cu: goto label_32668c;
        case 0x326690u: goto label_326690;
        case 0x326694u: goto label_326694;
        case 0x326698u: goto label_326698;
        case 0x32669cu: goto label_32669c;
        case 0x3266a0u: goto label_3266a0;
        case 0x3266a4u: goto label_3266a4;
        case 0x3266a8u: goto label_3266a8;
        case 0x3266acu: goto label_3266ac;
        default: break;
    }

    ctx->pc = 0x326540u;

label_326540:
    // 0x326540: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x326540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_326544:
    // 0x326544: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x326544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_326548:
    // 0x326548: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x326548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_32654c:
    // 0x32654c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32654cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_326550:
    // 0x326550: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x326550u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_326554:
    // 0x326554: 0x6000050  bltz        $s0, . + 4 + (0x50 << 2)
label_326558:
    if (ctx->pc == 0x326558u) {
        ctx->pc = 0x326558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326554u;
        // 0x326558: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32655Cu;
        goto label_32655c;
    }
    ctx->pc = 0x326554u;
    {
        const bool branch_taken_0x326554 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x326558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326554u;
        // 0x326558: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326554) {
            ctx->pc = 0x326698u;
            goto label_326698;
        }
    }
    ctx->pc = 0x32655Cu;
label_32655c:
    // 0x32655c: 0x2a01000d  slti        $at, $s0, 0xD
    ctx->pc = 0x32655cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)13) ? 1 : 0);
label_326560:
    // 0x326560: 0x1020004d  beqz        $at, . + 4 + (0x4D << 2)
label_326564:
    if (ctx->pc == 0x326564u) {
        ctx->pc = 0x326568u;
        goto label_326568;
    }
    ctx->pc = 0x326560u;
    {
        const bool branch_taken_0x326560 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x326560) {
            ctx->pc = 0x326698u;
            goto label_326698;
        }
    }
    ctx->pc = 0x326568u;
label_326568:
    // 0x326568: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x326568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32656c:
    // 0x32656c: 0x12030043  beq         $s0, $v1, . + 4 + (0x43 << 2)
label_326570:
    if (ctx->pc == 0x326570u) {
        ctx->pc = 0x326574u;
        goto label_326574;
    }
    ctx->pc = 0x32656Cu;
    {
        const bool branch_taken_0x32656c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x32656c) {
            ctx->pc = 0x32667Cu;
            goto label_32667c;
        }
    }
    ctx->pc = 0x326574u;
label_326574:
    // 0x326574: 0x1220002c  beqz        $s1, . + 4 + (0x2C << 2)
label_326578:
    if (ctx->pc == 0x326578u) {
        ctx->pc = 0x32657Cu;
        goto label_32657c;
    }
    ctx->pc = 0x326574u;
    {
        const bool branch_taken_0x326574 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x326574) {
            ctx->pc = 0x326628u;
            goto label_326628;
        }
    }
    ctx->pc = 0x32657Cu;
label_32657c:
    // 0x32657c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x32657cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_326580:
    // 0x326580: 0x12230003  beq         $s1, $v1, . + 4 + (0x3 << 2)
label_326584:
    if (ctx->pc == 0x326584u) {
        ctx->pc = 0x326588u;
        goto label_326588;
    }
    ctx->pc = 0x326580u;
    {
        const bool branch_taken_0x326580 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x326580) {
            ctx->pc = 0x326590u;
            goto label_326590;
        }
    }
    ctx->pc = 0x326588u;
label_326588:
    // 0x326588: 0x1000003a  b           . + 4 + (0x3A << 2)
label_32658c:
    if (ctx->pc == 0x32658Cu) {
        ctx->pc = 0x326590u;
        goto label_326590;
    }
    ctx->pc = 0x326588u;
    {
        const bool branch_taken_0x326588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x326588) {
            ctx->pc = 0x326674u;
            goto label_326674;
        }
    }
    ctx->pc = 0x326590u;
label_326590:
    // 0x326590: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x326590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
label_326594:
    // 0x326594: 0x8c65f164  lw          $a1, -0xE9C($v1)
    ctx->pc = 0x326594u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963556)));
label_326598:
    // 0x326598: 0x10b0003f  beq         $a1, $s0, . + 4 + (0x3F << 2)
label_32659c:
    if (ctx->pc == 0x32659Cu) {
        ctx->pc = 0x3265A0u;
        goto label_3265a0;
    }
    ctx->pc = 0x326598u;
    {
        const bool branch_taken_0x326598 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        if (branch_taken_0x326598) {
            ctx->pc = 0x326698u;
            goto label_326698;
        }
    }
    ctx->pc = 0x3265A0u;
label_3265a0:
    // 0x3265a0: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x3265a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_3265a4:
    // 0x3265a4: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x3265a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_3265a8:
    // 0x3265a8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x3265a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_3265ac:
    // 0x3265ac: 0x24636998  addiu       $v1, $v1, 0x6998
    ctx->pc = 0x3265acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27032));
label_3265b0:
    // 0x3265b0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x3265b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3265b4:
    // 0x3265b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3265b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_3265b8:
    // 0x3265b8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x3265b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3265bc:
    // 0x3265bc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_3265c0:
    if (ctx->pc == 0x3265C0u) {
        ctx->pc = 0x3265C4u;
        goto label_3265c4;
    }
    ctx->pc = 0x3265BCu;
    {
        const bool branch_taken_0x3265bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3265bc) {
            ctx->pc = 0x3265CCu;
            goto label_3265cc;
        }
    }
    ctx->pc = 0x3265C4u;
label_3265c4:
    // 0x3265c4: 0x60f809  jalr        $v1
label_3265c8:
    if (ctx->pc == 0x3265C8u) {
        ctx->pc = 0x3265CCu;
        goto label_3265cc;
    }
    ctx->pc = 0x3265C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3265CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3265C4u, 0x3265CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3265CCu;
label_3265cc:
    // 0x3265cc: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x3265ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
label_3265d0:
    // 0x3265d0: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x3265d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
label_3265d4:
    // 0x3265d4: 0xac80f164  sw          $zero, -0xE9C($a0)
    ctx->pc = 0x3265d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294963556), GPR_U32(ctx, 0));
label_3265d8:
    // 0x3265d8: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x3265d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_3265dc:
    // 0x3265dc: 0xac70f168  sw          $s0, -0xE98($v1)
    ctx->pc = 0x3265dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294963560), GPR_U32(ctx, 16));
label_3265e0:
    // 0x3265e0: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x3265e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_3265e4:
    // 0x3265e4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x3265e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3265e8:
    // 0x3265e8: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x3265e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_3265ec:
    // 0x3265ec: 0x24636990  addiu       $v1, $v1, 0x6990
    ctx->pc = 0x3265ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27024));
label_3265f0:
    // 0x3265f0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x3265f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_3265f4:
    // 0x3265f4: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x3265f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3265f8:
    // 0x3265f8: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x3265f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
label_3265fc:
    // 0x3265fc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_326600:
    if (ctx->pc == 0x326600u) {
        ctx->pc = 0x326600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3265FCu;
        // 0x326600: 0x8c64f16c  lw          $a0, -0xE94($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963564)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326604u;
        goto label_326604;
    }
    ctx->pc = 0x3265FCu;
    {
        const bool branch_taken_0x3265fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x326600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3265FCu;
        // 0x326600: 0x8c64f16c  lw          $a0, -0xE94($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963564)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3265fc) {
            ctx->pc = 0x32660Cu;
            goto label_32660c;
        }
    }
    ctx->pc = 0x326604u;
label_326604:
    // 0x326604: 0xa0f809  jalr        $a1
label_326608:
    if (ctx->pc == 0x326608u) {
        ctx->pc = 0x32660Cu;
        goto label_32660c;
    }
    ctx->pc = 0x326604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x32660Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326604u, 0x32660Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32660Cu;
label_32660c:
    // 0x32660c: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x32660cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
label_326610:
    // 0x326610: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x326610u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
label_326614:
    // 0x326614: 0xac70f164  sw          $s0, -0xE9C($v1)
    ctx->pc = 0x326614u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294963556), GPR_U32(ctx, 16));
label_326618:
    // 0x326618: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x326618u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
label_32661c:
    // 0x32661c: 0xac80f168  sw          $zero, -0xE98($a0)
    ctx->pc = 0x32661cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294963560), GPR_U32(ctx, 0));
label_326620:
    // 0x326620: 0x10000014  b           . + 4 + (0x14 << 2)
label_326624:
    if (ctx->pc == 0x326624u) {
        ctx->pc = 0x326624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326620u;
        // 0x326624: 0xac60f16c  sw          $zero, -0xE94($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294963564), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326628u;
        goto label_326628;
    }
    ctx->pc = 0x326620u;
    {
        const bool branch_taken_0x326620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x326624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326620u;
        // 0x326624: 0xac60f16c  sw          $zero, -0xE94($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294963564), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326620) {
            ctx->pc = 0x326674u;
            goto label_326674;
        }
    }
    ctx->pc = 0x326628u;
label_326628:
    // 0x326628: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x326628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
label_32662c:
    // 0x32662c: 0x8c65f164  lw          $a1, -0xE9C($v1)
    ctx->pc = 0x32662cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963556)));
label_326630:
    // 0x326630: 0x14b00019  bne         $a1, $s0, . + 4 + (0x19 << 2)
label_326634:
    if (ctx->pc == 0x326634u) {
        ctx->pc = 0x326638u;
        goto label_326638;
    }
    ctx->pc = 0x326630u;
    {
        const bool branch_taken_0x326630 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 16));
        if (branch_taken_0x326630) {
            ctx->pc = 0x326698u;
            goto label_326698;
        }
    }
    ctx->pc = 0x326638u;
label_326638:
    // 0x326638: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x326638u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_32663c:
    // 0x32663c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x32663cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_326640:
    // 0x326640: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x326640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_326644:
    // 0x326644: 0x24636998  addiu       $v1, $v1, 0x6998
    ctx->pc = 0x326644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27032));
label_326648:
    // 0x326648: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x326648u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_32664c:
    // 0x32664c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x32664cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_326650:
    // 0x326650: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x326650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_326654:
    // 0x326654: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_326658:
    if (ctx->pc == 0x326658u) {
        ctx->pc = 0x32665Cu;
        goto label_32665c;
    }
    ctx->pc = 0x326654u;
    {
        const bool branch_taken_0x326654 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x326654) {
            ctx->pc = 0x326664u;
            goto label_326664;
        }
    }
    ctx->pc = 0x32665Cu;
label_32665c:
    // 0x32665c: 0x60f809  jalr        $v1
label_326660:
    if (ctx->pc == 0x326660u) {
        ctx->pc = 0x326664u;
        goto label_326664;
    }
    ctx->pc = 0x32665Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x326664u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32665Cu, 0x326664u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x326664u;
label_326664:
    // 0x326664: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x326664u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
label_326668:
    // 0x326668: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x326668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
label_32666c:
    // 0x32666c: 0xac80f164  sw          $zero, -0xE9C($a0)
    ctx->pc = 0x32666cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294963556), GPR_U32(ctx, 0));
label_326670:
    // 0x326670: 0xac60f16c  sw          $zero, -0xE94($v1)
    ctx->pc = 0x326670u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294963564), GPR_U32(ctx, 0));
label_326674:
    // 0x326674: 0x10000009  b           . + 4 + (0x9 << 2)
label_326678:
    if (ctx->pc == 0x326678u) {
        ctx->pc = 0x326678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326674u;
        // 0x326678: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32667Cu;
        goto label_32667c;
    }
    ctx->pc = 0x326674u;
    {
        const bool branch_taken_0x326674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x326678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326674u;
        // 0x326678: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326674) {
            ctx->pc = 0x32669Cu;
            goto label_32669c;
        }
    }
    ctx->pc = 0x32667Cu;
label_32667c:
    // 0x32667c: 0xc0b0d6c  jal         func_2C35B0
label_326680:
    if (ctx->pc == 0x326680u) {
        ctx->pc = 0x326684u;
        goto label_326684;
    }
    ctx->pc = 0x32667Cu;
    SET_GPR_U32(ctx, 31, 0x326684u);
    ctx->pc = 0x2C35B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C35B0u, 0x32667Cu, 0x326684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326684u;
label_326684:
    // 0x326684: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x326684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_326688:
    // 0x326688: 0x1443ffba  bne         $v0, $v1, . + 4 + (-0x46 << 2)
label_32668c:
    if (ctx->pc == 0x32668Cu) {
        ctx->pc = 0x326690u;
        goto label_326690;
    }
    ctx->pc = 0x326688u;
    {
        const bool branch_taken_0x326688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x326688) {
            ctx->pc = 0x326574u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_326574;
        }
    }
    ctx->pc = 0x326690u;
label_326690:
    // 0x326690: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
label_326694:
    if (ctx->pc == 0x326694u) {
        ctx->pc = 0x326694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326690u;
        // 0x326694: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326698u;
        goto label_326698;
    }
    ctx->pc = 0x326690u;
    {
        const bool branch_taken_0x326690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x326694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326690u;
        // 0x326694: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326690) {
            ctx->pc = 0x326574u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_326574;
        }
    }
    ctx->pc = 0x326698u;
label_326698:
    // 0x326698: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x326698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_32669c:
    // 0x32669c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32669cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3266a0:
    // 0x3266a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3266a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_3266a4:
    // 0x3266a4: 0x3e00008  jr          $ra
label_3266a8:
    if (ctx->pc == 0x3266A8u) {
        ctx->pc = 0x3266A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3266A4u;
        // 0x3266a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3266ACu;
        goto label_3266ac;
    }
    ctx->pc = 0x3266A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3266A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3266A4u;
        // 0x3266a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3266A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3266ACu;
label_3266ac:
    // 0x3266ac: 0x0  nop
    ctx->pc = 0x3266acu;
    // NOP
    ctx->pc = 0x3266b0u;
}
