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

// Function: sub_00233170
// Address: 0x233170 - 0x233560
void sub_00233170_0x233170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00233170_0x233170");
#endif

    switch (ctx->pc) {
        case 0x2331b0u: goto label_2331b0;
        case 0x2331d8u: goto label_2331d8;
        case 0x233200u: goto label_233200;
        case 0x233230u: goto label_233230;
        case 0x233250u: goto label_233250;
        case 0x233280u: goto label_233280;
        case 0x233398u: goto label_233398;
        case 0x2333a8u: goto label_2333a8;
        case 0x2334d0u: goto label_2334d0;
        case 0x2334d8u: goto label_2334d8;
        case 0x2334e0u: goto label_2334e0;
        case 0x2334e8u: goto label_2334e8;
        case 0x2334f0u: goto label_2334f0;
        case 0x233510u: goto label_233510;
        default: break;
    }

    ctx->pc = 0x233170u;

    // 0x233170: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x233170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x233174: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x233174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x233178: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x233178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x23317c: 0x27a30108  addiu       $v1, $sp, 0x108
    ctx->pc = 0x23317cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x233180: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x233180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x233184: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x233184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x233188: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x233188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x23318c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x23318cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x233190: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x233190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x233194: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x233194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x233198: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x233198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23319c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23319cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2331a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2331a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2331a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2331a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2331a8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2331A8u;
    {
        const bool branch_taken_0x2331a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2331ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2331A8u;
        // 0x2331ac: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2331a8) {
            ctx->pc = 0x2331CCu;
            goto label_2331cc;
        }
    }
    ctx->pc = 0x2331B0u;
label_2331b0:
    // 0x2331b0: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2331b0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2331b4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2331b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2331b8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2331b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2331bc: 0x0  nop
    ctx->pc = 0x2331bcu;
    // NOP
    // 0x2331c0: 0x0  nop
    ctx->pc = 0x2331c0u;
    // NOP
    // 0x2331c4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2331C4u;
    {
        const bool branch_taken_0x2331c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2331c4) {
            ctx->pc = 0x2331B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2331b0;
        }
    }
    ctx->pc = 0x2331CCu;
label_2331cc:
    // 0x2331cc: 0x27a300d0  addiu       $v1, $sp, 0xD0
    ctx->pc = 0x2331ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2331d0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2331D0u;
    {
        const bool branch_taken_0x2331d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2331D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2331D0u;
        // 0x2331d4: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2331d0) {
            ctx->pc = 0x2331F4u;
            goto label_2331f4;
        }
    }
    ctx->pc = 0x2331D8u;
label_2331d8:
    // 0x2331d8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2331d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2331dc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2331dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2331e0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2331e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2331e4: 0x0  nop
    ctx->pc = 0x2331e4u;
    // NOP
    // 0x2331e8: 0x0  nop
    ctx->pc = 0x2331e8u;
    // NOP
    // 0x2331ec: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2331ECu;
    {
        const bool branch_taken_0x2331ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2331ec) {
            ctx->pc = 0x2331D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2331d8;
        }
    }
    ctx->pc = 0x2331F4u;
label_2331f4:
    // 0x2331f4: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x2331f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2331f8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2331F8u;
    {
        const bool branch_taken_0x2331f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2331FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2331F8u;
        // 0x2331fc: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2331f8) {
            ctx->pc = 0x23321Cu;
            goto label_23321c;
        }
    }
    ctx->pc = 0x233200u;
label_233200:
    // 0x233200: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x233200u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x233204: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x233204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x233208: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x233208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23320c: 0x0  nop
    ctx->pc = 0x23320cu;
    // NOP
    // 0x233210: 0x0  nop
    ctx->pc = 0x233210u;
    // NOP
    // 0x233214: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x233214u;
    {
        const bool branch_taken_0x233214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x233214) {
            ctx->pc = 0x233200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233200;
        }
    }
    ctx->pc = 0x23321Cu;
