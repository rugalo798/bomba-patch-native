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

// Function: sub_002354F0
// Address: 0x2354f0 - 0x235a60
void sub_002354F0_0x2354f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002354F0_0x2354f0");
#endif

    switch (ctx->pc) {
        case 0x235520u: goto label_235520;
        case 0x235594u: goto label_235594;
        case 0x2355bcu: goto label_2355bc;
        case 0x2355d0u: goto label_2355d0;
        case 0x2355e8u: goto label_2355e8;
        case 0x2355fcu: goto label_2355fc;
        case 0x235618u: goto label_235618;
        case 0x235624u: goto label_235624;
        case 0x235638u: goto label_235638;
        case 0x235650u: goto label_235650;
        case 0x235664u: goto label_235664;
        case 0x235680u: goto label_235680;
        case 0x23568cu: goto label_23568c;
        case 0x235694u: goto label_235694;
        case 0x2356acu: goto label_2356ac;
        case 0x2356c0u: goto label_2356c0;
        case 0x2356dcu: goto label_2356dc;
        case 0x2356e8u: goto label_2356e8;
        case 0x2356f8u: goto label_2356f8;
        case 0x235700u: goto label_235700;
        case 0x235718u: goto label_235718;
        case 0x23572cu: goto label_23572c;
        case 0x235748u: goto label_235748;
        case 0x235754u: goto label_235754;
        case 0x235784u: goto label_235784;
        case 0x23578cu: goto label_23578c;
        case 0x23579cu: goto label_23579c;
        case 0x2357b0u: goto label_2357b0;
        case 0x2357bcu: goto label_2357bc;
        case 0x2357d4u: goto label_2357d4;
        case 0x2357dcu: goto label_2357dc;
        case 0x2357ecu: goto label_2357ec;
        case 0x2357f8u: goto label_2357f8;
        case 0x23583cu: goto label_23583c;
        case 0x235854u: goto label_235854;
        case 0x235864u: goto label_235864;
        case 0x2358b0u: goto label_2358b0;
        case 0x2358b8u: goto label_2358b8;
        case 0x2358c8u: goto label_2358c8;
        case 0x2358f4u: goto label_2358f4;
        case 0x235930u: goto label_235930;
        case 0x235960u: goto label_235960;
        case 0x23598cu: goto label_23598c;
        case 0x2359b8u: goto label_2359b8;
        case 0x2359c0u: goto label_2359c0;
        case 0x2359d0u: goto label_2359d0;
        case 0x2359d8u: goto label_2359d8;
        case 0x2359f0u: goto label_2359f0;
        case 0x235a04u: goto label_235a04;
        case 0x235a20u: goto label_235a20;
        case 0x235a38u: goto label_235a38;
        default: break;
    }

    ctx->pc = 0x2354f0u;

    // 0x2354f0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2354f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2354f4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2354f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2354f8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2354f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2354fc: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x2354fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x235500: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x235500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x235504: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x235504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x235508: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x235508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23550c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x23550cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235510: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x235510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x235514: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x235514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x235518: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x235518u;
    {
        const bool branch_taken_0x235518 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23551Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235518u;
        // 0x23551c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235518) {
            ctx->pc = 0x23553Cu;
            goto label_23553c;
        }
    }
    ctx->pc = 0x235520u;
label_235520:
    // 0x235520: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x235520u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x235524: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x235524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x235528: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x235528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23552c: 0x0  nop
    ctx->pc = 0x23552cu;
    // NOP
    // 0x235530: 0x0  nop
    ctx->pc = 0x235530u;
    // NOP
    // 0x235534: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x235534u;
    {
        const bool branch_taken_0x235534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x235534) {
            ctx->pc = 0x235520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235520;
        }
    }
    ctx->pc = 0x23553Cu;
label_23553c:
    // 0x23553c: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x23553cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x235540: 0x84427294  lh          $v0, 0x7294($v0)
    ctx->pc = 0x235540u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x3D7294u));
    // 0x235544: 0x21823  negu        $v1, $v0
    ctx->pc = 0x235544u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x235548: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x235548u;
    {
        const bool branch_taken_0x235548 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x23554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235548u;
        // 0x23554c: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235548) {
            ctx->pc = 0x235558u;
            goto label_235558;
        }
    }
    ctx->pc = 0x235550u;
    // 0x235550: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x235550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x235554: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x235554u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_235558:
    // 0x235558: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x235558u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x23555c: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x23555cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x235560: 0x84427296  lh          $v0, 0x7296($v0)
    ctx->pc = 0x235560u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x3D7296u));
    // 0x235564: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x235564u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x235568: 0x21823  negu        $v1, $v0
    ctx->pc = 0x235568u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x23556c: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x23556cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x235570: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x235570u;
    {
        const bool branch_taken_0x235570 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x235574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235570u;
        // 0x235574: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235570) {
            ctx->pc = 0x235580u;
            goto label_235580;
        }
    }
    ctx->pc = 0x235578u;
    // 0x235578: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x235578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23557c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x23557cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_235580:
    // 0x235580: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x235580u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x235584: 0x0  nop
    ctx->pc = 0x235584u;
    // NOP
    // 0x235588: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x235588u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x23558c: 0xc08d4e8  jal         func_2353A0
    ctx->pc = 0x23558Cu;
    SET_GPR_U32(ctx, 31, 0x235594u);
    ctx->pc = 0x235590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23558Cu;
    // 0x235590: 0xe7a00084  swc1        $f0, 0x84($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2353A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2353A0u, 0x23558Cu, 0x235594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235594u;
