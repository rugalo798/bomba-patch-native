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

// Function: sub_002044B0
// Address: 0x2044b0 - 0x2049b0
void sub_002044B0_0x2044b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002044B0_0x2044b0");
#endif

    switch (ctx->pc) {
        case 0x204504u: goto label_204504;
        case 0x20452cu: goto label_20452c;
        case 0x20455cu: goto label_20455c;
        case 0x204580u: goto label_204580;
        case 0x204598u: goto label_204598;
        case 0x2045acu: goto label_2045ac;
        case 0x2045c4u: goto label_2045c4;
        case 0x2045d8u: goto label_2045d8;
        case 0x2045e0u: goto label_2045e0;
        case 0x2045f8u: goto label_2045f8;
        case 0x204644u: goto label_204644;
        case 0x204650u: goto label_204650;
        case 0x204658u: goto label_204658;
        case 0x20466cu: goto label_20466c;
        case 0x204688u: goto label_204688;
        case 0x2046a0u: goto label_2046a0;
        case 0x2046a8u: goto label_2046a8;
        case 0x2046d0u: goto label_2046d0;
        case 0x2046e0u: goto label_2046e0;
        case 0x204760u: goto label_204760;
        case 0x204810u: goto label_204810;
        case 0x20481cu: goto label_20481c;
        case 0x204824u: goto label_204824;
        case 0x204834u: goto label_204834;
        case 0x204840u: goto label_204840;
        case 0x204874u: goto label_204874;
        case 0x204880u: goto label_204880;
        case 0x204890u: goto label_204890;
        case 0x204898u: goto label_204898;
        case 0x2048a0u: goto label_2048a0;
        case 0x2048a8u: goto label_2048a8;
        case 0x2048b0u: goto label_2048b0;
        case 0x204930u: goto label_204930;
        case 0x20493cu: goto label_20493c;
        case 0x204944u: goto label_204944;
        case 0x20494cu: goto label_20494c;
        case 0x204974u: goto label_204974;
        case 0x204988u: goto label_204988;
        default: break;
    }

    ctx->pc = 0x2044b0u;

label_2044b0:
    // 0x2044b0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2044b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x2044b4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2044b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2044b8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2044b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2044bc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2044bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2044c0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2044c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2044c4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2044c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2044c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2044c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2044cc: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2044ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2044d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2044d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2044d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2044d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2044d8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2044d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2044dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2044dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2044e0: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x2044e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2044e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2044e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2044e8: 0xafa400d0  sw          $a0, 0xD0($sp)
    ctx->pc = 0x2044e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 4));
    // 0x2044ec: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x2044ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2044f0: 0xafa500cc  sw          $a1, 0xCC($sp)
    ctx->pc = 0x2044f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 5));
    // 0x2044f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2044f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2044f8: 0xa3a900cb  sb          $t1, 0xCB($sp)
    ctx->pc = 0x2044f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 203), (uint8_t)GPR_U32(ctx, 9));
    // 0x2044fc: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2044FCu;
    SET_GPR_U32(ctx, 31, 0x204504u);
    ctx->pc = 0x204500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2044FCu;
    // 0x204500: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2044FCu, 0x204504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204504u;
label_204504:
    // 0x204504: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x204504u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204508: 0x83a200cb  lb          $v0, 0xCB($sp)
    ctx->pc = 0x204508u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 203)));
    // 0x20450c: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x20450cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204510: 0x40102a  slt         $v0, $v0, $zero
    ctx->pc = 0x204510u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x204514: 0x12e00073  beqz        $s7, . + 4 + (0x73 << 2)
    ctx->pc = 0x204514u;
    {
        const bool branch_taken_0x204514 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x204518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204514u;
        // 0x204518: 0x7fa200a0  sq          $v0, 0xA0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204514) {
            ctx->pc = 0x2046E4u;
            goto label_2046e4;
        }
    }
    ctx->pc = 0x20451Cu;
    // 0x20451c: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x20451cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x204520: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x204520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x204524: 0xc053d10  jal         func_14F440
    ctx->pc = 0x204524u;
    SET_GPR_U32(ctx, 31, 0x20452Cu);
    ctx->pc = 0x204528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204524u;
    // 0x204528: 0x22880  sll         $a1, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x204524u, 0x20452Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20452Cu;
