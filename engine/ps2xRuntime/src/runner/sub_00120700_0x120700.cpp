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

// Function: sub_00120700
// Address: 0x120700 - 0x1208d0
void sub_00120700_0x120700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120700_0x120700");
#endif

    switch (ctx->pc) {
        case 0x120710u: goto label_120710;
        case 0x120718u: goto label_120718;
        case 0x120730u: goto label_120730;
        case 0x120738u: goto label_120738;
        case 0x120740u: goto label_120740;
        case 0x120748u: goto label_120748;
        case 0x120750u: goto label_120750;
        case 0x120764u: goto label_120764;
        case 0x120778u: goto label_120778;
        case 0x12078cu: goto label_12078c;
        case 0x1207a0u: goto label_1207a0;
        case 0x1207bcu: goto label_1207bc;
        case 0x1207d4u: goto label_1207d4;
        case 0x1207ecu: goto label_1207ec;
        case 0x120804u: goto label_120804;
        case 0x12080cu: goto label_12080c;
        case 0x120814u: goto label_120814;
        case 0x12081cu: goto label_12081c;
        case 0x120824u: goto label_120824;
        case 0x12082cu: goto label_12082c;
        case 0x120834u: goto label_120834;
        case 0x12083cu: goto label_12083c;
        case 0x120844u: goto label_120844;
        case 0x12084cu: goto label_12084c;
        case 0x120854u: goto label_120854;
        case 0x120868u: goto label_120868;
        case 0x120888u: goto label_120888;
        case 0x120890u: goto label_120890;
        case 0x12089cu: goto label_12089c;
        case 0x1208acu: goto label_1208ac;
        case 0x1208b4u: goto label_1208b4;
        default: break;
    }

    ctx->pc = 0x120700u;

    // 0x120700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x120700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x120704: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x120704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x120708: 0xc049458  jal         func_125160
    ctx->pc = 0x120708u;
    SET_GPR_U32(ctx, 31, 0x120710u);
    ctx->pc = 0x12070Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120708u;
    // 0x12070c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125160u, 0x120708u, 0x120710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120710u;
label_120710:
    // 0x120710: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x120710u;
    SET_GPR_U32(ctx, 31, 0x120718u);
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x120710u, 0x120718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120718u;
label_120718:
    // 0x120718: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x120718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12071c: 0x50430002  beql        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x12071Cu;
    {
        const bool branch_taken_0x12071c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x12071c) {
            ctx->pc = 0x120720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12071Cu;
            // 0x120720: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120728u;
            goto label_120728;
        }
    }
    ctx->pc = 0x120724u;
    // 0x120724: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x120724u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_120728:
    // 0x120728: 0xc04eddc  jal         func_13B770
    ctx->pc = 0x120728u;
    SET_GPR_U32(ctx, 31, 0x120730u);
    ctx->pc = 0x12072Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120728u;
    // 0x12072c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B770u, 0x120728u, 0x120730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120730u;
label_120730:
    // 0x120730: 0xc04e5c4  jal         func_139710
    ctx->pc = 0x120730u;
    SET_GPR_U32(ctx, 31, 0x120738u);
    ctx->pc = 0x139710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139710u, 0x120730u, 0x120738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120738u;
label_120738:
    // 0x120738: 0xc04845c  jal         func_121170
    ctx->pc = 0x120738u;
    SET_GPR_U32(ctx, 31, 0x120740u);
    ctx->pc = 0x121170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121170u, 0x120738u, 0x120740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120740u;
label_120740:
    // 0x120740: 0xc0484e4  jal         func_121390
    ctx->pc = 0x120740u;
    SET_GPR_U32(ctx, 31, 0x120748u);
    ctx->pc = 0x121390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121390u, 0x120740u, 0x120748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120748u;
label_120748:
    // 0x120748: 0xc0484fc  jal         func_1213F0
    ctx->pc = 0x120748u;
    SET_GPR_U32(ctx, 31, 0x120750u);
    ctx->pc = 0x1213F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1213F0u, 0x120748u, 0x120750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120750u;
label_120750:
    // 0x120750: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x120750u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x120754: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x120754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120758: 0x2484a500  addiu       $a0, $a0, -0x5B00
    ctx->pc = 0x120758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944000));
    // 0x12075c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x12075Cu;
    SET_GPR_U32(ctx, 31, 0x120764u);
    ctx->pc = 0x120760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12075Cu;
    // 0x120760: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x12075Cu, 0x120764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120764u;
label_120764:
    // 0x120764: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x120764u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x120768: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x120768u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12076c: 0x24847500  addiu       $a0, $a0, 0x7500
    ctx->pc = 0x12076cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29952));
    // 0x120770: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x120770u;
    SET_GPR_U32(ctx, 31, 0x120778u);
    ctx->pc = 0x120774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120770u;
    // 0x120774: 0x24063000  addiu       $a2, $zero, 0x3000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x120770u, 0x120778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120778u;
