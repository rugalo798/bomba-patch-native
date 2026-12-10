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

// Function: sub_003266B0
// Address: 0x3266b0 - 0x3267f0
void sub_003266B0_0x3266b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003266B0_0x3266b0");
#endif

    switch (ctx->pc) {
        case 0x3266b0u: goto label_3266b0;
        case 0x3266b4u: goto label_3266b4;
        case 0x3266b8u: goto label_3266b8;
        case 0x3266bcu: goto label_3266bc;
        case 0x3266c0u: goto label_3266c0;
        case 0x3266c4u: goto label_3266c4;
        case 0x3266c8u: goto label_3266c8;
        case 0x3266ccu: goto label_3266cc;
        case 0x3266d0u: goto label_3266d0;
        case 0x3266d4u: goto label_3266d4;
        case 0x3266d8u: goto label_3266d8;
        case 0x3266dcu: goto label_3266dc;
        case 0x3266e0u: goto label_3266e0;
        case 0x3266e4u: goto label_3266e4;
        case 0x3266e8u: goto label_3266e8;
        case 0x3266ecu: goto label_3266ec;
        case 0x3266f0u: goto label_3266f0;
        case 0x3266f4u: goto label_3266f4;
        case 0x3266f8u: goto label_3266f8;
        case 0x3266fcu: goto label_3266fc;
        case 0x326700u: goto label_326700;
        case 0x326704u: goto label_326704;
        case 0x326708u: goto label_326708;
        case 0x32670cu: goto label_32670c;
        case 0x326710u: goto label_326710;
        case 0x326714u: goto label_326714;
        case 0x326718u: goto label_326718;
        case 0x32671cu: goto label_32671c;
        case 0x326720u: goto label_326720;
        case 0x326724u: goto label_326724;
        case 0x326728u: goto label_326728;
        case 0x32672cu: goto label_32672c;
        case 0x326730u: goto label_326730;
        case 0x326734u: goto label_326734;
        case 0x326738u: goto label_326738;
        case 0x32673cu: goto label_32673c;
        case 0x326740u: goto label_326740;
        case 0x326744u: goto label_326744;
        case 0x326748u: goto label_326748;
        case 0x32674cu: goto label_32674c;
        case 0x326750u: goto label_326750;
        case 0x326754u: goto label_326754;
        case 0x326758u: goto label_326758;
        case 0x32675cu: goto label_32675c;
        case 0x326760u: goto label_326760;
        case 0x326764u: goto label_326764;
        case 0x326768u: goto label_326768;
        case 0x32676cu: goto label_32676c;
        case 0x326770u: goto label_326770;
        case 0x326774u: goto label_326774;
        case 0x326778u: goto label_326778;
        case 0x32677cu: goto label_32677c;
        case 0x326780u: goto label_326780;
        case 0x326784u: goto label_326784;
        case 0x326788u: goto label_326788;
        case 0x32678cu: goto label_32678c;
        case 0x326790u: goto label_326790;
        case 0x326794u: goto label_326794;
        case 0x326798u: goto label_326798;
        case 0x32679cu: goto label_32679c;
        case 0x3267a0u: goto label_3267a0;
        case 0x3267a4u: goto label_3267a4;
        case 0x3267a8u: goto label_3267a8;
        case 0x3267acu: goto label_3267ac;
        case 0x3267b0u: goto label_3267b0;
        case 0x3267b4u: goto label_3267b4;
        case 0x3267b8u: goto label_3267b8;
        case 0x3267bcu: goto label_3267bc;
        case 0x3267c0u: goto label_3267c0;
        case 0x3267c4u: goto label_3267c4;
        case 0x3267c8u: goto label_3267c8;
        case 0x3267ccu: goto label_3267cc;
        case 0x3267d0u: goto label_3267d0;
        case 0x3267d4u: goto label_3267d4;
        case 0x3267d8u: goto label_3267d8;
        case 0x3267dcu: goto label_3267dc;
        case 0x3267e0u: goto label_3267e0;
        case 0x3267e4u: goto label_3267e4;
        case 0x3267e8u: goto label_3267e8;
        case 0x3267ecu: goto label_3267ec;
        default: break;
    }

    ctx->pc = 0x3266b0u;

label_3266b0:
    // 0x3266b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3266b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3266b4:
    // 0x3266b4: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x3266b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
label_3266b8:
    // 0x3266b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3266b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3266bc:
    // 0x3266bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3266bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_3266c0:
    // 0x3266c0: 0x8c65f164  lw          $a1, -0xE9C($v1)
    ctx->pc = 0x3266c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963556)));