label_20452c:
    // 0x20452c: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x20452cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    // 0x204530: 0x8ee20000  lw          $v0, 0x0($s7)
    ctx->pc = 0x204530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x204534: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x204534u;
    {
        const bool branch_taken_0x204534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x204534) {
            ctx->pc = 0x2046D0u;
            goto label_2046d0;
        }
    }
    ctx->pc = 0x20453Cu;
    // 0x20453c: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x20453cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x204540: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x204540u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x204544: 0x1020003c  beqz        $at, . + 4 + (0x3C << 2)
    ctx->pc = 0x204544u;
    {
        const bool branch_taken_0x204544 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x204548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204544u;
        // 0x204548: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204544) {
            ctx->pc = 0x204638u;
            goto label_204638;
        }
    }
    ctx->pc = 0x20454Cu;
    // 0x20454c: 0x3211ffff  andi        $s1, $s0, 0xFFFF
    ctx->pc = 0x20454cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x204550: 0x3256ffff  andi        $s6, $s2, 0xFFFF
    ctx->pc = 0x204550u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x204554: 0x3270ffff  andi        $s0, $s3, 0xFFFF
    ctx->pc = 0x204554u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x204558: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x204558u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20455c:
    // 0x20455c: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x20455cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x204560: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x204560u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x204564: 0x12400037  beqz        $s2, . + 4 + (0x37 << 2)
    ctx->pc = 0x204564u;
    {
        const bool branch_taken_0x204564 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x204564) {
            ctx->pc = 0x204644u;
            goto label_204644;
        }
    }
    ctx->pc = 0x20456Cu;
    // 0x20456c: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x20456Cu;
    {
        const bool branch_taken_0x20456c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x20456c) {
            ctx->pc = 0x204580u;
            goto label_204580;
        }
    }
    ctx->pc = 0x204574u;
    // 0x204574: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x204574u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x204578: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x204578u;
    {
        const bool branch_taken_0x204578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x204578) {
            ctx->pc = 0x204644u;
            goto label_204644;
        }
    }
    ctx->pc = 0x204580u;
label_204580:
    // 0x204580: 0x83a200cb  lb          $v0, 0xCB($sp)
    ctx->pc = 0x204580u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 203)));
    // 0x204584: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x204584u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204588: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x204588u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x20458c: 0x29e3c  dsll32      $s3, $v0, 24
    ctx->pc = 0x20458cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 24));
    // 0x204590: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x204590u;
    {
        const bool branch_taken_0x204590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204590u;
        // 0x204594: 0x139e3f  dsra32      $s3, $s3, 24 (Delay Slot)
        SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204590) {
            ctx->pc = 0x204650u;
            goto label_204650;
        }
    }
    ctx->pc = 0x204598u;
label_204598:
    // 0x204598: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x204598u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x20459c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x20459Cu;
    {
        const bool branch_taken_0x20459c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20459c) {
            ctx->pc = 0x2045E0u;
            goto label_2045e0;
        }
    }
    ctx->pc = 0x2045A4u;
    // 0x2045a4: 0xc0747f4  jal         func_1D1FD0
    ctx->pc = 0x2045A4u;
    SET_GPR_U32(ctx, 31, 0x2045ACu);
    ctx->pc = 0x2045A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2045A4u;
    // 0x2045a8: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1FD0u, 0x2045A4u, 0x2045ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2045ACu;
