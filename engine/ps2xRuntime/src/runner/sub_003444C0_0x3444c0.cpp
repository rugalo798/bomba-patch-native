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

// Function: sub_003444C0
// Address: 0x3444c0 - 0x344780
void sub_003444C0_0x3444c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003444C0_0x3444c0");
#endif

    switch (ctx->pc) {
        case 0x3444fcu: goto label_3444fc;
        case 0x344558u: goto label_344558;
        case 0x344590u: goto label_344590;
        case 0x3445e0u: goto label_3445e0;
        case 0x344620u: goto label_344620;
        case 0x344628u: goto label_344628;
        case 0x34463cu: goto label_34463c;
        case 0x344650u: goto label_344650;
        case 0x344664u: goto label_344664;
        case 0x344680u: goto label_344680;
        case 0x344694u: goto label_344694;
        case 0x3446a4u: goto label_3446a4;
        case 0x3446b0u: goto label_3446b0;
        case 0x3446d0u: goto label_3446d0;
        case 0x3446d8u: goto label_3446d8;
        case 0x3446e4u: goto label_3446e4;
        case 0x344700u: goto label_344700;
        case 0x34470cu: goto label_34470c;
        case 0x344718u: goto label_344718;
        case 0x344724u: goto label_344724;
        case 0x344730u: goto label_344730;
        case 0x34474cu: goto label_34474c;
        default: break;
    }

    ctx->pc = 0x3444c0u;

    // 0x3444c0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x3444c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x3444c4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3444c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3444c8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x3444c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x3444cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3444ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3444d0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x3444d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x3444d4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x3444d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x3444d8: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x3444d8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3444dc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x3444dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x3444e0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3444e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3444e4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3444e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3444e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3444e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3444ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3444ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3444f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3444f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3444f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3444f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3444f8: 0xa0a30066  sb          $v1, 0x66($a1)
    ctx->pc = 0x3444f8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 102), (uint8_t)GPR_U32(ctx, 3));
label_3444fc:
    // 0x3444fc: 0x3c73021  addu        $a2, $fp, $a3
    ctx->pc = 0x3444fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 7)));
    // 0x344500: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x344500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x344504: 0xa0c70000  sb          $a3, 0x0($a2)
    ctx->pc = 0x344504u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x344508: 0x24e50002  addiu       $a1, $a3, 0x2
    ctx->pc = 0x344508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x34450c: 0xa0c30001  sb          $v1, 0x1($a2)
    ctx->pc = 0x34450cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x344510: 0xa0c50002  sb          $a1, 0x2($a2)
    ctx->pc = 0x344510u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x344514: 0x24e30003  addiu       $v1, $a3, 0x3
    ctx->pc = 0x344514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 3));
    // 0x344518: 0xa0c30003  sb          $v1, 0x3($a2)
    ctx->pc = 0x344518u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x34451c: 0x24e50004  addiu       $a1, $a3, 0x4
    ctx->pc = 0x34451cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x344520: 0xa0c50004  sb          $a1, 0x4($a2)
    ctx->pc = 0x344520u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x344524: 0x24e30005  addiu       $v1, $a3, 0x5
    ctx->pc = 0x344524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 5));
    // 0x344528: 0xa0c30005  sb          $v1, 0x5($a2)
    ctx->pc = 0x344528u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x34452c: 0x24e50006  addiu       $a1, $a3, 0x6
    ctx->pc = 0x34452cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 6));
    // 0x344530: 0x24e30007  addiu       $v1, $a3, 0x7
    ctx->pc = 0x344530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 7));
    // 0x344534: 0xa0c50006  sb          $a1, 0x6($a2)
    ctx->pc = 0x344534u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 6), (uint8_t)GPR_U32(ctx, 5));
    // 0x344538: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x344538u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x34453c: 0xa0c30007  sb          $v1, 0x7($a2)
    ctx->pc = 0x34453cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x344540: 0x28e30020  slti        $v1, $a3, 0x20
    ctx->pc = 0x344540u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x344544: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x344544u;
    {
        const bool branch_taken_0x344544 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x344544) {
            ctx->pc = 0x3444FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3444fc;
        }
    }
    ctx->pc = 0x34454Cu;
    // 0x34454c: 0x3094ffff  andi        $s4, $a0, 0xFFFF
    ctx->pc = 0x34454cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x344550: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x344550u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344554: 0xafbe00b0  sw          $fp, 0xB0($sp)
    ctx->pc = 0x344554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 30));