label_23321c:
    // 0x23321c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23321cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233220: 0x27b40109  addiu       $s4, $sp, 0x109
    ctx->pc = 0x233220u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 265));
    // 0x233224: 0x27b3010a  addiu       $s3, $sp, 0x10A
    ctx->pc = 0x233224u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 266));
    // 0x233228: 0x27b7010b  addiu       $s7, $sp, 0x10B
    ctx->pc = 0x233228u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 267));
    // 0x23322c: 0x27be010c  addiu       $fp, $sp, 0x10C
    ctx->pc = 0x23322cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
label_233230:
    // 0x233230: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x233230u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233234: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x233234u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233238: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x233238u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x23323c: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x23323cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x233240: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x233240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233244: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x233244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x233248: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x233248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23324c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x23324cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_233250:
    // 0x233250: 0x1205003b  beq         $s0, $a1, . + 4 + (0x3B << 2)
    ctx->pc = 0x233250u;
    {
        const bool branch_taken_0x233250 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 5));
        if (branch_taken_0x233250) {
            ctx->pc = 0x233340u;
            goto label_233340;
        }
    }
    ctx->pc = 0x233258u;
    // 0x233258: 0x1204002d  beq         $s0, $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x233258u;
    {
        const bool branch_taken_0x233258 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x233258) {
            ctx->pc = 0x233310u;
            goto label_233310;
        }
    }
    ctx->pc = 0x233260u;
    // 0x233260: 0x1203001f  beq         $s0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x233260u;
    {
        const bool branch_taken_0x233260 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x233260) {
            ctx->pc = 0x2332E0u;
            goto label_2332e0;
        }
    }
    ctx->pc = 0x233268u;
    // 0x233268: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x233268u;
    {
        const bool branch_taken_0x233268 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x233268) {
            ctx->pc = 0x2332B0u;
            goto label_2332b0;
        }
    }
    ctx->pc = 0x233270u;
    // 0x233270: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x233270u;
    {
        const bool branch_taken_0x233270 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x233270) {
            ctx->pc = 0x233280u;
            goto label_233280;
        }
    }
    ctx->pc = 0x233278u;
    // 0x233278: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x233278u;
    {
        const bool branch_taken_0x233278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233278) {
            ctx->pc = 0x233368u;
            goto label_233368;
        }
    }
    ctx->pc = 0x233280u;
label_233280:
    // 0x233280: 0x910a0002  lbu         $t2, 0x2($t0)
    ctx->pc = 0x233280u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x233284: 0x314a007f  andi        $t2, $t2, 0x7F
    ctx->pc = 0x233284u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x233288: 0x254affce  addiu       $t2, $t2, -0x32
    ctx->pc = 0x233288u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967246));
    // 0x23328c: 0xa5040  sll         $t2, $t2, 1
    ctx->pc = 0x23328cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x233290: 0xacea0000  sw          $t2, 0x0($a3)
    ctx->pc = 0x233290u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 10));
    // 0x233294: 0x910a0010  lbu         $t2, 0x10($t0)
    ctx->pc = 0x233294u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x233298: 0x314a007f  andi        $t2, $t2, 0x7F
    ctx->pc = 0x233298u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x23329c: 0x254affce  addiu       $t2, $t2, -0x32
    ctx->pc = 0x23329cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967246));
    // 0x2332a0: 0xa5040  sll         $t2, $t2, 1
    ctx->pc = 0x2332a0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x2332a4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2332A4u;
    {
        const bool branch_taken_0x2332a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2332A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2332A4u;
        // 0x2332a8: 0xacca0000  sw          $t2, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2332a4) {
            ctx->pc = 0x233368u;
            goto label_233368;
        }
    }
    ctx->pc = 0x2332ACu;
    // 0x2332ac: 0x0  nop
    ctx->pc = 0x2332acu;
    // NOP