label_2045ac:
    // 0x2045ac: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2045acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2045b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2045b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2045b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2045b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2045b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2045b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2045bc: 0xc0747f8  jal         func_1D1FE0
    ctx->pc = 0x2045BCu;
    SET_GPR_U32(ctx, 31, 0x2045C4u);
    ctx->pc = 0x2045C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2045BCu;
    // 0x2045c0: 0x24080014  addiu       $t0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1FE0u, 0x2045BCu, 0x2045C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2045C4u;
label_2045c4:
    // 0x2045c4: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x2045c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x2045c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2045c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2045cc: 0x7e1821  addu        $v1, $v1, $fp
    ctx->pc = 0x2045ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x2045d0: 0xc0747f4  jal         func_1D1FD0
    ctx->pc = 0x2045D0u;
    SET_GPR_U32(ctx, 31, 0x2045D8u);
    ctx->pc = 0x2045D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2045D0u;
    // 0x2045d4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1FD0u, 0x2045D0u, 0x2045D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2045D8u;
label_2045d8:
    // 0x2045d8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2045D8u;
    {
        const bool branch_taken_0x2045d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2045d8) {
            ctx->pc = 0x204608u;
            goto label_204608;
        }
    }
    ctx->pc = 0x2045E0u;
label_2045e0:
    // 0x2045e0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2045e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2045e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2045e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2045e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2045e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2045ec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2045ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2045f0: 0xc0747f8  jal         func_1D1FE0
    ctx->pc = 0x2045F0u;
    SET_GPR_U32(ctx, 31, 0x2045F8u);
    ctx->pc = 0x2045F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2045F0u;
    // 0x2045f4: 0x24080014  addiu       $t0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1FE0u, 0x2045F0u, 0x2045F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2045F8u;
label_2045f8:
    // 0x2045f8: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x2045f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x2045fc: 0x7e1821  addu        $v1, $v1, $fp
    ctx->pc = 0x2045fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x204600: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x204600u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x204604: 0x0  nop
    ctx->pc = 0x204604u;
    // NOP
label_204608:
    // 0x204608: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x204608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x20460c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x20460cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x204610: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x204610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x204614: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x204614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x204618: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x204618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x20461c: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x20461cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x204620: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x204620u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204624: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x204624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x204628: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x204628u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x20462c: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x20462Cu;
    {
        const bool branch_taken_0x20462c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20462Cu;
        // 0x204630: 0x27de0004  addiu       $fp, $fp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20462c) {
            ctx->pc = 0x20455Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20455c;
        }
    }
    ctx->pc = 0x204634u;
    // 0x204634: 0x0  nop
    ctx->pc = 0x204634u;
    // NOP
label_204638:
    // 0x204638: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x204638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x20463c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x20463Cu;
    {
        const bool branch_taken_0x20463c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20463Cu;
        // 0x204640: 0xaee20004  sw          $v0, 0x4($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20463c) {
            ctx->pc = 0x2046E4u;
            goto label_2046e4;
        }
    }
    ctx->pc = 0x204644u;
label_204644:
    // 0x204644: 0x3c12003b  lui         $s2, 0x3B
    ctx->pc = 0x204644u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)59 << 16));
    // 0x204648: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x204648u;
    {
        const bool branch_taken_0x204648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204648u;
        // 0x20464c: 0x26525f58  addiu       $s2, $s2, 0x5F58 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204648) {
            ctx->pc = 0x204580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204580;
        }
    }
    ctx->pc = 0x204650u;
label_204650:
    // 0x204650: 0xc0747f4  jal         func_1D1FD0
    ctx->pc = 0x204650u;
    SET_GPR_U32(ctx, 31, 0x204658u);
    ctx->pc = 0x204654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204650u;
    // 0x204654: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1FD0u, 0x204650u, 0x204658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204658u;
label_204658:
    // 0x204658: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x204658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20465c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x20465cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204660: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x204660u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204664: 0xc074874  jal         func_1D21D0
    ctx->pc = 0x204664u;
    SET_GPR_U32(ctx, 31, 0x20466Cu);
    ctx->pc = 0x204668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204664u;
    // 0x204668: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D21D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D21D0u, 0x204664u, 0x20466Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20466Cu;