label_235594:
    // 0x235594: 0x2e810008  sltiu       $at, $s4, 0x8
    ctx->pc = 0x235594u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x235598: 0x10200127  beqz        $at, . + 4 + (0x127 << 2)
    ctx->pc = 0x235598u;
    {
        const bool branch_taken_0x235598 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x235598) {
            ctx->pc = 0x235A38u;
            goto label_235a38;
        }
    }
    ctx->pc = 0x2355A0u;
    // 0x2355a0: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x2355a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x2355a4: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x2355a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x2355a8: 0x248498c0  addiu       $a0, $a0, -0x6740
    ctx->pc = 0x2355a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940864));
    // 0x2355ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2355acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2355b0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2355b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2355b4: 0x600008  jr          $v1
    ctx->pc = 0x2355B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2355BCu: goto label_2355bc;
            case 0x235624u: goto label_235624;
            case 0x23568Cu: goto label_23568c;
            case 0x2356E8u: goto label_2356e8;
            case 0x235754u: goto label_235754;
            case 0x2359C0u: goto label_2359c0;
            case 0x235A38u: goto label_235a38;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2355B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2355BCu;
label_2355bc:
    // 0x2355bc: 0x8f839d78  lw          $v1, -0x6288($gp)
    ctx->pc = 0x2355bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942072)));
    // 0x2355c0: 0x1460011d  bnez        $v1, . + 4 + (0x11D << 2)
    ctx->pc = 0x2355C0u;
    {
        const bool branch_taken_0x2355c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2355c0) {
            ctx->pc = 0x235A38u;
            goto label_235a38;
        }
    }
    ctx->pc = 0x2355C8u;
    // 0x2355c8: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x2355C8u;
    SET_GPR_U32(ctx, 31, 0x2355D0u);
    ctx->pc = 0x2355CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2355C8u;
    // 0x2355cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x2355C8u, 0x2355D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2355D0u;
label_2355d0:
    // 0x2355d0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2355d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2355d4: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x2355d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x2355d8: 0x24421be0  addiu       $v0, $v0, 0x1BE0
    ctx->pc = 0x2355d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7136));
    // 0x2355dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2355dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2355e0: 0xc2228f4  jal         func_88A3D0
    ctx->pc = 0x2355E0u;
    SET_GPR_U32(ctx, 31, 0x2355E8u);
    ctx->pc = 0x2355E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2355E0u;
    // 0x2355e4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A3D0u, 0x2355E0u, 0x2355E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2355E8u;
label_2355e8:
    // 0x2355e8: 0xaf829d7c  sw          $v0, -0x6284($gp)
    ctx->pc = 0x2355e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942076), GPR_U32(ctx, 2));
    // 0x2355ec: 0x27849d78  addiu       $a0, $gp, -0x6288
    ctx->pc = 0x2355ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942072));
    // 0x2355f0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2355f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2355f4: 0xc08d974  jal         func_2365D0
    ctx->pc = 0x2355F4u;
    SET_GPR_U32(ctx, 31, 0x2355FCu);
    ctx->pc = 0x2355F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2355F4u;
    // 0x2355f8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2365D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2365D0u, 0x2355F4u, 0x2355FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2355FCu;
label_2355fc:
    // 0x2355fc: 0x8f849d7c  lw          $a0, -0x6284($gp)
    ctx->pc = 0x2355fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942076)));
    // 0x235600: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x235600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235604: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x235604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235608: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x235608u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23560c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x23560cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235610: 0xc2228c8  jal         func_88A320
    ctx->pc = 0x235610u;
    SET_GPR_U32(ctx, 31, 0x235618u);
    ctx->pc = 0x235614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235610u;
    // 0x235614: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A320u, 0x235610u, 0x235618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235618u;
label_235618:
    // 0x235618: 0x8f839d78  lw          $v1, -0x6288($gp)
    ctx->pc = 0x235618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942072)));
    // 0x23561c: 0x10000106  b           . + 4 + (0x106 << 2)
    ctx->pc = 0x23561Cu;
    {
        const bool branch_taken_0x23561c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23561Cu;
        // 0x235620: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23561c) {
            ctx->pc = 0x235A38u;
            goto label_235a38;
        }
    }
    ctx->pc = 0x235624u;
