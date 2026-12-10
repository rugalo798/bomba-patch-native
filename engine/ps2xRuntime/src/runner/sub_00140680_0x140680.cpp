#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00140680
// Address: 0x140680 - 0x140800
void sub_00140680_0x140680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140680_0x140680");
#endif

    switch (ctx->pc) {
        case 0x140680u: goto label_140680;
        case 0x140684u: goto label_140684;
        case 0x140688u: goto label_140688;
        case 0x14068cu: goto label_14068c;
        case 0x140690u: goto label_140690;
        case 0x140694u: goto label_140694;
        case 0x140698u: goto label_140698;
        case 0x14069cu: goto label_14069c;
        case 0x1406a0u: goto label_1406a0;
        case 0x1406a4u: goto label_1406a4;
        case 0x1406a8u: goto label_1406a8;
        case 0x1406acu: goto label_1406ac;
        case 0x1406b0u: goto label_1406b0;
        case 0x1406b4u: goto label_1406b4;
        case 0x1406b8u: goto label_1406b8;
        case 0x1406bcu: goto label_1406bc;
        case 0x1406c0u: goto label_1406c0;
        case 0x1406c4u: goto label_1406c4;
        case 0x1406c8u: goto label_1406c8;
        case 0x1406ccu: goto label_1406cc;
        case 0x1406d0u: goto label_1406d0;
        case 0x1406d4u: goto label_1406d4;
        case 0x1406d8u: goto label_1406d8;
        case 0x1406dcu: goto label_1406dc;
        case 0x1406e0u: goto label_1406e0;
        case 0x1406e4u: goto label_1406e4;
        case 0x1406e8u: goto label_1406e8;
        case 0x1406ecu: goto label_1406ec;
        case 0x1406f0u: goto label_1406f0;
        case 0x1406f4u: goto label_1406f4;
        case 0x1406f8u: goto label_1406f8;
        case 0x1406fcu: goto label_1406fc;
        case 0x140700u: goto label_140700;
        case 0x140704u: goto label_140704;
        case 0x140708u: goto label_140708;
        case 0x14070cu: goto label_14070c;
        case 0x140710u: goto label_140710;
        case 0x140714u: goto label_140714;
        case 0x140718u: goto label_140718;
        case 0x14071cu: goto label_14071c;
        case 0x140720u: goto label_140720;
        case 0x140724u: goto label_140724;
        case 0x140728u: goto label_140728;
        case 0x14072cu: goto label_14072c;
        case 0x140730u: goto label_140730;
        case 0x140734u: goto label_140734;
        case 0x140738u: goto label_140738;
        case 0x14073cu: goto label_14073c;
        case 0x140740u: goto label_140740;
        case 0x140744u: goto label_140744;
        case 0x140748u: goto label_140748;
        case 0x14074cu: goto label_14074c;
        case 0x140750u: goto label_140750;
        case 0x140754u: goto label_140754;
        case 0x140758u: goto label_140758;
        case 0x14075cu: goto label_14075c;
        case 0x140760u: goto label_140760;
        case 0x140764u: goto label_140764;
        case 0x140768u: goto label_140768;
        case 0x14076cu: goto label_14076c;
        case 0x140770u: goto label_140770;
        case 0x140774u: goto label_140774;
        case 0x140778u: goto label_140778;
        case 0x14077cu: goto label_14077c;
        case 0x140780u: goto label_140780;
        case 0x140784u: goto label_140784;
        case 0x140788u: goto label_140788;
        case 0x14078cu: goto label_14078c;
        case 0x140790u: goto label_140790;
        case 0x140794u: goto label_140794;
        case 0x140798u: goto label_140798;
        case 0x14079cu: goto label_14079c;
        case 0x1407a0u: goto label_1407a0;
        case 0x1407a4u: goto label_1407a4;
        case 0x1407a8u: goto label_1407a8;
        case 0x1407acu: goto label_1407ac;
        case 0x1407b0u: goto label_1407b0;
        case 0x1407b4u: goto label_1407b4;
        case 0x1407b8u: goto label_1407b8;
        case 0x1407bcu: goto label_1407bc;
        case 0x1407c0u: goto label_1407c0;
        case 0x1407c4u: goto label_1407c4;
        case 0x1407c8u: goto label_1407c8;
        case 0x1407ccu: goto label_1407cc;
        case 0x1407d0u: goto label_1407d0;
        case 0x1407d4u: goto label_1407d4;
        case 0x1407d8u: goto label_1407d8;
        case 0x1407dcu: goto label_1407dc;
        case 0x1407e0u: goto label_1407e0;
        case 0x1407e4u: goto label_1407e4;
        case 0x1407e8u: goto label_1407e8;
        case 0x1407ecu: goto label_1407ec;
        case 0x1407f0u: goto label_1407f0;
        case 0x1407f4u: goto label_1407f4;
        case 0x1407f8u: goto label_1407f8;
        case 0x1407fcu: goto label_1407fc;
        default: break;
    }

    ctx->pc = 0x140680u;