label_20466c:
    // 0x20466c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20466cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204670: 0x94420014  lhu         $v0, 0x14($v0)
    ctx->pc = 0x204670u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x204674: 0x2c2082a  slt         $at, $s6, $v0
    ctx->pc = 0x204674u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x204678: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x204678u;
    {
        const bool branch_taken_0x204678 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x204678) {
            ctx->pc = 0x204688u;
            goto label_204688;
        }
    }
    ctx->pc = 0x204680u;
    // 0x204680: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x204680u;
    {
        const bool branch_taken_0x204680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204680u;
        // 0x204684: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204680) {
            ctx->pc = 0x204698u;
            goto label_204698;
        }
    }
    ctx->pc = 0x204688u;
label_204688:
    // 0x204688: 0x2682ffff  addiu       $v0, $s4, -0x1
    ctx->pc = 0x204688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x20468c: 0x2a63c  dsll32      $s4, $v0, 24
    ctx->pc = 0x20468cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 24));
    // 0x204690: 0x14a63f  dsra32      $s4, $s4, 24
    ctx->pc = 0x204690u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 24));
    // 0x204694: 0x0  nop
    ctx->pc = 0x204694u;
    // NOP
label_204698:
    // 0x204698: 0xc074b78  jal         func_1D2DE0
    ctx->pc = 0x204698u;
    SET_GPR_U32(ctx, 31, 0x2046A0u);
    ctx->pc = 0x1D2DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2DE0u, 0x204698u, 0x2046A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2046A0u;
label_2046a0:
    // 0x2046a0: 0xc0747f4  jal         func_1D1FD0
    ctx->pc = 0x2046A0u;
    SET_GPR_U32(ctx, 31, 0x2046A8u);
    ctx->pc = 0x2046A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2046A0u;
    // 0x2046a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1FD0u, 0x2046A0u, 0x2046A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2046A8u;
label_2046a8:
    // 0x2046a8: 0x14163c  dsll32      $v0, $s4, 24
    ctx->pc = 0x2046a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 24));
    // 0x2046ac: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x2046acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x2046b0: 0x2841fff6  slti        $at, $v0, -0xA
    ctx->pc = 0x2046b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x2046b4: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2046B4u;
    {
        const bool branch_taken_0x2046b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2046b4) {
            ctx->pc = 0x2046C0u;
            goto label_2046c0;
        }
    }
    ctx->pc = 0x2046BCu;
    // 0x2046bc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2046bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2046c0:
    // 0x2046c0: 0x1660ffe3  bnez        $s3, . + 4 + (-0x1D << 2)
    ctx->pc = 0x2046C0u;
    {
        const bool branch_taken_0x2046c0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x2046c0) {
            ctx->pc = 0x204650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204650;
        }
    }
    ctx->pc = 0x2046C8u;
    // 0x2046c8: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x2046C8u;
    {
        const bool branch_taken_0x2046c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2046c8) {
            ctx->pc = 0x204598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204598;
        }
    }
    ctx->pc = 0x2046D0u;
label_2046d0:
    // 0x2046d0: 0x12e00003  beqz        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x2046D0u;
    {
        const bool branch_taken_0x2046d0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x2046d0) {
            ctx->pc = 0x2046E0u;
            goto label_2046e0;
        }
    }
    ctx->pc = 0x2046D8u;
    // 0x2046d8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2046D8u;
    SET_GPR_U32(ctx, 31, 0x2046E0u);
    ctx->pc = 0x2046DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2046D8u;
    // 0x2046dc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2046D8u, 0x2046E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2046E0u;