label_235624:
    // 0x235624: 0x8f839d78  lw          $v1, -0x6288($gp)
    ctx->pc = 0x235624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942072)));
    // 0x235628: 0x14600103  bnez        $v1, . + 4 + (0x103 << 2)
    ctx->pc = 0x235628u;
    {
        const bool branch_taken_0x235628 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x235628) {
            ctx->pc = 0x235A38u;
            goto label_235a38;
        }
    }
    ctx->pc = 0x235630u;
    // 0x235630: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x235630u;
    SET_GPR_U32(ctx, 31, 0x235638u);
    ctx->pc = 0x235634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235630u;
    // 0x235634: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x235630u, 0x235638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235638u;
label_235638:
    // 0x235638: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x235638u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23563c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x23563cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x235640: 0x24421be0  addiu       $v0, $v0, 0x1BE0
    ctx->pc = 0x235640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7136));
    // 0x235644: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x235644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x235648: 0xc2228f4  jal         func_88A3D0
    ctx->pc = 0x235648u;
    SET_GPR_U32(ctx, 31, 0x235650u);
    ctx->pc = 0x23564Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235648u;
    // 0x23564c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A3D0u, 0x235648u, 0x235650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235650u;
label_235650:
    // 0x235650: 0xaf829d7c  sw          $v0, -0x6284($gp)
    ctx->pc = 0x235650u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942076), GPR_U32(ctx, 2));
    // 0x235654: 0x27849d78  addiu       $a0, $gp, -0x6288
    ctx->pc = 0x235654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942072));
    // 0x235658: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x235658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23565c: 0xc08d974  jal         func_2365D0
    ctx->pc = 0x23565Cu;
    SET_GPR_U32(ctx, 31, 0x235664u);
    ctx->pc = 0x235660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23565Cu;
    // 0x235660: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2365D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2365D0u, 0x23565Cu, 0x235664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235664u;
label_235664:
    // 0x235664: 0x8f849d7c  lw          $a0, -0x6284($gp)
    ctx->pc = 0x235664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942076)));
    // 0x235668: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x235668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23566c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23566cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235670: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x235670u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x235674: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x235674u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235678: 0xc2228c8  jal         func_88A320
    ctx->pc = 0x235678u;
    SET_GPR_U32(ctx, 31, 0x235680u);
    ctx->pc = 0x23567Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235678u;
    // 0x23567c: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A320u, 0x235678u, 0x235680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235680u;
label_235680:
    // 0x235680: 0x8f839d78  lw          $v1, -0x6288($gp)
    ctx->pc = 0x235680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942072)));
    // 0x235684: 0x100000ec  b           . + 4 + (0xEC << 2)
    ctx->pc = 0x235684u;
    {
        const bool branch_taken_0x235684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235684u;
        // 0x235688: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235684) {
            ctx->pc = 0x235A38u;
            goto label_235a38;
        }
    }
    ctx->pc = 0x23568Cu;
label_23568c:
    // 0x23568c: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x23568Cu;
    SET_GPR_U32(ctx, 31, 0x235694u);
    ctx->pc = 0x235690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23568Cu;
    // 0x235690: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x23568Cu, 0x235694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235694u;
label_235694:
    // 0x235694: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x235694u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x235698: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x235698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x23569c: 0x24421be0  addiu       $v0, $v0, 0x1BE0
    ctx->pc = 0x23569cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7136));
    // 0x2356a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2356a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2356a4: 0xc2228f4  jal         func_88A3D0
    ctx->pc = 0x2356A4u;
    SET_GPR_U32(ctx, 31, 0x2356ACu);
    ctx->pc = 0x2356A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2356A4u;
    // 0x2356a8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A3D0u, 0x2356A4u, 0x2356ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2356ACu;
label_2356ac:
    // 0x2356ac: 0xaf829d7c  sw          $v0, -0x6284($gp)
    ctx->pc = 0x2356acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942076), GPR_U32(ctx, 2));
    // 0x2356b0: 0x27849d78  addiu       $a0, $gp, -0x6288
    ctx->pc = 0x2356b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942072));
    // 0x2356b4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2356b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2356b8: 0xc08d974  jal         func_2365D0
    ctx->pc = 0x2356B8u;
    SET_GPR_U32(ctx, 31, 0x2356C0u);
    ctx->pc = 0x2356BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2356B8u;
    // 0x2356bc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2365D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2365D0u, 0x2356B8u, 0x2356C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2356C0u;