label_344558:
    // 0x344558: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x344558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x34455c: 0x3c16003c  lui         $s6, 0x3C
    ctx->pc = 0x34455cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)60 << 16));
    // 0x344560: 0x3c13003c  lui         $s3, 0x3C
    ctx->pc = 0x344560u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)60 << 16));
    // 0x344564: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x344564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x344568: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x344568u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34456c: 0x26d67768  addiu       $s6, $s6, 0x7768
    ctx->pc = 0x34456cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 30568));
    // 0x344570: 0x26737750  addiu       $s3, $s3, 0x7750
    ctx->pc = 0x344570u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 30544));
    // 0x344574: 0x2463006f  addiu       $v1, $v1, 0x6F
    ctx->pc = 0x344574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 111));
    // 0x344578: 0x7fa300a0  sq          $v1, 0xA0($sp)
    ctx->pc = 0x344578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 3));
    // 0x34457c: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x34457cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x344580: 0xa064006f  sb          $a0, 0x6F($v1)
    ctx->pc = 0x344580u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 111), (uint8_t)GPR_U32(ctx, 4));
    // 0x344584: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x344584u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x344588: 0x24770001  addiu       $s7, $v1, 0x1
    ctx->pc = 0x344588u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x34458c: 0x2e0902d  daddu       $s2, $s7, $zero
    ctx->pc = 0x34458cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_344590:
    // 0x344590: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x344590u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x344594: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x344594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x344598: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x344598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x34459c: 0x713021  addu        $a2, $v1, $s1
    ctx->pc = 0x34459cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x3445a0: 0xa0c50036  sb          $a1, 0x36($a2)
    ctx->pc = 0x3445a0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 54), (uint8_t)GPR_U32(ctx, 5));
    // 0x3445a4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x3445a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x3445a8: 0x1683001f  bne         $s4, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x3445A8u;
    {
        const bool branch_taken_0x3445a8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        ctx->pc = 0x3445ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3445A8u;
        // 0x3445ac: 0xa0c40041  sb          $a0, 0x41($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 65), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3445a8) {
            ctx->pc = 0x344628u;
            goto label_344628;
        }
    }
    ctx->pc = 0x3445B0u;
    // 0x3445b0: 0x92c30000  lbu         $v1, 0x0($s6)
    ctx->pc = 0x3445b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x3445b4: 0x2f12021  addu        $a0, $s7, $s1
    ctx->pc = 0x3445b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
    // 0x3445b8: 0xa080001f  sb          $zero, 0x1F($a0)
    ctx->pc = 0x3445b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x3445bc: 0x2a21000a  slti        $at, $s1, 0xA
    ctx->pc = 0x3445bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x3445c0: 0xa085002a  sb          $a1, 0x2A($a0)
    ctx->pc = 0x3445c0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 42), (uint8_t)GPR_U32(ctx, 5));
    // 0x3445c4: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x3445C4u;
    {
        const bool branch_taken_0x3445c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x3445C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3445C4u;
        // 0x3445c8: 0xa0830014  sb          $v1, 0x14($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3445c4) {
            ctx->pc = 0x3445E0u;
            goto label_3445e0;
        }
    }
    ctx->pc = 0x3445CCu;
    // 0x3445cc: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x3445ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3445d0: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x3445d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x3445d4: 0xa2440000  sb          $a0, 0x0($s2)
    ctx->pc = 0x3445d4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x3445d8: 0xa2430001  sb          $v1, 0x1($s2)
    ctx->pc = 0x3445d8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x3445dc: 0x0  nop
    ctx->pc = 0x3445dcu;
    // NOP
label_3445e0:
    // 0x3445e0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3445e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3445e4: 0x2a23000b  slti        $v1, $s1, 0xB
    ctx->pc = 0x3445e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x3445e8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x3445e8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x3445ec: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x3445ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x3445f0: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x3445F0u;
    {
        const bool branch_taken_0x3445f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3445F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3445F0u;
        // 0x3445f4: 0x26520002  addiu       $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3445f0) {
            ctx->pc = 0x344590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_344590;
        }
    }
    ctx->pc = 0x3445F8u;
    // 0x3445f8: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x3445f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3445fc: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x3445fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x344600: 0x24630052  addiu       $v1, $v1, 0x52
    ctx->pc = 0x344600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 82));
    // 0x344604: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x344604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x344608: 0x2aa30003  slti        $v1, $s5, 0x3
    ctx->pc = 0x344608u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x34460c: 0x1460ffd2  bnez        $v1, . + 4 + (-0x2E << 2)
    ctx->pc = 0x34460Cu;
    {
        const bool branch_taken_0x34460c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x34460c) {
            ctx->pc = 0x344558u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_344558;
        }
    }
    ctx->pc = 0x344614u;
    // 0x344614: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x344614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x344618: 0x16830021  bne         $s4, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x344618u;
    {
        const bool branch_taken_0x344618 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        if (branch_taken_0x344618) {
            ctx->pc = 0x3446A0u;
            goto label_3446a0;
        }
    }
    ctx->pc = 0x344620u;