label_2046e0:
    // 0x2046e0: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x2046e0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2046e4:
    // 0x2046e4: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x2046e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2046e8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2046e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2046ec: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2046ecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2046f0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2046f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2046f4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2046f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2046f8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2046f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2046fc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2046fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x204700: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x204700u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x204704: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x204704u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x204708: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x204708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20470c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20470cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204710: 0x3e00008  jr          $ra
    ctx->pc = 0x204710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204710u;
        // 0x204714: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204718u;
    // 0x204718: 0x0  nop
    ctx->pc = 0x204718u;
    // NOP
    // 0x20471c: 0x0  nop
    ctx->pc = 0x20471cu;
    // NOP
    // 0x204720: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x204720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x204724: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x204724u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x204728: 0x8c44b618  lw          $a0, -0x49E8($v0)
    ctx->pc = 0x204728u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x38B618u));
    // 0x20472c: 0x246374f0  addiu       $v1, $v1, 0x74F0
    ctx->pc = 0x20472cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29936));
    // 0x204730: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x204730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x204734: 0x8c45b61c  lw          $a1, -0x49E4($v0)
    ctx->pc = 0x204734u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x38B61Cu));
    // 0x204738: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x204738u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x20473c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x20473cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x204740: 0x808109c  j           func_204270
    ctx->pc = 0x204740u;
    ctx->pc = 0x204744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204740u;
    // 0x204744: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204270u;
    sub_00204270_0x204270(rdram, ctx, runtime); return;
    ctx->pc = 0x204748u;
    // 0x204748: 0x0  nop
    ctx->pc = 0x204748u;
    // NOP
    // 0x20474c: 0x0  nop
    ctx->pc = 0x20474cu;
    // NOP
    // 0x204750: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x204750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x204754: 0x8c447500  lw          $a0, 0x7500($v0)
    ctx->pc = 0x204754u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517500u));
    // 0x204758: 0x808109c  j           func_204270
    ctx->pc = 0x204758u;
    ctx->pc = 0x20475Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204758u;
    // 0x20475c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204270u;
    sub_00204270_0x204270(rdram, ctx, runtime); return;
    ctx->pc = 0x204760u;