label_3266c4:
    // 0x3266c4: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x3266c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_3266c8:
    // 0x3266c8: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x3266c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_3266cc:
    // 0x3266cc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x3266ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_3266d0:
    // 0x3266d0: 0x24636998  addiu       $v1, $v1, 0x6998
    ctx->pc = 0x3266d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27032));
label_3266d4:
    // 0x3266d4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x3266d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3266d8:
    // 0x3266d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3266d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_3266dc:
    // 0x3266dc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x3266dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3266e0:
    // 0x3266e0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_3266e4:
    if (ctx->pc == 0x3266E4u) {
        ctx->pc = 0x3266E8u;
        goto label_3266e8;
    }
    ctx->pc = 0x3266E0u;
    {
        const bool branch_taken_0x3266e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3266e0) {
            ctx->pc = 0x3266F0u;
            goto label_3266f0;
        }
    }
    ctx->pc = 0x3266E8u;
label_3266e8:
    // 0x3266e8: 0x60f809  jalr        $v1
label_3266ec:
    if (ctx->pc == 0x3266ECu) {
        ctx->pc = 0x3266F0u;
        goto label_3266f0;
    }
    ctx->pc = 0x3266E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3266F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3266E8u, 0x3266F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3266F0u;
label_3266f0:
    // 0x3266f0: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x3266f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
label_3266f4:
    // 0x3266f4: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x3266f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
label_3266f8:
    // 0x3266f8: 0xac60f164  sw          $zero, -0xE9C($v1)
    ctx->pc = 0x3266f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294963556), GPR_U32(ctx, 0));
label_3266fc:
    // 0x3266fc: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x3266fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
label_326700:
    // 0x326700: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x326700u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
label_326704:
    // 0x326704: 0xac80f168  sw          $zero, -0xE98($a0)
    ctx->pc = 0x326704u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294963560), GPR_U32(ctx, 0));
label_326708:
    // 0x326708: 0x8c70f168  lw          $s0, -0xE98($v1)
    ctx->pc = 0x326708u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963560)));
label_32670c:
    // 0x32670c: 0x24a56990  addiu       $a1, $a1, 0x6990
    ctx->pc = 0x32670cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27024));
label_326710:
    // 0x326710: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x326710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
label_326714:
    // 0x326714: 0x8c64f16c  lw          $a0, -0xE94($v1)
    ctx->pc = 0x326714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963564)));
label_326718:
    // 0x326718: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x326718u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_32671c:
    // 0x32671c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x32671cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_326720:
    // 0x326720: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x326720u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_326724:
    // 0x326724: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x326724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_326728:
    // 0x326728: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x326728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32672c:
    // 0x32672c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_326730:
    if (ctx->pc == 0x326730u) {
        ctx->pc = 0x326734u;
        goto label_326734;
    }
    ctx->pc = 0x32672Cu;
    {
        const bool branch_taken_0x32672c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x32672c) {
            ctx->pc = 0x32673Cu;
            goto label_32673c;
        }
    }
    ctx->pc = 0x326734u;
label_326734:
    // 0x326734: 0x60f809  jalr        $v1
label_326738:
    if (ctx->pc == 0x326738u) {
        ctx->pc = 0x32673Cu;
        goto label_32673c;
    }
    ctx->pc = 0x326734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32673Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326734u, 0x32673Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32673Cu;
label_32673c:
    // 0x32673c: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x32673cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
label_326740:
    // 0x326740: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x326740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
label_326744:
    // 0x326744: 0xac90f164  sw          $s0, -0xE9C($a0)
    ctx->pc = 0x326744u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294963556), GPR_U32(ctx, 16));
label_326748:
    // 0x326748: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x326748u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_32674c:
    // 0x32674c: 0xac60f168  sw          $zero, -0xE98($v1)
    ctx->pc = 0x32674cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294963560), GPR_U32(ctx, 0));
label_326750:
    // 0x326750: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x326750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_326754:
    // 0x326754: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x326754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_326758:
    // 0x326758: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x326758u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_32675c:
    // 0x32675c: 0x24636994  addiu       $v1, $v1, 0x6994
    ctx->pc = 0x32675cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27028));
label_326760:
    // 0x326760: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x326760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_326764:
    // 0x326764: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x326764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_326768:
    // 0x326768: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
label_32676c:
    if (ctx->pc == 0x32676Cu) {
        ctx->pc = 0x326770u;
        goto label_326770;
    }
    ctx->pc = 0x326768u;
    {
        const bool branch_taken_0x326768 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x326768) {
            ctx->pc = 0x3267C0u;
            goto label_3267c0;
        }
    }
    ctx->pc = 0x326770u;