label_2356c0:
    // 0x2356c0: 0x8f849d7c  lw          $a0, -0x6284($gp)
    ctx->pc = 0x2356c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942076)));
    // 0x2356c4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2356c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2356c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2356c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2356cc: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x2356ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2356d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2356d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2356d4: 0xc2228c8  jal         func_88A320
    ctx->pc = 0x2356D4u;
    SET_GPR_U32(ctx, 31, 0x2356DCu);
    ctx->pc = 0x2356D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2356D4u;
    // 0x2356d8: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A320u, 0x2356D4u, 0x2356DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2356DCu;
label_2356dc:
    // 0x2356dc: 0x8f839d78  lw          $v1, -0x6288($gp)
    ctx->pc = 0x2356dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942072)));
    // 0x2356e0: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x2356E0u;
    {
        const bool branch_taken_0x2356e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2356E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2356E0u;
        // 0x2356e4: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2356e0) {
            ctx->pc = 0x235A38u;
            goto label_235a38;
        }
    }
    ctx->pc = 0x2356E8u;
label_2356e8:
    // 0x2356e8: 0x2404013a  addiu       $a0, $zero, 0x13A
    ctx->pc = 0x2356e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 314));
    // 0x2356ec: 0x24054fc9  addiu       $a1, $zero, 0x4FC9
    ctx->pc = 0x2356ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20425));
    // 0x2356f0: 0xc222850  jal         func_88A140
    ctx->pc = 0x2356F0u;
    SET_GPR_U32(ctx, 31, 0x2356F8u);
    ctx->pc = 0x2356F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2356F0u;
    // 0x2356f4: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A140u, 0x2356F0u, 0x2356F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2356F8u;
label_2356f8:
    // 0x2356f8: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x2356F8u;
    SET_GPR_U32(ctx, 31, 0x235700u);
    ctx->pc = 0x2356FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2356F8u;
    // 0x2356fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x2356F8u, 0x235700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235700u;
label_235700:
    // 0x235700: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x235700u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x235704: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x235704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x235708: 0x24421be0  addiu       $v0, $v0, 0x1BE0
    ctx->pc = 0x235708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7136));
    // 0x23570c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23570cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x235710: 0xc2228f4  jal         func_88A3D0
    ctx->pc = 0x235710u;
    SET_GPR_U32(ctx, 31, 0x235718u);
    ctx->pc = 0x235714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235710u;
    // 0x235714: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A3D0u, 0x235710u, 0x235718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235718u;
label_235718:
    // 0x235718: 0xaf829d7c  sw          $v0, -0x6284($gp)
    ctx->pc = 0x235718u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942076), GPR_U32(ctx, 2));
    // 0x23571c: 0x27849d78  addiu       $a0, $gp, -0x6288
    ctx->pc = 0x23571cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942072));
    // 0x235720: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x235720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x235724: 0xc08d974  jal         func_2365D0
    ctx->pc = 0x235724u;
    SET_GPR_U32(ctx, 31, 0x23572Cu);
    ctx->pc = 0x235728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235724u;
    // 0x235728: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2365D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2365D0u, 0x235724u, 0x23572Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23572Cu;
label_23572c:
    // 0x23572c: 0x8f849d7c  lw          $a0, -0x6284($gp)
    ctx->pc = 0x23572cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942076)));
    // 0x235730: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x235730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x235734: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x235734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235738: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x235738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23573c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x23573cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235740: 0xc2228c8  jal         func_88A320
    ctx->pc = 0x235740u;
    SET_GPR_U32(ctx, 31, 0x235748u);
    ctx->pc = 0x235744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235740u;
    // 0x235744: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A320u, 0x235740u, 0x235748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235748u;
label_235748:
    // 0x235748: 0x8f839d78  lw          $v1, -0x6288($gp)
    ctx->pc = 0x235748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942072)));
    // 0x23574c: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x23574Cu;
    {
        const bool branch_taken_0x23574c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23574Cu;
        // 0x235750: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23574c) {
            ctx->pc = 0x235A38u;
            goto label_235a38;
        }
    }
    ctx->pc = 0x235754u;
label_235754:
    // 0x235754: 0x8f839d44  lw          $v1, -0x62BC($gp)
    ctx->pc = 0x235754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942020)));
    // 0x235758: 0x146000b7  bnez        $v1, . + 4 + (0xB7 << 2)
    ctx->pc = 0x235758u;
    {
        const bool branch_taken_0x235758 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x235758) {
            ctx->pc = 0x235A38u;
            goto label_235a38;
        }
    }
    ctx->pc = 0x235760u;
    // 0x235760: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x235760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x235764: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x235764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x235768: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x235768u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x23576c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x23576Cu;
    {
        const bool branch_taken_0x23576c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23576c) {
            ctx->pc = 0x235784u;
            goto label_235784;
        }
    }
    ctx->pc = 0x235774u;
    // 0x235774: 0x2404013a  addiu       $a0, $zero, 0x13A
    ctx->pc = 0x235774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 314));
    // 0x235778: 0x24054ed5  addiu       $a1, $zero, 0x4ED5
    ctx->pc = 0x235778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20181));
    // 0x23577c: 0xc222850  jal         func_88A140
    ctx->pc = 0x23577Cu;
    SET_GPR_U32(ctx, 31, 0x235784u);
    ctx->pc = 0x235780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23577Cu;
    // 0x235780: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A140u, 0x23577Cu, 0x235784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235784u;