label_120778:
    // 0x120778: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x120778u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x12077c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12077cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120780: 0x24847300  addiu       $a0, $a0, 0x7300
    ctx->pc = 0x120780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29440));
    // 0x120784: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x120784u;
    SET_GPR_U32(ctx, 31, 0x12078Cu);
    ctx->pc = 0x120788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120784u;
    // 0x120788: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x120784u, 0x12078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12078Cu;
label_12078c:
    // 0x12078c: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x12078cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x120790: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x120790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120794: 0x248472f0  addiu       $a0, $a0, 0x72F0
    ctx->pc = 0x120794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29424));
    // 0x120798: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x120798u;
    SET_GPR_U32(ctx, 31, 0x1207A0u);
    ctx->pc = 0x12079Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120798u;
    // 0x12079c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x120798u, 0x1207A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1207A0u;
label_1207a0:
    // 0x1207a0: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x1207a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x1207a4: 0x3c07003e  lui         $a3, 0x3E
    ctx->pc = 0x1207a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)62 << 16));
    // 0x1207a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1207a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1207ac: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1207acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1207b0: 0x24c6a500  addiu       $a2, $a2, -0x5B00
    ctx->pc = 0x1207b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944000));
    // 0x1207b4: 0xc048474  jal         func_1211D0
    ctx->pc = 0x1207B4u;
    SET_GPR_U32(ctx, 31, 0x1207BCu);
    ctx->pc = 0x1207B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1207B4u;
    // 0x1207b8: 0x24e7a508  addiu       $a3, $a3, -0x5AF8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294944008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1211D0u, 0x1207B4u, 0x1207BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1207BCu;
label_1207bc:
    // 0x1207bc: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x1207bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x1207c0: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x1207c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x1207c4: 0x24847500  addiu       $a0, $a0, 0x7500
    ctx->pc = 0x1207c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29952));
    // 0x1207c8: 0x24a58d00  addiu       $a1, $a1, -0x7300
    ctx->pc = 0x1207c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937856));
    // 0x1207cc: 0xc04846c  jal         func_1211B0
    ctx->pc = 0x1207CCu;
    SET_GPR_U32(ctx, 31, 0x1207D4u);
    ctx->pc = 0x1207D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1207CCu;
    // 0x1207d0: 0x24061800  addiu       $a2, $zero, 0x1800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1211B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1211B0u, 0x1207CCu, 0x1207D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1207D4u;
label_1207d4:
    // 0x1207d4: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x1207d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x1207d8: 0x3c05003d  lui         $a1, 0x3D
    ctx->pc = 0x1207d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)61 << 16));
    // 0x1207dc: 0x24847300  addiu       $a0, $a0, 0x7300
    ctx->pc = 0x1207dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29440));
    // 0x1207e0: 0x24a57400  addiu       $a1, $a1, 0x7400
    ctx->pc = 0x1207e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29696));
    // 0x1207e4: 0xc0484f4  jal         func_1213D0
    ctx->pc = 0x1207E4u;
    SET_GPR_U32(ctx, 31, 0x1207ECu);
    ctx->pc = 0x1207E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1207E4u;
    // 0x1207e8: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1213D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1213D0u, 0x1207E4u, 0x1207ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1207ECu;
label_1207ec:
    // 0x1207ec: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x1207ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x1207f0: 0x3c05003d  lui         $a1, 0x3D
    ctx->pc = 0x1207f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)61 << 16));
    // 0x1207f4: 0x248472f0  addiu       $a0, $a0, 0x72F0
    ctx->pc = 0x1207f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29424));
    // 0x1207f8: 0x24a572f8  addiu       $a1, $a1, 0x72F8
    ctx->pc = 0x1207f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29432));
    // 0x1207fc: 0xc048508  jal         func_121420
    ctx->pc = 0x1207FCu;
    SET_GPR_U32(ctx, 31, 0x120804u);
    ctx->pc = 0x120800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1207FCu;
    // 0x120800: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121420u, 0x1207FCu, 0x120804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120804u;
label_120804:
    // 0x120804: 0xc043584  jal         func_10D610
    ctx->pc = 0x120804u;
    SET_GPR_U32(ctx, 31, 0x12080Cu);
    ctx->pc = 0x10D610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D610u, 0x120804u, 0x12080Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12080Cu;
label_12080c:
    // 0x12080c: 0xc04e5d8  jal         func_139760
    ctx->pc = 0x12080Cu;
    SET_GPR_U32(ctx, 31, 0x120814u);
    ctx->pc = 0x120810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12080Cu;
    // 0x120810: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139760u, 0x12080Cu, 0x120814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120814u;
label_120814:
    // 0x120814: 0xc04e5e4  jal         func_139790
    ctx->pc = 0x120814u;
    SET_GPR_U32(ctx, 31, 0x12081Cu);
    ctx->pc = 0x120818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120814u;
    // 0x120818: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139790u, 0x120814u, 0x12081Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12081Cu;