label_344620:
    // 0x344620: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x344620u;
    {
        const bool branch_taken_0x344620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344620u;
        // 0x344624: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344620) {
            ctx->pc = 0x34474Cu;
            goto label_34474c;
        }
    }
    ctx->pc = 0x344628u;
label_344628:
    // 0x344628: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x344628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34462c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34462cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344630: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x344630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344634: 0xc07c500  jal         func_1F1400
    ctx->pc = 0x344634u;
    SET_GPR_U32(ctx, 31, 0x34463Cu);
    ctx->pc = 0x344638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344634u;
    // 0x344638: 0x2f18021  addu        $s0, $s7, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1400u, 0x344634u, 0x34463Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34463Cu;
label_34463c:
    // 0x34463c: 0xa202001f  sb          $v0, 0x1F($s0)
    ctx->pc = 0x34463cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 31), (uint8_t)GPR_U32(ctx, 2));
    // 0x344640: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x344640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344644: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x344644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344648: 0xc07c4f0  jal         func_1F13C0
    ctx->pc = 0x344648u;
    SET_GPR_U32(ctx, 31, 0x344650u);
    ctx->pc = 0x34464Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344648u;
    // 0x34464c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F13C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F13C0u, 0x344648u, 0x344650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344650u;
label_344650:
    // 0x344650: 0xa202002a  sb          $v0, 0x2A($s0)
    ctx->pc = 0x344650u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 42), (uint8_t)GPR_U32(ctx, 2));
    // 0x344654: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x344654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344658: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x344658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34465c: 0xc07c534  jal         func_1F14D0
    ctx->pc = 0x34465Cu;
    SET_GPR_U32(ctx, 31, 0x344664u);
    ctx->pc = 0x344660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34465Cu;
    // 0x344660: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F14D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F14D0u, 0x34465Cu, 0x344664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344664u;
label_344664:
    // 0x344664: 0x2a21000a  slti        $at, $s1, 0xA
    ctx->pc = 0x344664u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x344668: 0x1020ffdd  beqz        $at, . + 4 + (-0x23 << 2)
    ctx->pc = 0x344668u;
    {
        const bool branch_taken_0x344668 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x34466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344668u;
        // 0x34466c: 0xa2020014  sb          $v0, 0x14($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344668) {
            ctx->pc = 0x3445E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3445e0;
        }
    }
    ctx->pc = 0x344670u;
    // 0x344670: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x344670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x344674: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x344674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344678: 0xc07c520  jal         func_1F1480
    ctx->pc = 0x344678u;
    SET_GPR_U32(ctx, 31, 0x344680u);
    ctx->pc = 0x34467Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344678u;
    // 0x34467c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1480u, 0x344678u, 0x344680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344680u;
label_344680:
    // 0x344680: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x344680u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x344684: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x344684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x344688: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x344688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34468c: 0xc07c50c  jal         func_1F1430
    ctx->pc = 0x34468Cu;
    SET_GPR_U32(ctx, 31, 0x344694u);
    ctx->pc = 0x344690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34468Cu;
    // 0x344690: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1430u, 0x34468Cu, 0x344694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344694u;
label_344694:
    // 0x344694: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x344694u;
    {
        const bool branch_taken_0x344694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344694u;
        // 0x344698: 0xa2420001  sb          $v0, 0x1($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344694) {
            ctx->pc = 0x3445E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3445e0;
        }
    }
    ctx->pc = 0x34469Cu;
    // 0x34469c: 0x0  nop
    ctx->pc = 0x34469cu;
    // NOP
label_3446a0:
    // 0x3446a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3446a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3446a4:
    // 0x3446a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3446a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3446a8: 0xc07c4cc  jal         func_1F1330
    ctx->pc = 0x3446A8u;
    SET_GPR_U32(ctx, 31, 0x3446B0u);
    ctx->pc = 0x3446ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3446A8u;
    // 0x3446ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1330u, 0x3446A8u, 0x3446B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3446B0u;
label_3446b0:
    // 0x3446b0: 0x3d01821  addu        $v1, $fp, $s0
    ctx->pc = 0x3446b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x3446b4: 0xa0620069  sb          $v0, 0x69($v1)
    ctx->pc = 0x3446b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 105), (uint8_t)GPR_U32(ctx, 2));
    // 0x3446b8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3446b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3446bc: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x3446bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x3446c0: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3446C0u;
    {
        const bool branch_taken_0x3446c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3446c0) {
            ctx->pc = 0x3446A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3446a4;
        }
    }
    ctx->pc = 0x3446C8u;
    // 0x3446c8: 0xc07c4b0  jal         func_1F12C0
    ctx->pc = 0x3446C8u;
    SET_GPR_U32(ctx, 31, 0x3446D0u);
    ctx->pc = 0x3446CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3446C8u;
    // 0x3446cc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F12C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F12C0u, 0x3446C8u, 0x3446D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3446D0u;