label_235784:
    // 0x235784: 0xc0791b4  jal         func_1E46D0
    ctx->pc = 0x235784u;
    SET_GPR_U32(ctx, 31, 0x23578Cu);
    ctx->pc = 0x1E46D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46D0u, 0x235784u, 0x23578Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23578Cu;
label_23578c:
    // 0x23578c: 0xaf829d44  sw          $v0, -0x62BC($gp)
    ctx->pc = 0x23578cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942020), GPR_U32(ctx, 2));
    // 0x235790: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x235790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235794: 0xc078f90  jal         func_1E3E40
    ctx->pc = 0x235794u;
    SET_GPR_U32(ctx, 31, 0x23579Cu);
    ctx->pc = 0x235798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235794u;
    // 0x235798: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E40u, 0x235794u, 0x23579Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23579Cu;
label_23579c:
    // 0x23579c: 0x3c02466a  lui         $v0, 0x466A
    ctx->pc = 0x23579cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18026 << 16));
    // 0x2357a0: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x2357a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x2357a4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2357a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2357a8: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x2357A8u;
    SET_GPR_U32(ctx, 31, 0x2357B0u);
    ctx->pc = 0x2357ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2357A8u;
    // 0x2357ac: 0x8f849d44  lw          $a0, -0x62BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942020)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x2357A8u, 0x2357B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2357B0u;
label_2357b0:
    // 0x2357b0: 0x8f849d44  lw          $a0, -0x62BC($gp)
    ctx->pc = 0x2357b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942020)));
    // 0x2357b4: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x2357B4u;
    SET_GPR_U32(ctx, 31, 0x2357BCu);
    ctx->pc = 0x2357B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2357B4u;
    // 0x2357b8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x2357B4u, 0x2357BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2357BCu;
label_2357bc:
    // 0x2357bc: 0x3c120052  lui         $s2, 0x52
    ctx->pc = 0x2357bcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)82 << 16));
    // 0x2357c0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2357c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2357c4: 0x2652bd60  addiu       $s2, $s2, -0x42A0
    ctx->pc = 0x2357c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294950240));
    // 0x2357c8: 0x27b10074  addiu       $s1, $sp, 0x74
    ctx->pc = 0x2357c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x2357cc: 0x27b00078  addiu       $s0, $sp, 0x78
    ctx->pc = 0x2357ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2357d0: 0x27b5007c  addiu       $s5, $sp, 0x7C
    ctx->pc = 0x2357d0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_2357d4:
    // 0x2357d4: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2357D4u;
    SET_GPR_U32(ctx, 31, 0x2357DCu);
    ctx->pc = 0x2357D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2357D4u;
    // 0x2357d8: 0x8f849d44  lw          $a0, -0x62BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942020)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2357D4u, 0x2357DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2357DCu;
label_2357dc:
    // 0x2357dc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2357dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2357e0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2357e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2357e4: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2357E4u;
    SET_GPR_U32(ctx, 31, 0x2357ECu);
    ctx->pc = 0x2357E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2357E4u;
    // 0x2357e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2357E4u, 0x2357ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2357ECu;
label_2357ec:
    // 0x2357ec: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2357ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2357f0: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2357F0u;
    SET_GPR_U32(ctx, 31, 0x2357F8u);
    ctx->pc = 0x2357F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2357F0u;
    // 0x2357f4: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2357F0u, 0x2357F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2357F8u;
label_2357f8:
    // 0x2357f8: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x2357f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x2357fc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2357fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x235800: 0x84437294  lh          $v1, 0x7294($v0)
    ctx->pc = 0x235800u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x3D7294u));
    // 0x235804: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x235804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x235808: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x235808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x23580c: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x23580cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x235810: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x235810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x235814: 0x84427296  lh          $v0, 0x7296($v0)
    ctx->pc = 0x235814u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x3D7296u));
    // 0x235818: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x235818u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x23581c: 0x0  nop
    ctx->pc = 0x23581cu;
    // NOP
    // 0x235820: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x235820u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x235824: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x235824u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x235828: 0x0  nop
    ctx->pc = 0x235828u;
    // NOP
    // 0x23582c: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x23582cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x235830: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x235830u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x235834: 0xc079654  jal         func_1E5950
    ctx->pc = 0x235834u;
    SET_GPR_U32(ctx, 31, 0x23583Cu);
    ctx->pc = 0x235838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235834u;
    // 0x235838: 0xe6a00000  swc1        $f0, 0x0($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x235834u, 0x23583Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23583Cu;