label_12081c:
    // 0x12081c: 0xc04b410  jal         func_12D040
    ctx->pc = 0x12081Cu;
    SET_GPR_U32(ctx, 31, 0x120824u);
    ctx->pc = 0x12D040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D040u, 0x12081Cu, 0x120824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120824u;
label_120824:
    // 0x120824: 0xc049924  jal         func_126490
    ctx->pc = 0x120824u;
    SET_GPR_U32(ctx, 31, 0x12082Cu);
    ctx->pc = 0x120828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120824u;
    // 0x120828: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126490u, 0x120824u, 0x12082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12082Cu;
label_12082c:
    // 0x12082c: 0xc050390  jal         func_140E40
    ctx->pc = 0x12082Cu;
    SET_GPR_U32(ctx, 31, 0x120834u);
    ctx->pc = 0x140E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140E40u, 0x12082Cu, 0x120834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120834u;
label_120834:
    // 0x120834: 0xc04d300  jal         func_134C00
    ctx->pc = 0x120834u;
    SET_GPR_U32(ctx, 31, 0x12083Cu);
    ctx->pc = 0x134C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134C00u, 0x120834u, 0x12083Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12083Cu;
label_12083c:
    // 0x12083c: 0xc05009c  jal         func_140270
    ctx->pc = 0x12083Cu;
    SET_GPR_U32(ctx, 31, 0x120844u);
    ctx->pc = 0x140270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140270u, 0x12083Cu, 0x120844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120844u;
label_120844:
    // 0x120844: 0xc04f20c  jal         func_13C830
    ctx->pc = 0x120844u;
    SET_GPR_U32(ctx, 31, 0x12084Cu);
    ctx->pc = 0x13C830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C830u, 0x120844u, 0x12084Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12084Cu;
label_12084c:
    // 0x12084c: 0xc04b784  jal         func_12DE10
    ctx->pc = 0x12084Cu;
    SET_GPR_U32(ctx, 31, 0x120854u);
    ctx->pc = 0x12DE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DE10u, 0x12084Cu, 0x120854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120854u;
label_120854:
    // 0x120854: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x120854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x120858: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x120858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x12085c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x12085cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x120860: 0xc0494c4  jal         func_125310
    ctx->pc = 0x120860u;
    SET_GPR_U32(ctx, 31, 0x120868u);
    ctx->pc = 0x125310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125310u, 0x120860u, 0x120868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120868u;
label_120868:
    // 0x120868: 0x3c03461c  lui         $v1, 0x461C
    ctx->pc = 0x120868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17948 << 16));
    // 0x12086c: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x12086cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x120870: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x120870u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x120874: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x120874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x120878: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x120878u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x12087c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x12087cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x120880: 0xc049524  jal         func_125490
    ctx->pc = 0x120880u;
    SET_GPR_U32(ctx, 31, 0x120888u);
    ctx->pc = 0x125490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125490u, 0x120880u, 0x120888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120888u;
label_120888:
    // 0x120888: 0xc04ee70  jal         func_13B9C0
    ctx->pc = 0x120888u;
    SET_GPR_U32(ctx, 31, 0x120890u);
    ctx->pc = 0x13B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9C0u, 0x120888u, 0x120890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120890u;
label_120890:
    // 0x120890: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x120890u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x120894: 0xc04ee6c  jal         func_13B9B0
    ctx->pc = 0x120894u;
    SET_GPR_U32(ctx, 31, 0x12089Cu);
    ctx->pc = 0x120898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120894u;
    // 0x120898: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9B0u, 0x120894u, 0x12089Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12089Cu;
label_12089c:
    // 0x12089c: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x12089cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1208a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1208a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1208a4: 0xc0494a8  jal         func_1252A0
    ctx->pc = 0x1208A4u;
    SET_GPR_U32(ctx, 31, 0x1208ACu);
    ctx->pc = 0x1208A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1208A4u;
    // 0x1208a8: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1252A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1252A0u, 0x1208A4u, 0x1208ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1208ACu;
label_1208ac:
    // 0x1208ac: 0xc04a48c  jal         func_129230
    ctx->pc = 0x1208ACu;
    SET_GPR_U32(ctx, 31, 0x1208B4u);
    ctx->pc = 0x129230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129230u, 0x1208ACu, 0x1208B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1208B4u;
label_1208b4:
    // 0x1208b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1208b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1208b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1208b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1208bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1208BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1208C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1208BCu;
        // 0x1208c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1208BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1208C4u;
    // 0x1208c4: 0x0  nop
    ctx->pc = 0x1208c4u;
    // NOP
    // 0x1208c8: 0x0  nop
    ctx->pc = 0x1208c8u;
    // NOP
    // 0x1208cc: 0x0  nop
    ctx->pc = 0x1208ccu;
    // NOP
    ctx->pc = 0x1208d0u;
}