label_140680:
    // 0x140680: 0x27bdffd0  addiu       $sp, $sp, -0x30
    if (std::getenv("PS2X_DMAQ_LOG")) {
        const uint32_t q = GPR_U32(ctx, 4);
        const uint32_t n = q ? READ32(q) : 0u;
        std::fprintf(stderr, "[dmaq] sm q=0x%x node=0x%x state=%u ch=%u mode=%u tag=0x%x flag=%u\n",
                     q, n, n ? READ8(n + 4u) : 0u, n ? READ8(n + 5u) : 0u, n ? READ8(n + 6u) : 0u,
                     n ? READ32(n + 8u) : 0u, n ? READ8(n + 7u) : 0u);
    }
    ctx->pc = 0x140680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_140684:
    // 0x140684: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x140684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_140688:
    // 0x140688: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x140688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_14068c:
    // 0x14068c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14068cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_140690:
    // 0x140690: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x140690u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_140694:
    // 0x140694: 0x12000054  beqz        $s0, . + 4 + (0x54 << 2)
label_140698:
    if (ctx->pc == 0x140698u) {
        ctx->pc = 0x140698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140694u;
        // 0x140698: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14069Cu;
        goto label_14069c;
    }
    ctx->pc = 0x140694u;
    {
        const bool branch_taken_0x140694 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x140698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140694u;
        // 0x140698: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140694) {
            ctx->pc = 0x1407E8u;
            goto label_1407e8;
        }
    }
    ctx->pc = 0x14069Cu;
label_14069c:
    // 0x14069c: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x14069cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_1406a0:
    // 0x1406a0: 0x2c610007  sltiu       $at, $v1, 0x7
    ctx->pc = 0x1406a0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_1406a4:
    // 0x1406a4: 0x10200042  beqz        $at, . + 4 + (0x42 << 2)
label_1406a8:
    if (ctx->pc == 0x1406A8u) {
        ctx->pc = 0x1406ACu;
        goto label_1406ac;
    }
    ctx->pc = 0x1406A4u;
    {
        const bool branch_taken_0x1406a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1406a4) {
            ctx->pc = 0x1407B0u;
            goto label_1407b0;
        }
    }
    ctx->pc = 0x1406ACu;
label_1406ac:
    // 0x1406ac: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1406acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1406b0:
    // 0x1406b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1406b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1406b4:
    // 0x1406b4: 0x24848af0  addiu       $a0, $a0, -0x7510
    ctx->pc = 0x1406b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937328));
label_1406b8:
    // 0x1406b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1406b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1406bc:
    // 0x1406bc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1406bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1406c0:
    // 0x1406c0: 0x600008  jr          $v1