label_23583c:
    // 0x23583c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x23583cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x235840: 0x2a610002  slti        $at, $s3, 0x2
    ctx->pc = 0x235840u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x235844: 0x1420ffe3  bnez        $at, . + 4 + (-0x1D << 2)
    ctx->pc = 0x235844u;
    {
        const bool branch_taken_0x235844 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x235848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235844u;
        // 0x235848: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235844) {
            ctx->pc = 0x2357D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2357d4;
        }
    }
    ctx->pc = 0x23584Cu;
    // 0x23584c: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x23584Cu;
    SET_GPR_U32(ctx, 31, 0x235854u);
    ctx->pc = 0x235850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23584Cu;
    // 0x235850: 0x24044ed5  addiu       $a0, $zero, 0x4ED5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20181));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x23584Cu, 0x235854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235854u;
label_235854:
    // 0x235854: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x235854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235858: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x235858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23585c: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x23585Cu;
    SET_GPR_U32(ctx, 31, 0x235864u);
    ctx->pc = 0x235860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23585Cu;
    // 0x235860: 0x8c44bd60  lw          $a0, -0x42A0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x23585Cu, 0x235864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235864u;
label_235864:
    // 0x235864: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x235864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x235868: 0x27b20092  addiu       $s2, $sp, 0x92
    ctx->pc = 0x235868u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 146));
    // 0x23586c: 0x84447294  lh          $a0, 0x7294($v0)
    ctx->pc = 0x23586cu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x3D7294u));
    // 0x235870: 0x27b10094  addiu       $s1, $sp, 0x94
    ctx->pc = 0x235870u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x235874: 0xa7a00090  sh          $zero, 0x90($sp)
    ctx->pc = 0x235874u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 144), (uint16_t)GPR_U32(ctx, 0));
    // 0x235878: 0x27b00096  addiu       $s0, $sp, 0x96
    ctx->pc = 0x235878u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 150));
    // 0x23587c: 0xa6400000  sh          $zero, 0x0($s2)
    ctx->pc = 0x23587cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x235880: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x235880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x235884: 0xa6240000  sh          $a0, 0x0($s1)
    ctx->pc = 0x235884u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x235888: 0x84437296  lh          $v1, 0x7296($v0)
    ctx->pc = 0x235888u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x3D7296u));
    // 0x23588c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23588Cu;
    {
        const bool branch_taken_0x23588c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x235890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23588Cu;
        // 0x235890: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23588c) {
            ctx->pc = 0x23589Cu;
            goto label_23589c;
        }
    }
    ctx->pc = 0x235894u;
    // 0x235894: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x235894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x235898: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x235898u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_23589c:
    // 0x23589c: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x23589cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2358a0: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x2358a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x2358a4: 0x8c44bd60  lw          $a0, -0x42A0($v0)
    ctx->pc = 0x2358a4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x51BD60u));
    // 0x2358a8: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2358A8u;
    SET_GPR_U32(ctx, 31, 0x2358B0u);
    ctx->pc = 0x2358ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2358A8u;
    // 0x2358ac: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2358A8u, 0x2358B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2358B0u;
label_2358b0:
    // 0x2358b0: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2358B0u;
    SET_GPR_U32(ctx, 31, 0x2358B8u);
    ctx->pc = 0x2358B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2358B0u;
    // 0x2358b4: 0x24044e20  addiu       $a0, $zero, 0x4E20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2358B0u, 0x2358B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2358B8u;
label_2358b8:
    // 0x2358b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2358b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2358bc: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x2358bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x2358c0: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2358C0u;
    SET_GPR_U32(ctx, 31, 0x2358C8u);
    ctx->pc = 0x2358C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2358C0u;
    // 0x2358c4: 0x8c44bd64  lw          $a0, -0x429C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950244)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2358C0u, 0x2358C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2358C8u;
label_2358c8:
    // 0x2358c8: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x2358c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x2358cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2358ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2358d0: 0x24040079  addiu       $a0, $zero, 0x79
    ctx->pc = 0x2358d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x2358d4: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x2358d4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2358d8: 0xa7a40090  sh          $a0, 0x90($sp)
    ctx->pc = 0x2358d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 144), (uint16_t)GPR_U32(ctx, 4));
    // 0x2358dc: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x2358dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x2358e0: 0x8c44bd64  lw          $a0, -0x429C($v0)
    ctx->pc = 0x2358e0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x51BD64u));
    // 0x2358e4: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2358e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2358e8: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x2358e8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x2358ec: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2358ECu;
    SET_GPR_U32(ctx, 31, 0x2358F4u);
    ctx->pc = 0x2358F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2358ECu;
    // 0x2358f0: 0xa6030000  sh          $v1, 0x0($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2358ECu, 0x2358F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2358F4u;