label_2332b0:
    // 0x2332b0: 0x910a0003  lbu         $t2, 0x3($t0)
    ctx->pc = 0x2332b0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x2332b4: 0x314a007f  andi        $t2, $t2, 0x7F
    ctx->pc = 0x2332b4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x2332b8: 0x254affce  addiu       $t2, $t2, -0x32
    ctx->pc = 0x2332b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967246));
    // 0x2332bc: 0xa5040  sll         $t2, $t2, 1
    ctx->pc = 0x2332bcu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x2332c0: 0xacea0000  sw          $t2, 0x0($a3)
    ctx->pc = 0x2332c0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 10));
    // 0x2332c4: 0x910a0004  lbu         $t2, 0x4($t0)
    ctx->pc = 0x2332c4u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2332c8: 0x314a007f  andi        $t2, $t2, 0x7F
    ctx->pc = 0x2332c8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x2332cc: 0x254affce  addiu       $t2, $t2, -0x32
    ctx->pc = 0x2332ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967246));
    // 0x2332d0: 0xa5040  sll         $t2, $t2, 1
    ctx->pc = 0x2332d0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x2332d4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2332D4u;
    {
        const bool branch_taken_0x2332d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2332D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2332D4u;
        // 0x2332d8: 0xacca0000  sw          $t2, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2332d4) {
            ctx->pc = 0x233368u;
            goto label_233368;
        }
    }
    ctx->pc = 0x2332DCu;
    // 0x2332dc: 0x0  nop
    ctx->pc = 0x2332dcu;
    // NOP
label_2332e0:
    // 0x2332e0: 0x910a0017  lbu         $t2, 0x17($t0)
    ctx->pc = 0x2332e0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 23)));
    // 0x2332e4: 0x314a007f  andi        $t2, $t2, 0x7F
    ctx->pc = 0x2332e4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x2332e8: 0x254affce  addiu       $t2, $t2, -0x32
    ctx->pc = 0x2332e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967246));
    // 0x2332ec: 0xa5040  sll         $t2, $t2, 1
    ctx->pc = 0x2332ecu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x2332f0: 0xacea0000  sw          $t2, 0x0($a3)
    ctx->pc = 0x2332f0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 10));
    // 0x2332f4: 0x910a0017  lbu         $t2, 0x17($t0)
    ctx->pc = 0x2332f4u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 23)));
    // 0x2332f8: 0x314a007f  andi        $t2, $t2, 0x7F
    ctx->pc = 0x2332f8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x2332fc: 0x254affce  addiu       $t2, $t2, -0x32
    ctx->pc = 0x2332fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967246));
    // 0x233300: 0xa5040  sll         $t2, $t2, 1
    ctx->pc = 0x233300u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x233304: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x233304u;
    {
        const bool branch_taken_0x233304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233304u;
        // 0x233308: 0xacca0000  sw          $t2, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233304) {
            ctx->pc = 0x233368u;
            goto label_233368;
        }
    }
    ctx->pc = 0x23330Cu;
    // 0x23330c: 0x0  nop
    ctx->pc = 0x23330cu;
    // NOP
label_233310:
    // 0x233310: 0x910a0006  lbu         $t2, 0x6($t0)
    ctx->pc = 0x233310u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 6)));
    // 0x233314: 0x314a007f  andi        $t2, $t2, 0x7F
    ctx->pc = 0x233314u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x233318: 0x254affce  addiu       $t2, $t2, -0x32
    ctx->pc = 0x233318u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967246));
    // 0x23331c: 0xa5040  sll         $t2, $t2, 1
    ctx->pc = 0x23331cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x233320: 0xacea0000  sw          $t2, 0x0($a3)
    ctx->pc = 0x233320u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 10));
    // 0x233324: 0x910a0007  lbu         $t2, 0x7($t0)
    ctx->pc = 0x233324u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 7)));
    // 0x233328: 0x314a007f  andi        $t2, $t2, 0x7F
    ctx->pc = 0x233328u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x23332c: 0x254affce  addiu       $t2, $t2, -0x32
    ctx->pc = 0x23332cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967246));
    // 0x233330: 0xa5040  sll         $t2, $t2, 1
    ctx->pc = 0x233330u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x233334: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x233334u;
    {
        const bool branch_taken_0x233334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233334u;
        // 0x233338: 0xacca0000  sw          $t2, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233334) {
            ctx->pc = 0x233368u;
            goto label_233368;
        }
    }
    ctx->pc = 0x23333Cu;
    // 0x23333c: 0x0  nop
    ctx->pc = 0x23333cu;
    // NOP