label_1406c4:
    if (ctx->pc == 0x1406C4u) {
        ctx->pc = 0x1406C8u;
        goto label_1406c8;
    }
    ctx->pc = 0x1406C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1406C8u: goto label_1406c8;
            case 0x140718u: goto label_140718;
            case 0x140720u: goto label_140720;
            case 0x140768u: goto label_140768;
            case 0x14077Cu: goto label_14077c;
            case 0x140798u: goto label_140798;
            case 0x1407B0u: goto label_1407b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1406C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1406C8u;
label_1406c8:
    // 0x1406c8: 0x92060005  lbu         $a2, 0x5($s0)
    if (std::getenv("PS2X_DMAQ_LOG")) {
        const uint32_t n = GPR_U32(ctx, 16);
        std::fprintf(stderr, "[dmaq] send node=0x%x ch=%u tte=%u tag=0x%x\n",
                     n, READ8(n + 5u), READ8(n + 6u), READ32(n + 8u));
    }
    ctx->pc = 0x1406c8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
label_1406cc:
    // 0x1406cc: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x1406ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
label_1406d0:
    // 0x1406d0: 0x92030006  lbu         $v1, 0x6($s0)
    ctx->pc = 0x1406d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
label_1406d4:
    // 0x1406d4: 0x24840a00  addiu       $a0, $a0, 0xA00
    ctx->pc = 0x1406d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2560));
label_1406d8:
    // 0x1406d8: 0x2402ffbf  addiu       $v0, $zero, -0x41
    ctx->pc = 0x1406d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
label_1406dc:
    // 0x1406dc: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x1406dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_1406e0:
    // 0x1406e0: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1406e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_1406e4:
    // 0x1406e4: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1406e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1406e8:
    // 0x1406e8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1406e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1406ec:
    // 0x1406ec: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1406ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_1406f0:
    // 0x1406f0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1406f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1406f4:
    // 0x1406f4: 0x8c842008  lw          $a0, 0x2008($a0)
    ctx->pc = 0x1406f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8200)));
label_1406f8:
    // 0x1406f8: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x1406f8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_1406fc:
    // 0x1406fc: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x1406fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
label_140700:
    // 0x140700: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x140700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_140704:
    // 0x140704: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x140704u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_140708:
    // 0x140708: 0xc04088a  jal         func_102228
label_14070c:
    if (ctx->pc == 0x14070Cu) {
        ctx->pc = 0x14070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140708u;
        // 0x14070c: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140710u;
        goto label_140710;
    }
    ctx->pc = 0x140708u;
    SET_GPR_U32(ctx, 31, 0x140710u);
    ctx->pc = 0x14070Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140708u;
    // 0x14070c: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102228u, 0x140708u, 0x140710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140710u;
label_140710:
    // 0x140710: 0x10000035  b           . + 4 + (0x35 << 2)
label_140714:
    if (ctx->pc == 0x140714u) {
        ctx->pc = 0x140718u;
        goto label_140718;
    }
    ctx->pc = 0x140710u;
    {
        const bool branch_taken_0x140710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140710) {
            ctx->pc = 0x1407E8u;
            goto label_1407e8;
        }
    }
    ctx->pc = 0x140718u;
label_140718:
    // 0x140718: 0x10000033  b           . + 4 + (0x33 << 2)
label_14071c:
    if (ctx->pc == 0x14071Cu) {
        ctx->pc = 0x140720u;
        goto label_140720;
    }
    ctx->pc = 0x140718u;
    {
        const bool branch_taken_0x140718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140718) {
            ctx->pc = 0x1407E8u;
            goto label_1407e8;
        }
    }
    ctx->pc = 0x140720u;
label_140720:
    // 0x140720: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x140720u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_140724:
    // 0x140724: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x140724u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
label_140728:
    // 0x140728: 0x24630a00  addiu       $v1, $v1, 0xA00
    ctx->pc = 0x140728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2560));
label_14072c:
    // 0x14072c: 0x90c50005  lbu         $a1, 0x5($a2)
    ctx->pc = 0x14072cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
label_140730:
    // 0x140730: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x140730u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_140734:
    // 0x140734: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x140734u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