label_2358f4:
    // 0x2358f4: 0x240200c0  addiu       $v0, $zero, 0xC0
    ctx->pc = 0x2358f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x2358f8: 0x27b2009d  addiu       $s2, $sp, 0x9D
    ctx->pc = 0x2358f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 157));
    // 0x2358fc: 0xa3a2009c  sb          $v0, 0x9C($sp)
    ctx->pc = 0x2358fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 156), (uint8_t)GPR_U32(ctx, 2));
    // 0x235900: 0x27b1009e  addiu       $s1, $sp, 0x9E
    ctx->pc = 0x235900u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 158));
    // 0x235904: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x235904u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x235908: 0x27b0009f  addiu       $s0, $sp, 0x9F
    ctx->pc = 0x235908u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 159));
    // 0x23590c: 0x240200b7  addiu       $v0, $zero, 0xB7
    ctx->pc = 0x23590cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 183));
    // 0x235910: 0x240300d8  addiu       $v1, $zero, 0xD8
    ctx->pc = 0x235910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x235914: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x235914u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x235918: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x235918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23591c: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23591cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x235920: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x235920u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x235924: 0x8c44bd64  lw          $a0, -0x429C($v0)
    ctx->pc = 0x235924u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x51BD64u));
    // 0x235928: 0xc0795c0  jal         func_1E5700
    ctx->pc = 0x235928u;
    SET_GPR_U32(ctx, 31, 0x235930u);
    ctx->pc = 0x23592Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235928u;
    // 0x23592c: 0x27a6009c  addiu       $a2, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5700u, 0x235928u, 0x235930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235930u;
label_235930:
    // 0x235930: 0x240200b7  addiu       $v0, $zero, 0xB7
    ctx->pc = 0x235930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 183));
    // 0x235934: 0x240300c0  addiu       $v1, $zero, 0xC0
    ctx->pc = 0x235934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x235938: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x235938u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x23593c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23593cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235940: 0x240200d8  addiu       $v0, $zero, 0xD8
    ctx->pc = 0x235940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x235944: 0xa3a3009c  sb          $v1, 0x9C($sp)
    ctx->pc = 0x235944u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 156), (uint8_t)GPR_U32(ctx, 3));
    // 0x235948: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x235948u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x23594c: 0x27a6009c  addiu       $a2, $sp, 0x9C
    ctx->pc = 0x23594cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x235950: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x235950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x235954: 0x8c44bd64  lw          $a0, -0x429C($v0)
    ctx->pc = 0x235954u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x51BD64u));
    // 0x235958: 0xc0795c0  jal         func_1E5700
    ctx->pc = 0x235958u;
    SET_GPR_U32(ctx, 31, 0x235960u);
    ctx->pc = 0x23595Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235958u;
    // 0x23595c: 0xa2430000  sb          $v1, 0x0($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5700u, 0x235958u, 0x235960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235960u;
label_235960:
    // 0x235960: 0x240200c0  addiu       $v0, $zero, 0xC0
    ctx->pc = 0x235960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x235964: 0x240300b7  addiu       $v1, $zero, 0xB7
    ctx->pc = 0x235964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 183));
    // 0x235968: 0xa3a2009c  sb          $v0, 0x9C($sp)
    ctx->pc = 0x235968u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 156), (uint8_t)GPR_U32(ctx, 2));
    // 0x23596c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x23596cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x235970: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x235970u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x235974: 0x27a6009c  addiu       $a2, $sp, 0x9C
    ctx->pc = 0x235974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x235978: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x235978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23597c: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x23597cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x235980: 0x8c44bd64  lw          $a0, -0x429C($v0)
    ctx->pc = 0x235980u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x51BD64u));
    // 0x235984: 0xc0795c0  jal         func_1E5700
    ctx->pc = 0x235984u;
    SET_GPR_U32(ctx, 31, 0x23598Cu);
    ctx->pc = 0x235988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235984u;
    // 0x235988: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5700u, 0x235984u, 0x23598Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23598Cu;
label_23598c:
    // 0x23598c: 0x240200b7  addiu       $v0, $zero, 0xB7
    ctx->pc = 0x23598cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 183));
    // 0x235990: 0x240300c0  addiu       $v1, $zero, 0xC0
    ctx->pc = 0x235990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x235994: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x235994u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x235998: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x235998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23599c: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23599cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x2359a0: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x2359a0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2359a4: 0x8c44bd64  lw          $a0, -0x429C($v0)
    ctx->pc = 0x2359a4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x51BD64u));
    // 0x2359a8: 0x27a6009c  addiu       $a2, $sp, 0x9C
    ctx->pc = 0x2359a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x2359ac: 0xa3a3009c  sb          $v1, 0x9C($sp)
    ctx->pc = 0x2359acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 156), (uint8_t)GPR_U32(ctx, 3));
    // 0x2359b0: 0xc0795c0  jal         func_1E5700
    ctx->pc = 0x2359B0u;
    SET_GPR_U32(ctx, 31, 0x2359B8u);
    ctx->pc = 0x2359B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2359B0u;
    // 0x2359b4: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5700u, 0x2359B0u, 0x2359B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2359B8u;