label_204760:
    // 0x204760: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x204760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x204764: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x204764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x204768: 0x8c44b610  lw          $a0, -0x49F0($v0)
    ctx->pc = 0x204768u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x38B610u));
    // 0x20476c: 0x246374f0  addiu       $v1, $v1, 0x74F0
    ctx->pc = 0x20476cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29936));
    // 0x204770: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x204770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x204774: 0x8c45b614  lw          $a1, -0x49EC($v0)
    ctx->pc = 0x204774u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x38B614u));
    // 0x204778: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x204778u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x20477c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x20477cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x204780: 0x808109c  j           func_204270
    ctx->pc = 0x204780u;
    ctx->pc = 0x204784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204780u;
    // 0x204784: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204270u;
    sub_00204270_0x204270(rdram, ctx, runtime); return;
    ctx->pc = 0x204788u;
    // 0x204788: 0x0  nop
    ctx->pc = 0x204788u;
    // NOP
    // 0x20478c: 0x0  nop
    ctx->pc = 0x20478cu;
    // NOP
    // 0x204790: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x204790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x204794: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x204794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x204798: 0x8c44b608  lw          $a0, -0x49F8($v0)
    ctx->pc = 0x204798u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x38B608u));
    // 0x20479c: 0x246374f0  addiu       $v1, $v1, 0x74F0
    ctx->pc = 0x20479cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29936));
    // 0x2047a0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2047a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2047a4: 0x8c45b60c  lw          $a1, -0x49F4($v0)
    ctx->pc = 0x2047a4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x38B60Cu));
    // 0x2047a8: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2047a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2047ac: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2047acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2047b0: 0x808109c  j           func_204270
    ctx->pc = 0x2047B0u;
    ctx->pc = 0x2047B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2047B0u;
    // 0x2047b4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204270u;
    sub_00204270_0x204270(rdram, ctx, runtime); return;
    ctx->pc = 0x2047B8u;
    // 0x2047b8: 0x0  nop
    ctx->pc = 0x2047b8u;
    // NOP
    // 0x2047bc: 0x0  nop
    ctx->pc = 0x2047bcu;
    // NOP
    // 0x2047c0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2047c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2047c4: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x2047c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2047c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2047c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2047cc: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x2047ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2047d0: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x2047d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2047d4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2047d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2047d8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2047d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2047dc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2047dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2047e0: 0x8c4474fc  lw          $a0, 0x74FC($v0)
    ctx->pc = 0x2047e0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5174FCu));
    // 0x2047e4: 0x80810cc  j           func_204330
    ctx->pc = 0x2047E4u;
    ctx->pc = 0x2047E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2047E4u;
    // 0x2047e8: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204330u;
    sub_00204330_0x204330(rdram, ctx, runtime); return;
    ctx->pc = 0x2047ECu;
    // 0x2047ec: 0x0  nop
    ctx->pc = 0x2047ecu;
    // NOP
    // 0x2047f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2047f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2047f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2047f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2047f8: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2047F8u;
    {
        const bool branch_taken_0x2047f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2047FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2047F8u;
        // 0x2047fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2047f8) {
            ctx->pc = 0x204824u;
            goto label_204824;
        }
    }
    ctx->pc = 0x204800u;
    // 0x204800: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x204800u;
    {
        const bool branch_taken_0x204800 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x204800) {
            ctx->pc = 0x204804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x204800u;
            // 0x204804: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x204810u;
            goto label_204810;
        }
    }
    ctx->pc = 0x204808u;
    // 0x204808: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x204808u;
    {
        const bool branch_taken_0x204808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204808u;
        // 0x20480c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204808) {
            ctx->pc = 0x204834u;
            goto label_204834;
        }
    }
    ctx->pc = 0x204810u;
label_204810:
    // 0x204810: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x204810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x204814: 0xc08109c  jal         func_204270
    ctx->pc = 0x204814u;
    SET_GPR_U32(ctx, 31, 0x20481Cu);
    ctx->pc = 0x204818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204814u;
    // 0x204818: 0x8c4474f0  lw          $a0, 0x74F0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29936)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204270u, 0x204814u, 0x20481Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20481Cu;
label_20481c:
    // 0x20481c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20481Cu;
    {
        const bool branch_taken_0x20481c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20481Cu;
        // 0x204820: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20481c) {
            ctx->pc = 0x204838u;
            goto label_204838;
        }
    }
    ctx->pc = 0x204824u;
label_204824:
    // 0x204824: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x204824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204828: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x204828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20482c: 0xc08109c  jal         func_204270
    ctx->pc = 0x20482Cu;
    SET_GPR_U32(ctx, 31, 0x204834u);
    ctx->pc = 0x204830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20482Cu;
    // 0x204830: 0x8c4474f4  lw          $a0, 0x74F4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29940)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204270u, 0x20482Cu, 0x204834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204834u;
label_204834:
    // 0x204834: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x204834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_204838:
    // 0x204838: 0x3e00008  jr          $ra
    ctx->pc = 0x204838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20483Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204838u;
        // 0x20483c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204840u;
label_204840:
    // 0x204840: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x204840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x204844: 0x8086380  j           func_218E00
    ctx->pc = 0x204844u;
    ctx->pc = 0x204848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204844u;
    // 0x204848: 0x904415b4  lbu         $a0, 0x15B4($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5556)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E00u, 0x204844u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x20484Cu;
    // 0x20484c: 0x0  nop
    ctx->pc = 0x20484cu;
    // NOP
    // 0x204850: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x204850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x204854: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x204854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x204858: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x204858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20485c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20485cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x204860: 0x804317b5  lb          $v1, 0x17B5($v0)
    ctx->pc = 0x204860u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x5717B5u));
    // 0x204864: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x204864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x204868: 0x8c4474fc  lw          $a0, 0x74FC($v0)
    ctx->pc = 0x204868u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5174FCu));
    // 0x20486c: 0xc081104  jal         func_204410
    ctx->pc = 0x20486Cu;
    SET_GPR_U32(ctx, 31, 0x204874u);
    ctx->pc = 0x204870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20486Cu;
    // 0x204870: 0x3802b  sltu        $s0, $zero, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x204410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204410u, 0x20486Cu, 0x204874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204874u;
