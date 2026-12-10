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

// Function: sub_003267F0
// Address: 0x3267f0 - 0x326940
void sub_003267F0_0x3267f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003267F0_0x3267f0");
#endif

    switch (ctx->pc) {
        case 0x3267f0u: goto label_3267f0;
        case 0x3267f4u: goto label_3267f4;
        case 0x3267f8u: goto label_3267f8;
        case 0x3267fcu: goto label_3267fc;
        case 0x326800u: goto label_326800;
        case 0x326804u: goto label_326804;
        case 0x326808u: goto label_326808;
        case 0x32680cu: goto label_32680c;
        case 0x326810u: goto label_326810;
        case 0x326814u: goto label_326814;
        case 0x326818u: goto label_326818;
        case 0x32681cu: goto label_32681c;
        case 0x326820u: goto label_326820;
        case 0x326824u: goto label_326824;
        case 0x326828u: goto label_326828;
        case 0x32682cu: goto label_32682c;
        case 0x326830u: goto label_326830;
        case 0x326834u: goto label_326834;
        case 0x326838u: goto label_326838;
        case 0x32683cu: goto label_32683c;
        case 0x326840u: goto label_326840;
        case 0x326844u: goto label_326844;
        case 0x326848u: goto label_326848;
        case 0x32684cu: goto label_32684c;
        case 0x326850u: goto label_326850;
        case 0x326854u: goto label_326854;
        case 0x326858u: goto label_326858;
        case 0x32685cu: goto label_32685c;
        case 0x326860u: goto label_326860;
        case 0x326864u: goto label_326864;
        case 0x326868u: goto label_326868;
        case 0x32686cu: goto label_32686c;
        case 0x326870u: goto label_326870;
        case 0x326874u: goto label_326874;
        case 0x326878u: goto label_326878;
        case 0x32687cu: goto label_32687c;
        case 0x326880u: goto label_326880;
        case 0x326884u: goto label_326884;
        case 0x326888u: goto label_326888;
        case 0x32688cu: goto label_32688c;
        case 0x326890u: goto label_326890;
        case 0x326894u: goto label_326894;
        case 0x326898u: goto label_326898;
        case 0x32689cu: goto label_32689c;
        case 0x3268a0u: goto label_3268a0;
        case 0x3268a4u: goto label_3268a4;
        case 0x3268a8u: goto label_3268a8;
        case 0x3268acu: goto label_3268ac;
        case 0x3268b0u: goto label_3268b0;
        case 0x3268b4u: goto label_3268b4;
        case 0x3268b8u: goto label_3268b8;
        case 0x3268bcu: goto label_3268bc;
        case 0x3268c0u: goto label_3268c0;
        case 0x3268c4u: goto label_3268c4;
        case 0x3268c8u: goto label_3268c8;
        case 0x3268ccu: goto label_3268cc;
        case 0x3268d0u: goto label_3268d0;
        case 0x3268d4u: goto label_3268d4;
        case 0x3268d8u: goto label_3268d8;
        case 0x3268dcu: goto label_3268dc;
        case 0x3268e0u: goto label_3268e0;
        case 0x3268e4u: goto label_3268e4;
        case 0x3268e8u: goto label_3268e8;
        case 0x3268ecu: goto label_3268ec;
        case 0x3268f0u: goto label_3268f0;
        case 0x3268f4u: goto label_3268f4;
        case 0x3268f8u: goto label_3268f8;
        case 0x3268fcu: goto label_3268fc;
        case 0x326900u: goto label_326900;
        case 0x326904u: goto label_326904;
        case 0x326908u: goto label_326908;
        case 0x32690cu: goto label_32690c;
        case 0x326910u: goto label_326910;
        case 0x326914u: goto label_326914;
        case 0x326918u: goto label_326918;
        case 0x32691cu: goto label_32691c;
        case 0x326920u: goto label_326920;
        case 0x326924u: goto label_326924;
        case 0x326928u: goto label_326928;
        case 0x32692cu: goto label_32692c;
        case 0x326930u: goto label_326930;
        case 0x326934u: goto label_326934;
        case 0x326938u: goto label_326938;
        case 0x32693cu: goto label_32693c;
        default: break;
    }

    ctx->pc = 0x3267f0u;

label_3267f0:
    // 0x3267f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3267f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3267f4:
    // 0x3267f4: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x3267f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
label_3267f8:
    // 0x3267f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3267f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3267fc:
    // 0x3267fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3267fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_326800:
    // 0x326800: 0x8c44f164  lw          $a0, -0xE9C($v0)
    ctx->pc = 0x326800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963556)));
label_326804:
    // 0x326804: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x326804u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_326808:
    // 0x326808: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x326808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