label_233340:
    // 0x233340: 0x910a0018  lbu         $t2, 0x18($t0)
    ctx->pc = 0x233340u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x233344: 0x314a007f  andi        $t2, $t2, 0x7F
    ctx->pc = 0x233344u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x233348: 0x254affce  addiu       $t2, $t2, -0x32
    ctx->pc = 0x233348u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967246));
    // 0x23334c: 0xa5040  sll         $t2, $t2, 1
    ctx->pc = 0x23334cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x233350: 0xacea0000  sw          $t2, 0x0($a3)
    ctx->pc = 0x233350u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 10));
    // 0x233354: 0x910a000c  lbu         $t2, 0xC($t0)
    ctx->pc = 0x233354u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x233358: 0x314a007f  andi        $t2, $t2, 0x7F
    ctx->pc = 0x233358u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x23335c: 0x254affce  addiu       $t2, $t2, -0x32
    ctx->pc = 0x23335cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967246));
    // 0x233360: 0xa5040  sll         $t2, $t2, 1
    ctx->pc = 0x233360u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x233364: 0xacca0000  sw          $t2, 0x0($a2)
    ctx->pc = 0x233364u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 10));
label_233368:
    // 0x233368: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x233368u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x23336c: 0x292a000b  slti        $t2, $t1, 0xB
    ctx->pc = 0x23336cu;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x233370: 0x25080024  addiu       $t0, $t0, 0x24
    ctx->pc = 0x233370u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 36));
    // 0x233374: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x233374u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x233378: 0x1540ffb5  bnez        $t2, . + 4 + (-0x4B << 2)
    ctx->pc = 0x233378u;
    {
        const bool branch_taken_0x233378 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x23337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233378u;
        // 0x23337c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233378) {
            ctx->pc = 0x233250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233250;
        }
    }
    ctx->pc = 0x233380u;
    // 0x233380: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x233380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x233384: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x233384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233388: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x233388u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23338c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x23338cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233390: 0xc08cd58  jal         func_233560
    ctx->pc = 0x233390u;
    SET_GPR_U32(ctx, 31, 0x233398u);
    ctx->pc = 0x233394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233390u;
    // 0x233394: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233560u, 0x233390u, 0x233398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233398u;
label_233398:
    // 0x233398: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x233398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x23339c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23339cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2333a0: 0xc08cd58  jal         func_233560
    ctx->pc = 0x2333A0u;
    SET_GPR_U32(ctx, 31, 0x2333A8u);
    ctx->pc = 0x2333A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2333A0u;
    // 0x2333a4: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233560u, 0x2333A0u, 0x2333A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2333A8u;