label_2359b8:
    // 0x2359b8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2359B8u;
    {
        const bool branch_taken_0x2359b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2359BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2359B8u;
        // 0x2359bc: 0xaf9480f8  sw          $s4, -0x7F08($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294934776), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2359b8) {
            ctx->pc = 0x235A3Cu;
            goto label_235a3c;
        }
    }
    ctx->pc = 0x2359C0u;
label_2359c0:
    // 0x2359c0: 0x24040137  addiu       $a0, $zero, 0x137
    ctx->pc = 0x2359c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 311));
    // 0x2359c4: 0x24054fef  addiu       $a1, $zero, 0x4FEF
    ctx->pc = 0x2359c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20463));
    // 0x2359c8: 0xc222850  jal         func_88A140
    ctx->pc = 0x2359C8u;
    SET_GPR_U32(ctx, 31, 0x2359D0u);
    ctx->pc = 0x2359CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2359C8u;
    // 0x2359cc: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A140u, 0x2359C8u, 0x2359D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2359D0u;
label_2359d0:
    // 0x2359d0: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x2359D0u;
    SET_GPR_U32(ctx, 31, 0x2359D8u);
    ctx->pc = 0x2359D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2359D0u;
    // 0x2359d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x2359D0u, 0x2359D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2359D8u;
label_2359d8:
    // 0x2359d8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2359d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2359dc: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x2359dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x2359e0: 0x24421be0  addiu       $v0, $v0, 0x1BE0
    ctx->pc = 0x2359e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7136));
    // 0x2359e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2359e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2359e8: 0xc2228f4  jal         func_88A3D0
    ctx->pc = 0x2359E8u;
    SET_GPR_U32(ctx, 31, 0x2359F0u);
    ctx->pc = 0x2359ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2359E8u;
    // 0x2359ec: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A3D0u, 0x2359E8u, 0x2359F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2359F0u;
label_2359f0:
    // 0x2359f0: 0xaf829d7c  sw          $v0, -0x6284($gp)
    ctx->pc = 0x2359f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942076), GPR_U32(ctx, 2));
    // 0x2359f4: 0x27849d78  addiu       $a0, $gp, -0x6288
    ctx->pc = 0x2359f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942072));
    // 0x2359f8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2359f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2359fc: 0xc08d974  jal         func_2365D0
    ctx->pc = 0x2359FCu;
    SET_GPR_U32(ctx, 31, 0x235A04u);
    ctx->pc = 0x235A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2359FCu;
    // 0x235a00: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2365D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2365D0u, 0x2359FCu, 0x235A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235A04u;
label_235a04:
    // 0x235a04: 0x8f849d7c  lw          $a0, -0x6284($gp)
    ctx->pc = 0x235a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942076)));
    // 0x235a08: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x235a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x235a0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x235a0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235a10: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x235a10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x235a14: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x235a14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235a18: 0xc2228c8  jal         func_88A320
    ctx->pc = 0x235A18u;
    SET_GPR_U32(ctx, 31, 0x235A20u);
    ctx->pc = 0x235A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235A18u;
    // 0x235a1c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A320u, 0x235A18u, 0x235A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235A20u;
label_235a20:
    // 0x235a20: 0x8f839d78  lw          $v1, -0x6288($gp)
    ctx->pc = 0x235a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942072)));
    // 0x235a24: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x235a24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x235a28: 0x8f829d78  lw          $v0, -0x6288($gp)
    ctx->pc = 0x235a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942072)));
    // 0x235a2c: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x235a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x235a30: 0xc073728  jal         func_1CDCA0
    ctx->pc = 0x235A30u;
    SET_GPR_U32(ctx, 31, 0x235A38u);
    ctx->pc = 0x235A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235A30u;
    // 0x235a34: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCA0u, 0x235A30u, 0x235A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235A38u;
label_235a38:
    // 0x235a38: 0xaf9480f8  sw          $s4, -0x7F08($gp)
    ctx->pc = 0x235a38u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934776), GPR_U32(ctx, 20));
label_235a3c:
    // 0x235a3c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x235a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x235a40: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x235a40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x235a44: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x235a44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x235a48: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x235a48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x235a4c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x235a4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x235a50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x235a50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x235a54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x235a54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x235a58: 0x3e00008  jr          $ra
    ctx->pc = 0x235A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x235A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235A58u;
        // 0x235a5c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235A60u;
}