label_204874:
    // 0x204874: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x204874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x204878: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x204878u;
    {
        const bool branch_taken_0x204878 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204878u;
        // 0x20487c: 0xac6074fc  sw          $zero, 0x74FC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29948), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204878) {
            ctx->pc = 0x2048A0u;
            goto label_2048a0;
        }
    }
    ctx->pc = 0x204880u;
label_204880:
    // 0x204880: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x204880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x204884: 0x8c6374fc  lw          $v1, 0x74FC($v1)
    ctx->pc = 0x204884u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5174FCu));
    // 0x204888: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x204888u;
    {
        const bool branch_taken_0x204888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x204888) {
            ctx->pc = 0x2048B0u;
            goto label_2048b0;
        }
    }
    ctx->pc = 0x204890u;
label_204890:
    // 0x204890: 0x1600002a  bnez        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x204890u;
    {
        const bool branch_taken_0x204890 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x204890) {
            ctx->pc = 0x20493Cu;
            goto label_20493c;
        }
    }
    ctx->pc = 0x204898u;
label_204898:
    // 0x204898: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x204898u;
    {
        const bool branch_taken_0x204898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204898u;
        // 0x20489c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204898) {
            ctx->pc = 0x20494Cu;
            goto label_20494c;
        }
    }
    ctx->pc = 0x2048A0u;
label_2048a0:
    // 0x2048a0: 0xc0ae468  jal         func_2B91A0
    ctx->pc = 0x2048A0u;
    SET_GPR_U32(ctx, 31, 0x2048A8u);
    ctx->pc = 0x2B91A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B91A0u, 0x2048A0u, 0x2048A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2048A8u;
label_2048a8:
    // 0x2048a8: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2048A8u;
    {
        const bool branch_taken_0x2048a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2048a8) {
            ctx->pc = 0x204880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204880;
        }
    }
    ctx->pc = 0x2048B0u;
label_2048b0:
    // 0x2048b0: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x2048b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x2048b4: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x2048b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x2048b8: 0x2463c3c0  addiu       $v1, $v1, -0x3C40
    ctx->pc = 0x2048b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951872));
    // 0x2048bc: 0x2442c3ee  addiu       $v0, $v0, -0x3C12
    ctx->pc = 0x2048bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951918));
    // 0x2048c0: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x2048c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x2048c4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2048c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2048c8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x2048c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x2048cc: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x2048ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x2048d0: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x2048d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x2048d4: 0x2463c41c  addiu       $v1, $v1, -0x3BE4
    ctx->pc = 0x2048d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951964));
    // 0x2048d8: 0x2442c44a  addiu       $v0, $v0, -0x3BB6
    ctx->pc = 0x2048d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952010));
    // 0x2048dc: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x2048dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x2048e0: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x2048e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x2048e4: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x2048e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x2048e8: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x2048e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x2048ec: 0x2463c478  addiu       $v1, $v1, -0x3B88
    ctx->pc = 0x2048ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952056));
    // 0x2048f0: 0x2442c4a6  addiu       $v0, $v0, -0x3B5A
    ctx->pc = 0x2048f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952102));
    // 0x2048f4: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x2048f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x2048f8: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x2048f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x2048fc: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x2048fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x204900: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x204900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x204904: 0x2463c4d4  addiu       $v1, $v1, -0x3B2C
    ctx->pc = 0x204904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952148));
    // 0x204908: 0x2442c502  addiu       $v0, $v0, -0x3AFE
    ctx->pc = 0x204908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952194));
    // 0x20490c: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x20490cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x204910: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x204910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x204914: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x204914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x204918: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x204918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x20491c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x20491cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204920: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x204920u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204924: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x204924u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204928: 0xc08112c  jal         func_2044B0
    ctx->pc = 0x204928u;
    SET_GPR_U32(ctx, 31, 0x204930u);
    ctx->pc = 0x20492Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204928u;
    // 0x20492c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2044B0u;
    goto label_2044b0;
    ctx->pc = 0x204930u;