label_2333a8:
    // 0x2333a8: 0x8fa900f8  lw          $t1, 0xF8($sp)
    ctx->pc = 0x2333a8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x2333ac: 0x3c032aaa  lui         $v1, 0x2AAA
    ctx->pc = 0x2333acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10922 << 16));
    // 0x2333b0: 0x8fa800c8  lw          $t0, 0xC8($sp)
    ctx->pc = 0x2333b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x2333b4: 0x3466aaab  ori         $a2, $v1, 0xAAAB
    ctx->pc = 0x2333b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43691);
    // 0x2333b8: 0x8fa700f4  lw          $a3, 0xF4($sp)
    ctx->pc = 0x2333b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x2333bc: 0x8fa500c4  lw          $a1, 0xC4($sp)
    ctx->pc = 0x2333bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x2333c0: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x2333c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2333c4: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x2333c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2333c8: 0x2c95821  addu        $t3, $s6, $t1
    ctx->pc = 0x2333c8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 9)));
    // 0x2333cc: 0x2a85021  addu        $t2, $s5, $t0
    ctx->pc = 0x2333ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 8)));
    // 0x2333d0: 0x8fa900ec  lw          $t1, 0xEC($sp)
    ctx->pc = 0x2333d0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2333d4: 0x1675821  addu        $t3, $t3, $a3
    ctx->pc = 0x2333d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x2333d8: 0x8fa800bc  lw          $t0, 0xBC($sp)
    ctx->pc = 0x2333d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x2333dc: 0x1455021  addu        $t2, $t2, $a1
    ctx->pc = 0x2333dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x2333e0: 0x8fa700e8  lw          $a3, 0xE8($sp)
    ctx->pc = 0x2333e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x2333e4: 0x1645821  addu        $t3, $t3, $a0
    ctx->pc = 0x2333e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x2333e8: 0x8fa500b8  lw          $a1, 0xB8($sp)
    ctx->pc = 0x2333e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x2333ec: 0x1435021  addu        $t2, $t2, $v1
    ctx->pc = 0x2333ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x2333f0: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x2333f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2333f4: 0x8fa300b4  lw          $v1, 0xB4($sp)
    ctx->pc = 0x2333f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x2333f8: 0x1694821  addu        $t1, $t3, $t1
    ctx->pc = 0x2333f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x2333fc: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x2333fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x233400: 0x1273821  addu        $a3, $t1, $a3
    ctx->pc = 0x233400u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x233404: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x233404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x233408: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x233408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x23340c: 0xa33821  addu        $a3, $a1, $v1
    ctx->pc = 0x23340cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x233410: 0xc40018  mult        $zero, $a2, $a0
    ctx->pc = 0x233410u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x233414: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x233414u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x233418: 0x0  nop
    ctx->pc = 0x233418u;
    // NOP
    // 0x23341c: 0x1810  mfhi        $v1
    ctx->pc = 0x23341cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x233420: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x233420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x233424: 0xc70018  mult        $zero, $a2, $a3
    ctx->pc = 0x233424u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x233428: 0x727c2  srl         $a0, $a3, 31
    ctx->pc = 0x233428u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x23342c: 0x0  nop
    ctx->pc = 0x23342cu;
    // NOP
    // 0x233430: 0x1810  mfhi        $v1
    ctx->pc = 0x233430u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x233434: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x233434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x233438: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x233438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x23343c: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23343Cu;
    {
        const bool branch_taken_0x23343c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x233440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23343Cu;
        // 0x233440: 0x41843  sra         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23343c) {
            ctx->pc = 0x23344Cu;
            goto label_23344c;
        }
    }
    ctx->pc = 0x233444u;
    // 0x233444: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x233444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x233448: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x233448u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_23344c:
    // 0x23344c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x23344cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x233450: 0x0  nop
    ctx->pc = 0x233450u;
    // NOP
    // 0x233454: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x233454u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x233458: 0x3c033f99  lui         $v1, 0x3F99
    ctx->pc = 0x233458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16281 << 16));
    // 0x23345c: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x23345cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x233460: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x233460u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x233464: 0x0  nop
    ctx->pc = 0x233464u;
    // NOP
    // 0x233468: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x233468u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x23346c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x23346cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x233470: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x233470u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x233474: 0x0  nop
    ctx->pc = 0x233474u;
    // NOP
    // 0x233478: 0x28830064  slti        $v1, $a0, 0x64
    ctx->pc = 0x233478u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x23347c: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x23347Cu;
    {
        const bool branch_taken_0x23347c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23347c) {
            ctx->pc = 0x233488u;
            goto label_233488;
        }
    }
    ctx->pc = 0x233484u;
    // 0x233484: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x233484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_233488:
    // 0x233488: 0x4820001  bltzl       $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x233488u;
    {
        const bool branch_taken_0x233488 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x233488) {
            ctx->pc = 0x23348Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233488u;
            // 0x23348c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233490u;
            goto label_233490;
        }
    }
    ctx->pc = 0x233490u;