label_140738:
    // 0x140738: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x140738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_14073c:
    // 0x14073c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x14073cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_140740:
    // 0x140740: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_140744:
    // 0x140744: 0x24642000  addiu       $a0, $v1, 0x2000
    ctx->pc = 0x140744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8192));
label_140748:
    // 0x140748: 0x8c632000  lw          $v1, 0x2000($v1)
    ctx->pc = 0x140748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8192)));
label_14074c:
    // 0x14074c: 0x14c30018  bne         $a2, $v1, . + 4 + (0x18 << 2)
label_140750:
    if (ctx->pc == 0x140750u) {
        ctx->pc = 0x140754u;
        goto label_140754;
    }
    ctx->pc = 0x14074Cu;
    {
        const bool branch_taken_0x14074c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x14074c) {
            ctx->pc = 0x1407B0u;
            goto label_1407b0;
        }
    }
    ctx->pc = 0x140754u;
label_140754:
    // 0x140754: 0xc0501a0  jal         func_140680
label_140758:
    if (ctx->pc == 0x140758u) {
        ctx->pc = 0x14075Cu;
        goto label_14075c;
    }
    ctx->pc = 0x140754u;
    SET_GPR_U32(ctx, 31, 0x14075Cu);
    ctx->pc = 0x140680u;
    goto label_140680;
    ctx->pc = 0x14075Cu;
label_14075c:
    // 0x14075c: 0x10000014  b           . + 4 + (0x14 << 2)
label_140760:
    if (ctx->pc == 0x140760u) {
        ctx->pc = 0x140764u;
        goto label_140764;
    }
    ctx->pc = 0x14075Cu;
    {
        const bool branch_taken_0x14075c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14075c) {
            ctx->pc = 0x1407B0u;
            goto label_1407b0;
        }
    }
    ctx->pc = 0x140764u;
label_140764:
    // 0x140764: 0x0  nop
    ctx->pc = 0x140764u;
    // NOP
label_140768:
    // 0x140768: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x140768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_14076c:
    // 0x14076c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
label_140770:
    if (ctx->pc == 0x140770u) {
        ctx->pc = 0x140774u;
        goto label_140774;
    }
    ctx->pc = 0x14076Cu;
    {
        const bool branch_taken_0x14076c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x14076c) {
            ctx->pc = 0x1407B0u;
            goto label_1407b0;
        }
    }
    ctx->pc = 0x140774u;
label_140774:
    // 0x140774: 0x1000001c  b           . + 4 + (0x1C << 2)
label_140778:
    if (ctx->pc == 0x140778u) {
        ctx->pc = 0x14077Cu;
        goto label_14077c;
    }
    ctx->pc = 0x140774u;
    {
        const bool branch_taken_0x140774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140774) {
            ctx->pc = 0x1407E8u;
            goto label_1407e8;
        }
    }
    ctx->pc = 0x14077Cu;
label_14077c:
    // 0x14077c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x14077cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_140780:
    // 0x140780: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
label_140784:
    if (ctx->pc == 0x140784u) {
        ctx->pc = 0x140788u;
        goto label_140788;
    }
    ctx->pc = 0x140780u;
    {
        const bool branch_taken_0x140780 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x140780) {
            ctx->pc = 0x1407B0u;
            goto label_1407b0;
        }
    }
    ctx->pc = 0x140788u;
label_140788:
    // 0x140788: 0x60f809  jalr        $v1
label_14078c:
    if (ctx->pc == 0x14078Cu) {
        ctx->pc = 0x14078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140788u;
        // 0x14078c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140790u;
        goto label_140790;
    }
    ctx->pc = 0x140788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x140790u);
        ctx->pc = 0x14078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140788u;
        // 0x14078c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140788u, 0x140790u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x140790u;
label_140790:
    // 0x140790: 0x10000007  b           . + 4 + (0x7 << 2)
label_140794:
    if (ctx->pc == 0x140794u) {
        ctx->pc = 0x140798u;
        goto label_140798;
    }
    ctx->pc = 0x140790u;
    {
        const bool branch_taken_0x140790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140790) {
            ctx->pc = 0x1407B0u;
            goto label_1407b0;
        }
    }
    ctx->pc = 0x140798u;