label_204930:
    // 0x204930: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x204930u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x204934: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x204934u;
    {
        const bool branch_taken_0x204934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204934u;
        // 0x204938: 0xac6274fc  sw          $v0, 0x74FC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29948), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204934) {
            ctx->pc = 0x204890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204890;
        }
    }
    ctx->pc = 0x20493Cu;
label_20493c:
    // 0x20493c: 0xc0ae46c  jal         func_2B91B0
    ctx->pc = 0x20493Cu;
    SET_GPR_U32(ctx, 31, 0x204944u);
    ctx->pc = 0x2B91B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B91B0u, 0x20493Cu, 0x204944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204944u;
label_204944:
    // 0x204944: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x204944u;
    {
        const bool branch_taken_0x204944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204944) {
            ctx->pc = 0x204898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204898;
        }
    }
    ctx->pc = 0x20494Cu;
label_20494c:
    // 0x20494c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20494cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204950: 0x3e00008  jr          $ra
    ctx->pc = 0x204950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204950u;
        // 0x204954: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204958u;
    // 0x204958: 0x0  nop
    ctx->pc = 0x204958u;
    // NOP
    // 0x20495c: 0x0  nop
    ctx->pc = 0x20495cu;
    // NOP
    // 0x204960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x204960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x204964: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x204964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x204968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x204968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20496c: 0xc0aed50  jal         func_2BB540
    ctx->pc = 0x20496Cu;
    SET_GPR_U32(ctx, 31, 0x204974u);
    ctx->pc = 0x204970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20496Cu;
    // 0x204970: 0x904415c6  lbu         $a0, 0x15C6($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5574)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB540u, 0x20496Cu, 0x204974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204974u;
label_204974:
    // 0x204974: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x204974u;
    {
        const bool branch_taken_0x204974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x204974) {
            ctx->pc = 0x204978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x204974u;
            // 0x204978: 0x3c04003a  lui         $a0, 0x3A (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x204980u;
            goto label_204980;
        }
    }
    ctx->pc = 0x20497Cu;
    // 0x20497c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x20497cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_204980:
    // 0x204980: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x204980u;
    SET_GPR_U32(ctx, 31, 0x204988u);
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x204980u, 0x204988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204988u;
label_204988:
    // 0x204988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x204988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20498c: 0x3e00008  jr          $ra
    ctx->pc = 0x20498Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20498Cu;
        // 0x204990: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20498Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204994u;
    // 0x204994: 0x0  nop
    ctx->pc = 0x204994u;
    // NOP
    // 0x204998: 0x0  nop
    ctx->pc = 0x204998u;
    // NOP
    // 0x20499c: 0x0  nop
    ctx->pc = 0x20499cu;
    // NOP
    // 0x2049a0: 0x8079bd8  j           func_1E6F60
    ctx->pc = 0x2049A0u;
    ctx->pc = 0x1E6F60u;
    sub_001E6F60_0x1e6f60(rdram, ctx, runtime); return;
    ctx->pc = 0x2049A8u;
    // 0x2049a8: 0x0  nop
    ctx->pc = 0x2049a8u;
    // NOP
    // 0x2049ac: 0x0  nop
    ctx->pc = 0x2049acu;
    // NOP
    ctx->pc = 0x2049b0u;
}