label_32680c:
    // 0x32680c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x32680cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_326810:
    // 0x326810: 0x24426998  addiu       $v0, $v0, 0x6998
    ctx->pc = 0x326810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27032));
label_326814:
    // 0x326814: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x326814u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_326818:
    // 0x326818: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x326818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_32681c:
    // 0x32681c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x32681cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_326820:
    // 0x326820: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_326824:
    if (ctx->pc == 0x326824u) {
        ctx->pc = 0x326828u;
        goto label_326828;
    }
    ctx->pc = 0x326820u;
    {
        const bool branch_taken_0x326820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x326820) {
            ctx->pc = 0x326830u;
            goto label_326830;
        }
    }
    ctx->pc = 0x326828u;
label_326828:
    // 0x326828: 0x40f809  jalr        $v0
label_32682c:
    if (ctx->pc == 0x32682Cu) {
        ctx->pc = 0x326830u;
        goto label_326830;
    }
    ctx->pc = 0x326828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x326830u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326828u, 0x326830u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x326830u;
label_326830:
    // 0x326830: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x326830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
label_326834:
    // 0x326834: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x326834u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
label_326838:
    // 0x326838: 0xac40f164  sw          $zero, -0xE9C($v0)
    ctx->pc = 0x326838u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294963556), GPR_U32(ctx, 0));
label_32683c:
    // 0x32683c: 0xac60f168  sw          $zero, -0xE98($v1)
    ctx->pc = 0x32683cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294963560), GPR_U32(ctx, 0));
label_326840:
    // 0x326840: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x326840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
label_326844:
    // 0x326844: 0x8c50f168  lw          $s0, -0xE98($v0)
    ctx->pc = 0x326844u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963560)));
label_326848:
    // 0x326848: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x326848u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_32684c:
    // 0x32684c: 0x24636990  addiu       $v1, $v1, 0x6990
    ctx->pc = 0x32684cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27024));
label_326850:
    // 0x326850: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x326850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
label_326854:
    // 0x326854: 0x8c44f16c  lw          $a0, -0xE94($v0)
    ctx->pc = 0x326854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963564)));
label_326858:
    // 0x326858: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x326858u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_32685c:
    // 0x32685c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x32685cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_326860:
    // 0x326860: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x326860u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_326864:
    // 0x326864: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x326864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_326868:
    // 0x326868: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x326868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32686c:
    // 0x32686c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_326870:
    if (ctx->pc == 0x326870u) {
        ctx->pc = 0x326874u;
        goto label_326874;
    }
    ctx->pc = 0x32686Cu;
    {
        const bool branch_taken_0x32686c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32686c) {
            ctx->pc = 0x32687Cu;
            goto label_32687c;
        }
    }
    ctx->pc = 0x326874u;
label_326874:
    // 0x326874: 0x40f809  jalr        $v0
label_326878:
    if (ctx->pc == 0x326878u) {
        ctx->pc = 0x32687Cu;
        goto label_32687c;
    }
    ctx->pc = 0x326874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32687Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326874u, 0x32687Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32687Cu;
label_32687c:
    // 0x32687c: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x32687cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
label_326880:
    // 0x326880: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x326880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
label_326884:
    // 0x326884: 0xac70f164  sw          $s0, -0xE9C($v1)
    ctx->pc = 0x326884u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294963556), GPR_U32(ctx, 16));
label_326888:
    // 0x326888: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x326888u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_32688c:
    // 0x32688c: 0xac40f168  sw          $zero, -0xE98($v0)
    ctx->pc = 0x32688cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294963560), GPR_U32(ctx, 0));
label_326890:
    // 0x326890: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x326890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_326894:
    // 0x326894: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x326894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
label_326898:
    // 0x326898: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x326898u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_32689c:
    // 0x32689c: 0x24426994  addiu       $v0, $v0, 0x6994
    ctx->pc = 0x32689cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27028));
label_3268a0:
    // 0x3268a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3268a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3268a4:
    // 0x3268a4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3268a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3268a8:
    // 0x3268a8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_3268ac:
    if (ctx->pc == 0x3268ACu) {
        ctx->pc = 0x3268B0u;
        goto label_3268b0;
    }
    ctx->pc = 0x3268A8u;
    {
        const bool branch_taken_0x3268a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3268a8) {
            ctx->pc = 0x326900u;
            goto label_326900;
        }
    }
    ctx->pc = 0x3268B0u;
label_3268b0:
    // 0x3268b0: 0x40f809  jalr        $v0
label_3268b4:
    if (ctx->pc == 0x3268B4u) {
        ctx->pc = 0x3268B8u;
        goto label_3268b8;
    }
    ctx->pc = 0x3268B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3268B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3268B0u, 0x3268B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3268B8u;
label_3268b8:
    // 0x3268b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3268b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3268bc:
    // 0x3268bc: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