label_326770:
    // 0x326770: 0x60f809  jalr        $v1
label_326774:
    if (ctx->pc == 0x326774u) {
        ctx->pc = 0x326778u;
        goto label_326778;
    }
    ctx->pc = 0x326770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x326778u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326770u, 0x326778u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x326778u;
label_326778:
    // 0x326778: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x326778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32677c:
    // 0x32677c: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
label_326780:
    if (ctx->pc == 0x326780u) {
        ctx->pc = 0x326784u;
        goto label_326784;
    }
    ctx->pc = 0x32677Cu;
    {
        const bool branch_taken_0x32677c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x32677c) {
            ctx->pc = 0x3267C0u;
            goto label_3267c0;
        }
    }
    ctx->pc = 0x326784u;
label_326784:
    // 0x326784: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x326784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
label_326788:
    // 0x326788: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x326788u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
label_32678c:
    // 0x32678c: 0x8c65f164  lw          $a1, -0xE9C($v1)
    ctx->pc = 0x32678cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963556)));
label_326790:
    // 0x326790: 0x24846998  addiu       $a0, $a0, 0x6998
    ctx->pc = 0x326790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27032));
label_326794:
    // 0x326794: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x326794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_326798:
    // 0x326798: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x326798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_32679c:
    // 0x32679c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x32679cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3267a0:
    // 0x3267a0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x3267a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_3267a4:
    // 0x3267a4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x3267a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3267a8:
    // 0x3267a8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_3267ac:
    if (ctx->pc == 0x3267ACu) {
        ctx->pc = 0x3267B0u;
        goto label_3267b0;
    }
    ctx->pc = 0x3267A8u;
    {
        const bool branch_taken_0x3267a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3267a8) {
            ctx->pc = 0x3267B8u;
            goto label_3267b8;
        }
    }
    ctx->pc = 0x3267B0u;
label_3267b0:
    // 0x3267b0: 0x60f809  jalr        $v1
label_3267b4:
    if (ctx->pc == 0x3267B4u) {
        ctx->pc = 0x3267B8u;
        goto label_3267b8;
    }
    ctx->pc = 0x3267B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3267B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3267B0u, 0x3267B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3267B8u;
label_3267b8:
    // 0x3267b8: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x3267b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
label_3267bc:
    // 0x3267bc: 0xac60f164  sw          $zero, -0xE9C($v1)
    ctx->pc = 0x3267bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294963556), GPR_U32(ctx, 0));
label_3267c0:
    // 0x3267c0: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x3267c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
label_3267c4:
    // 0x3267c4: 0x8c64f170  lw          $a0, -0xE90($v1)
    ctx->pc = 0x3267c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963568)));
label_3267c8:
    // 0x3267c8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_3267cc:
    if (ctx->pc == 0x3267CCu) {
        ctx->pc = 0x3267D0u;
        goto label_3267d0;
    }
    ctx->pc = 0x3267C8u;
    {
        const bool branch_taken_0x3267c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3267c8) {
            ctx->pc = 0x3267E0u;
            goto label_3267e0;
        }
    }
    ctx->pc = 0x3267D0u;
label_3267d0:
    // 0x3267d0: 0xc06c180  jal         func_1B0600
label_3267d4:
    if (ctx->pc == 0x3267D4u) {
        ctx->pc = 0x3267D8u;
        goto label_3267d8;
    }
    ctx->pc = 0x3267D0u;
    SET_GPR_U32(ctx, 31, 0x3267D8u);
    ctx->pc = 0x1B0600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0600u, 0x3267D0u, 0x3267D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3267D8u;
label_3267d8:
    // 0x3267d8: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x3267d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
label_3267dc:
    // 0x3267dc: 0xac60f170  sw          $zero, -0xE90($v1)
    ctx->pc = 0x3267dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294963568), GPR_U32(ctx, 0));
label_3267e0:
    // 0x3267e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3267e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3267e4:
    // 0x3267e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3267e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_3267e8:
    // 0x3267e8: 0x3e00008  jr          $ra
label_3267ec:
    if (ctx->pc == 0x3267ECu) {
        ctx->pc = 0x3267ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3267E8u;
        // 0x3267ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3267F0u;
        goto label_fallthrough_0x3267e8;
    }
    ctx->pc = 0x3267E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3267ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3267E8u;
        // 0x3267ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3267E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3267e8:
    ctx->pc = 0x3267F0u;
}