label_140798:
    // 0x140798: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x140798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_14079c:
    // 0x14079c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_1407a0:
    if (ctx->pc == 0x1407A0u) {
        ctx->pc = 0x1407A4u;
        goto label_1407a4;
    }
    ctx->pc = 0x14079Cu;
    {
        const bool branch_taken_0x14079c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x14079c) {
            ctx->pc = 0x1407B0u;
            goto label_1407b0;
        }
    }
    ctx->pc = 0x1407A4u;
label_1407a4:
    // 0x1407a4: 0x60f809  jalr        $v1
label_1407a8:
    if (ctx->pc == 0x1407A8u) {
        ctx->pc = 0x1407A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1407A4u;
        // 0x1407a8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1407ACu;
        goto label_1407ac;
    }
    ctx->pc = 0x1407A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1407ACu);
        ctx->pc = 0x1407A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1407A4u;
        // 0x1407a8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1407A4u, 0x1407ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1407ACu;
label_1407ac:
    // 0x1407ac: 0x0  nop
    ctx->pc = 0x1407acu;
    // NOP
label_1407b0:
    // 0x1407b0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1407b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1407b4:
    // 0x1407b4: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x1407b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_1407b8:
    // 0x1407b8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1407b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1407bc:
    // 0x1407bc: 0x50600002  beql        $v1, $zero, . + 4 + (0x2 << 2)
label_1407c0:
    if (ctx->pc == 0x1407C0u) {
        ctx->pc = 0x1407C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1407BCu;
        // 0x1407c0: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1407C4u;
        goto label_1407c4;
    }
    ctx->pc = 0x1407BCu;
    {
        const bool branch_taken_0x1407bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1407bc) {
            ctx->pc = 0x1407C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1407BCu;
            // 0x1407c0: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1407C8u;
            goto label_1407c8;
        }
    }
    ctx->pc = 0x1407C4u;
label_1407c4:
    // 0x1407c4: 0x0  nop
    ctx->pc = 0x1407c4u;
    // NOP
label_1407c8:
    // 0x1407c8: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1407c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
label_1407cc:
    // 0x1407cc: 0x8c642aa8  lw          $a0, 0x2AA8($v1)
    ctx->pc = 0x1407ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 10920)));
label_1407d0:
    // 0x1407d0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1407d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
label_1407d4:
    // 0x1407d4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x1407d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_1407d8:
    // 0x1407d8: 0xac702aa8  sw          $s0, 0x2AA8($v1)
    ctx->pc = 0x1407d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 10920), GPR_U32(ctx, 16));
label_1407dc:
    // 0x1407dc: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x1407dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1407e0:
    // 0x1407e0: 0x1600ffae  bnez        $s0, . + 4 + (-0x52 << 2)
label_1407e4:
    if (ctx->pc == 0x1407E4u) {
        ctx->pc = 0x1407E8u;
        goto label_1407e8;
    }
    ctx->pc = 0x1407E0u;
    {
        const bool branch_taken_0x1407e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1407e0) {
            ctx->pc = 0x14069Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14069c;
        }
    }
    ctx->pc = 0x1407E8u;
label_1407e8:
    // 0x1407e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1407e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1407ec:
    // 0x1407ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1407ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1407f0:
    // 0x1407f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1407f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1407f4:
    // 0x1407f4: 0x3e00008  jr          $ra
label_1407f8:
    if (ctx->pc == 0x1407F8u) {
        ctx->pc = 0x1407F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1407F4u;
        // 0x1407f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1407FCu;
        goto label_1407fc;
    }
    ctx->pc = 0x1407F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1407F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1407F4u;
        // 0x1407f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1407F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1407FCu;
label_1407fc:
    // 0x1407fc: 0x0  nop
    ctx->pc = 0x1407fcu;
    // NOP
    ctx->pc = 0x140800u;
}