label_233490:
    // 0x233490: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x233490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x233494: 0x12030016  beq         $s0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x233494u;
    {
        const bool branch_taken_0x233494 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x233494) {
            ctx->pc = 0x2334F0u;
            goto label_2334f0;
        }
    }
    ctx->pc = 0x23349Cu;
    // 0x23349c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x23349cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2334a0: 0x12030011  beq         $s0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2334A0u;
    {
        const bool branch_taken_0x2334a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2334a0) {
            ctx->pc = 0x2334E8u;
            goto label_2334e8;
        }
    }
    ctx->pc = 0x2334A8u;
    // 0x2334a8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2334a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2334ac: 0x1203000c  beq         $s0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2334ACu;
    {
        const bool branch_taken_0x2334ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2334ac) {
            ctx->pc = 0x2334E0u;
            goto label_2334e0;
        }
    }
    ctx->pc = 0x2334B4u;
    // 0x2334b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2334b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2334b8: 0x12030007  beq         $s0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2334B8u;
    {
        const bool branch_taken_0x2334b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2334b8) {
            ctx->pc = 0x2334D8u;
            goto label_2334d8;
        }
    }
    ctx->pc = 0x2334C0u;
    // 0x2334c0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2334C0u;
    {
        const bool branch_taken_0x2334c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2334c0) {
            ctx->pc = 0x2334D0u;
            goto label_2334d0;
        }
    }
    ctx->pc = 0x2334C8u;
    // 0x2334c8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2334C8u;
    {
        const bool branch_taken_0x2334c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2334c8) {
            ctx->pc = 0x2334F8u;
            goto label_2334f8;
        }
    }
    ctx->pc = 0x2334D0u;
label_2334d0:
    // 0x2334d0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2334D0u;
    {
        const bool branch_taken_0x2334d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2334D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2334D0u;
        // 0x2334d4: 0xa3a40108  sb          $a0, 0x108($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 264), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2334d0) {
            ctx->pc = 0x2334F8u;
            goto label_2334f8;
        }
    }
    ctx->pc = 0x2334D8u;
label_2334d8:
    // 0x2334d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2334D8u;
    {
        const bool branch_taken_0x2334d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2334DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2334D8u;
        // 0x2334dc: 0xa2840000  sb          $a0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2334d8) {
            ctx->pc = 0x2334F8u;
            goto label_2334f8;
        }
    }
    ctx->pc = 0x2334E0u;
label_2334e0:
    // 0x2334e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2334E0u;
    {
        const bool branch_taken_0x2334e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2334E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2334E0u;
        // 0x2334e4: 0xa2640000  sb          $a0, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2334e0) {
            ctx->pc = 0x2334F8u;
            goto label_2334f8;
        }
    }
    ctx->pc = 0x2334E8u;
label_2334e8:
    // 0x2334e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2334E8u;
    {
        const bool branch_taken_0x2334e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2334ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2334E8u;
        // 0x2334ec: 0xa2e40000  sb          $a0, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2334e8) {
            ctx->pc = 0x2334F8u;
            goto label_2334f8;
        }
    }
    ctx->pc = 0x2334F0u;
label_2334f0:
    // 0x2334f0: 0xa3c40000  sb          $a0, 0x0($fp)
    ctx->pc = 0x2334f0u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2334f4: 0x0  nop
    ctx->pc = 0x2334f4u;
    // NOP
label_2334f8:
    // 0x2334f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2334f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2334fc: 0x2a030005  slti        $v1, $s0, 0x5
    ctx->pc = 0x2334fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x233500: 0x1460ff4b  bnez        $v1, . + 4 + (-0xB5 << 2)
    ctx->pc = 0x233500u;
    {
        const bool branch_taken_0x233500 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x233500) {
            ctx->pc = 0x233230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233230;
        }
    }
    ctx->pc = 0x233508u;
    // 0x233508: 0x27a50108  addiu       $a1, $sp, 0x108
    ctx->pc = 0x233508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x23350c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x23350cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_233510:
    // 0x233510: 0x80a30000  lb          $v1, 0x0($a1)
    ctx->pc = 0x233510u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x233514: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x233514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x233518: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x233518u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x23351c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x23351cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x233520: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x233520u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x233524: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x233524u;
    {
        const bool branch_taken_0x233524 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x233524) {
            ctx->pc = 0x233510u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233510;
        }
    }
    ctx->pc = 0x23352Cu;
    // 0x23352c: 0x0  nop
    ctx->pc = 0x23352cu;
    // NOP
    // 0x233530: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x233530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x233534: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x233534u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x233538: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x233538u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23353c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x23353cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x233540: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x233540u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x233544: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x233544u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x233548: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x233548u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23354c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23354cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x233550: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x233550u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233554: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x233554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x233558: 0x3e00008  jr          $ra
    ctx->pc = 0x233558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233558u;
        // 0x23355c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233560u;
}