label_3446d0:
    // 0x3446d0: 0xa3c2006e  sb          $v0, 0x6E($fp)
    ctx->pc = 0x3446d0u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 110), (uint8_t)GPR_U32(ctx, 2));
    // 0x3446d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3446d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3446d8:
    // 0x3446d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3446d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3446dc: 0xc07c474  jal         func_1F11D0
    ctx->pc = 0x3446DCu;
    SET_GPR_U32(ctx, 31, 0x3446E4u);
    ctx->pc = 0x3446E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3446DCu;
    // 0x3446e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F11D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F11D0u, 0x3446DCu, 0x3446E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3446E4u;
label_3446e4:
    // 0x3446e4: 0x3d01821  addu        $v1, $fp, $s0
    ctx->pc = 0x3446e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x3446e8: 0xa0620060  sb          $v0, 0x60($v1)
    ctx->pc = 0x3446e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 96), (uint8_t)GPR_U32(ctx, 2));
    // 0x3446ec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3446ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3446f0: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x3446f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x3446f4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3446F4u;
    {
        const bool branch_taken_0x3446f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3446f4) {
            ctx->pc = 0x3446D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3446d8;
        }
    }
    ctx->pc = 0x3446FCu;
    // 0x3446fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3446fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_344700:
    // 0x344700: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x344700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344704: 0xc07c43c  jal         func_1F10F0
    ctx->pc = 0x344704u;
    SET_GPR_U32(ctx, 31, 0x34470Cu);
    ctx->pc = 0x344708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344704u;
    // 0x344708: 0x27d0006f  addiu       $s0, $fp, 0x6F (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 111));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F10F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F10F0u, 0x344704u, 0x34470Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34470Cu;
label_34470c:
    // 0x34470c: 0xa202004d  sb          $v0, 0x4D($s0)
    ctx->pc = 0x34470cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 77), (uint8_t)GPR_U32(ctx, 2));
    // 0x344710: 0xc07c404  jal         func_1F1010
    ctx->pc = 0x344710u;
    SET_GPR_U32(ctx, 31, 0x344718u);
    ctx->pc = 0x344714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344710u;
    // 0x344714: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1010u, 0x344710u, 0x344718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344718u;
label_344718:
    // 0x344718: 0xa202004e  sb          $v0, 0x4E($s0)
    ctx->pc = 0x344718u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 78), (uint8_t)GPR_U32(ctx, 2));
    // 0x34471c: 0xc07c3cc  jal         func_1F0F30
    ctx->pc = 0x34471Cu;
    SET_GPR_U32(ctx, 31, 0x344724u);
    ctx->pc = 0x344720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34471Cu;
    // 0x344720: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0F30u, 0x34471Cu, 0x344724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344724u;
label_344724:
    // 0x344724: 0xa202004f  sb          $v0, 0x4F($s0)
    ctx->pc = 0x344724u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 79), (uint8_t)GPR_U32(ctx, 2));
    // 0x344728: 0xc07c394  jal         func_1F0E50
    ctx->pc = 0x344728u;
    SET_GPR_U32(ctx, 31, 0x344730u);
    ctx->pc = 0x34472Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344728u;
    // 0x34472c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0E50u, 0x344728u, 0x344730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344730u;
label_344730:
    // 0x344730: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x344730u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x344734: 0xa2020050  sb          $v0, 0x50($s0)
    ctx->pc = 0x344734u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 80), (uint8_t)GPR_U32(ctx, 2));
    // 0x344738: 0x2a230003  slti        $v1, $s1, 0x3
    ctx->pc = 0x344738u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x34473c: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x34473Cu;
    {
        const bool branch_taken_0x34473c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x344740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34473Cu;
        // 0x344740: 0x27de0052  addiu       $fp, $fp, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34473c) {
            ctx->pc = 0x344700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_344700;
        }
    }
    ctx->pc = 0x344744u;
    // 0x344744: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x344744u;
    {
        const bool branch_taken_0x344744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x344744) {
            ctx->pc = 0x344620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_344620;
        }
    }
    ctx->pc = 0x34474Cu;
label_34474c:
    // 0x34474c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x34474cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x344750: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x344750u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x344754: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x344754u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x344758: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x344758u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x34475c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x34475cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x344760: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x344760u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x344764: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x344764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x344768: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x344768u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34476c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34476cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x344770: 0x3e00008  jr          $ra
    ctx->pc = 0x344770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x344774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344770u;
        // 0x344774: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x344778u;
    // 0x344778: 0x0  nop
    ctx->pc = 0x344778u;
    // NOP
    // 0x34477c: 0x0  nop
    ctx->pc = 0x34477cu;
    // NOP
    ctx->pc = 0x344780u;
}