label_3268c0:
    if (ctx->pc == 0x3268C0u) {
        ctx->pc = 0x3268C4u;
        goto label_3268c4;
    }
    ctx->pc = 0x3268BCu;
    {
        const bool branch_taken_0x3268bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3268bc) {
            ctx->pc = 0x326900u;
            goto label_326900;
        }
    }
    ctx->pc = 0x3268C4u;
label_3268c4:
    // 0x3268c4: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x3268c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
label_3268c8:
    // 0x3268c8: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x3268c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_3268cc:
    // 0x3268cc: 0x8c44f164  lw          $a0, -0xE9C($v0)
    ctx->pc = 0x3268ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963556)));
label_3268d0:
    // 0x3268d0: 0x24636998  addiu       $v1, $v1, 0x6998
    ctx->pc = 0x3268d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27032));
label_3268d4:
    // 0x3268d4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x3268d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3268d8:
    // 0x3268d8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3268d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_3268dc:
    // 0x3268dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3268dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_3268e0:
    // 0x3268e0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x3268e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3268e4:
    // 0x3268e4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3268e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3268e8:
    // 0x3268e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3268ec:
    if (ctx->pc == 0x3268ECu) {
        ctx->pc = 0x3268F0u;
        goto label_3268f0;
    }
    ctx->pc = 0x3268E8u;
    {
        const bool branch_taken_0x3268e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3268e8) {
            ctx->pc = 0x3268F8u;
            goto label_3268f8;
        }
    }
    ctx->pc = 0x3268F0u;
label_3268f0:
    // 0x3268f0: 0x40f809  jalr        $v0
label_3268f4:
    if (ctx->pc == 0x3268F4u) {
        ctx->pc = 0x3268F8u;
        goto label_3268f8;
    }
    ctx->pc = 0x3268F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3268F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3268F0u, 0x3268F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3268F8u;
label_3268f8:
    // 0x3268f8: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x3268f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
label_3268fc:
    // 0x3268fc: 0xac40f164  sw          $zero, -0xE9C($v0)
    ctx->pc = 0x3268fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294963556), GPR_U32(ctx, 0));
label_326900:
    // 0x326900: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x326900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
label_326904:
    // 0x326904: 0x8c44f170  lw          $a0, -0xE90($v0)
    ctx->pc = 0x326904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963568)));
label_326908:
    // 0x326908: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_32690c:
    if (ctx->pc == 0x32690Cu) {
        ctx->pc = 0x326910u;
        goto label_326910;
    }
    ctx->pc = 0x326908u;
    {
        const bool branch_taken_0x326908 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x326908) {
            ctx->pc = 0x326920u;
            goto label_326920;
        }
    }
    ctx->pc = 0x326910u;
label_326910:
    // 0x326910: 0xc06c180  jal         func_1B0600
label_326914:
    if (ctx->pc == 0x326914u) {
        ctx->pc = 0x326918u;
        goto label_326918;
    }
    ctx->pc = 0x326910u;
    SET_GPR_U32(ctx, 31, 0x326918u);
    ctx->pc = 0x1B0600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0600u, 0x326910u, 0x326918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326918u;
label_326918:
    // 0x326918: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x326918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
label_32691c:
    // 0x32691c: 0xac40f170  sw          $zero, -0xE90($v0)
    ctx->pc = 0x32691cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294963568), GPR_U32(ctx, 0));
label_326920:
    // 0x326920: 0xc0cf2bc  jal         func_33CAF0
label_326924:
    if (ctx->pc == 0x326924u) {
        ctx->pc = 0x326928u;
        goto label_326928;
    }
    ctx->pc = 0x326920u;
    SET_GPR_U32(ctx, 31, 0x326928u);
    ctx->pc = 0x33CAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33CAF0u, 0x326920u, 0x326928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326928u;
label_326928:
    // 0x326928: 0xc0ae3f8  jal         func_2B8FE0
label_32692c:
    if (ctx->pc == 0x32692Cu) {
        ctx->pc = 0x326930u;
        goto label_326930;
    }
    ctx->pc = 0x326928u;
    SET_GPR_U32(ctx, 31, 0x326930u);
    ctx->pc = 0x2B8FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8FE0u, 0x326928u, 0x326930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326930u;
label_326930:
    // 0x326930: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x326930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_326934:
    // 0x326934: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x326934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_326938:
    // 0x326938: 0x3e00008  jr          $ra
label_32693c:
    if (ctx->pc == 0x32693Cu) {
        ctx->pc = 0x32693Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326938u;
        // 0x32693c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326940u;
        goto label_fallthrough_0x326938;
    }
    ctx->pc = 0x326938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32693Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326938u;
        // 0x32693c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x326938:
    ctx->pc = 0x326940u;
}
