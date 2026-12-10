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

// Function: sub_00135130
// Address: 0x135130 - 0x135360
void sub_00135130_0x135130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00135130_0x135130");
#endif

    switch (ctx->pc) {
        case 0x135190u: goto label_135190;
        case 0x1351dcu: goto label_1351dc;
        case 0x135200u: goto label_135200;
        case 0x135228u: goto label_135228;
        case 0x135258u: goto label_135258;
        case 0x135288u: goto label_135288;
        case 0x1352e4u: goto label_1352e4;
        case 0x135300u: goto label_135300;
        default: break;
    }

    ctx->pc = 0x135130u;

    // 0x135130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x135130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x135134: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x135134u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x135138: 0x786b8420  lq          $t3, -0x7BE0($v1)
    ctx->pc = 0x135138u;
    SET_GPR_VEC(ctx, 11, FAST_READ128(0x358420u));
    // 0x13513c: 0x3c09004e  lui         $t1, 0x4E
    ctx->pc = 0x13513cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)78 << 16));
    // 0x135140: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x135140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x135144: 0x3c08004e  lui         $t0, 0x4E
    ctx->pc = 0x135144u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)78 << 16));
    // 0x135148: 0x3c0a0700  lui         $t2, 0x700
    ctx->pc = 0x135148u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1792 << 16));
    // 0x13514c: 0x3c07004e  lui         $a3, 0x4E
    ctx->pc = 0x13514cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)78 << 16));
    // 0x135150: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x135150u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x135154: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x135154u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x135158: 0x2529c300  addiu       $t1, $t1, -0x3D00
    ctx->pc = 0x135158u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294951680));
    // 0x13515c: 0x7c8b0000  sq          $t3, 0x0($a0)
    ctx->pc = 0x13515cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 11));
    // 0x135160: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x135160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x135164: 0x8d08cb08  lw          $t0, -0x34F8($t0)
    ctx->pc = 0x135164u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x4DCB08u));
    // 0x135168: 0x10a4025  or          $t0, $t0, $t2
    ctx->pc = 0x135168u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 10));
    // 0x13516c: 0xac88000c  sw          $t0, 0xC($a0)
    ctx->pc = 0x13516cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 8));
    // 0x135170: 0x8ca4cb00  lw          $a0, -0x3500($a1)
    ctx->pc = 0x135170u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4DCB00u));
    // 0x135174: 0x8ce7cb08  lw          $a3, -0x34F8($a3)
    ctx->pc = 0x135174u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4DCB08u));
    // 0x135178: 0x8c63cb0c  lw          $v1, -0x34F4($v1)
    ctx->pc = 0x135178u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DCB0Cu));
    // 0x13517c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x13517cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x135180: 0x24e50001  addiu       $a1, $a3, 0x1
    ctx->pc = 0x135180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x135184: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x135184u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x135188: 0x10690027  beq         $v1, $t1, . + 4 + (0x27 << 2)
    ctx->pc = 0x135188u;
    {
        const bool branch_taken_0x135188 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        ctx->pc = 0x13518Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135188u;
        // 0x13518c: 0xacc5cb08  sw          $a1, -0x34F8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4294953736), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135188) {
            ctx->pc = 0x135228u;
            goto label_135228;
        }
    }
    ctx->pc = 0x135190u;
label_135190:
    // 0x135190: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x135190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x135194: 0x8c70cb04  lw          $s0, -0x34FC($v1)
    ctx->pc = 0x135194u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x4DCB04u));
    // 0x135198: 0x1490003f  bne         $a0, $s0, . + 4 + (0x3F << 2)
    ctx->pc = 0x135198u;
    {
        const bool branch_taken_0x135198 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 16));
        if (branch_taken_0x135198) {
            ctx->pc = 0x135298u;
            goto label_135298;
        }
    }
    ctx->pc = 0x1351A0u;
    // 0x1351a0: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x1351a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x1351a4: 0x3c0f004e  lui         $t7, 0x4E
    ctx->pc = 0x1351a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)78 << 16));
    // 0x1351a8: 0x8caecb00  lw          $t6, -0x3500($a1)
    ctx->pc = 0x1351a8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x4DCB00u));
    // 0x1351ac: 0x3c030042  lui         $v1, 0x42
    ctx->pc = 0x1351acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)66 << 16));
    // 0x1351b0: 0x3c0b004e  lui         $t3, 0x4E
    ctx->pc = 0x1351b0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)78 << 16));
    // 0x1351b4: 0x25efc304  addiu       $t7, $t7, -0x3CFC
    ctx->pc = 0x1351b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294951684));
    // 0x1351b8: 0x3c09004e  lui         $t1, 0x4E
    ctx->pc = 0x1351b8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)78 << 16));
    // 0x1351bc: 0x2463c300  addiu       $v1, $v1, -0x3D00
    ctx->pc = 0x1351bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951680));
    // 0x1351c0: 0x3c07004e  lui         $a3, 0x4E
    ctx->pc = 0x1351c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)78 << 16));
    // 0x1351c4: 0x256bc300  addiu       $t3, $t3, -0x3D00
    ctx->pc = 0x1351c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294951680));
    // 0x1351c8: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x1351c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x1351cc: 0x3c0a1000  lui         $t2, 0x1000
    ctx->pc = 0x1351ccu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4096 << 16));
    // 0x1351d0: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x1351d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x1351d4: 0x8caccb0c  lw          $t4, -0x34F4($a1)
    ctx->pc = 0x1351d4u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x4DCB0Cu));
    // 0x1351d8: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x1351d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
label_1351dc:
    // 0x1351dc: 0x10c8c0  sll         $t9, $s0, 3
    ctx->pc = 0x1351dcu;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1351e0: 0x3c08000c  lui         $t0, 0xC
    ctx->pc = 0x1351e0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)12 << 16));
    // 0x1351e4: 0x796821  addu        $t5, $v1, $t9
    ctx->pc = 0x1351e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 25)));
    // 0x1351e8: 0x8d583c30  lw          $t8, 0x3C30($t2)
    ctx->pc = 0x1351e8u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 15408)));
    // 0x1351ec: 0x1a84021  addu        $t0, $t5, $t0
    ctx->pc = 0x1351ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 8)));
    // 0x1351f0: 0x8d080004  lw          $t0, 0x4($t0)
    ctx->pc = 0x1351f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1351f4: 0x308082a  slt         $at, $t8, $t0
    ctx->pc = 0x1351f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1351f8: 0x14200017  bnez        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1351F8u;
    {
        const bool branch_taken_0x1351f8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1351f8) {
            ctx->pc = 0x135258u;
            goto label_135258;
        }
    }
    ctx->pc = 0x135200u;
label_135200:
    // 0x135200: 0x26080001  addiu       $t0, $s0, 0x1
    ctx->pc = 0x135200u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x135204: 0x311000ff  andi        $s0, $t0, 0xFF
    ctx->pc = 0x135204u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x135208: 0x10c8c0  sll         $t9, $s0, 3
    ctx->pc = 0x135208u;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x13520c: 0x1f94021  addu        $t0, $t7, $t9
    ctx->pc = 0x13520cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 25)));
    // 0x135210: 0x8d080000  lw          $t0, 0x0($t0)
    ctx->pc = 0x135210u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x135214: 0x308082a  slt         $at, $t8, $t0
    ctx->pc = 0x135214u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x135218: 0x1020fff9  beqz        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x135218u;
    {
        const bool branch_taken_0x135218 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x135218) {
            ctx->pc = 0x135200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135200;
        }
    }
    ctx->pc = 0x135220u;
    // 0x135220: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x135220u;
    {
        const bool branch_taken_0x135220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135220u;
        // 0x135224: 0xad30cb04  sw          $s0, -0x34FC($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 4294953732), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135220) {
            ctx->pc = 0x13525Cu;
            goto label_13525c;
        }
    }
    ctx->pc = 0x135228u;
label_135228:
    // 0x135228: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x135228u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x13522c: 0x8ca5cb04  lw          $a1, -0x34FC($a1)
    ctx->pc = 0x13522cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4DCB04u));
    // 0x135230: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x135230u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x135234: 0x24c6c300  addiu       $a2, $a2, -0x3D00
    ctx->pc = 0x135234u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951680));
    // 0x135238: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x135238u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13523c: 0xac66cb0c  sw          $a2, -0x34F4($v1)
    ctx->pc = 0x13523cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4DCB0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCB0Cu, _value); } while (0);
    // 0x135240: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x135240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x135244: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x135244u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x135248: 0x1252821  addu        $a1, $t1, $a1
    ctx->pc = 0x135248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x13524c: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x13524cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x135250: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x135250u;
    {
        const bool branch_taken_0x135250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135250u;
        // 0x135254: 0xac65cb10  sw          $a1, -0x34F0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953744), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135250) {
            ctx->pc = 0x135190u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135190;
        }
    }
    ctx->pc = 0x135258u;
label_135258:
    // 0x135258: 0xad30cb04  sw          $s0, -0x34FC($t1)
    ctx->pc = 0x135258u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4294953732), GPR_U32(ctx, 16));
label_13525c:
    // 0x13525c: 0x11d00021  beq         $t6, $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x13525Cu;
    {
        const bool branch_taken_0x13525c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 16));
        if (branch_taken_0x13525c) {
            ctx->pc = 0x1352E4u;
            goto label_1352e4;
        }
    }
    ctx->pc = 0x135264u;
    // 0x135264: 0x796821  addu        $t5, $v1, $t9
    ctx->pc = 0x135264u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 25)));
    // 0x135268: 0x3c08000c  lui         $t0, 0xC
    ctx->pc = 0x135268u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)12 << 16));
    // 0x13526c: 0x1a84021  addu        $t0, $t5, $t0
    ctx->pc = 0x13526cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 8)));
    // 0x135270: 0x8d0d0000  lw          $t5, 0x0($t0)
    ctx->pc = 0x135270u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x135274: 0x1ac402b  sltu        $t0, $t5, $t4
    ctx->pc = 0x135274u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x135278: 0x1500001a  bnez        $t0, . + 4 + (0x1A << 2)
    ctx->pc = 0x135278u;
    {
        const bool branch_taken_0x135278 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x135278) {
            ctx->pc = 0x1352E4u;
            goto label_1352e4;
        }
    }
    ctx->pc = 0x135280u;
    // 0x135280: 0xacedcb10  sw          $t5, -0x34F0($a3)
    ctx->pc = 0x135280u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294953744), GPR_U32(ctx, 13));
    // 0x135284: 0x0  nop
    ctx->pc = 0x135284u;
    // NOP
label_135288:
    // 0x135288: 0x8cd0cb04  lw          $s0, -0x34FC($a2)
    ctx->pc = 0x135288u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294953732)));
    // 0x13528c: 0x1090ffd3  beq         $a0, $s0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x13528Cu;
    {
        const bool branch_taken_0x13528c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x13528c) {
            ctx->pc = 0x1351DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1351dc;
        }
    }
    ctx->pc = 0x135294u;
    // 0x135294: 0x0  nop
    ctx->pc = 0x135294u;
    // NOP
label_135298:
    // 0x135298: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x135298u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13529c: 0xac64cb00  sw          $a0, -0x3500($v1)
    ctx->pc = 0x13529cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4DCB00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCB00u, _value); } while (0);
    // 0x1352a0: 0x440c0  sll         $t0, $a0, 3
    ctx->pc = 0x1352a0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1352a4: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1352a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1352a8: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x1352a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x1352ac: 0x8c67cb0c  lw          $a3, -0x34F4($v1)
    ctx->pc = 0x1352acu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4DCB0Cu));
    // 0x1352b0: 0x2484c300  addiu       $a0, $a0, -0x3D00
    ctx->pc = 0x1352b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951680));
    // 0x1352b4: 0x883021  addu        $a2, $a0, $t0
    ctx->pc = 0x1352b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x1352b8: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x1352b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x1352bc: 0x24a5c304  addiu       $a1, $a1, -0x3CFC
    ctx->pc = 0x1352bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951684));
    // 0x1352c0: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x1352c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x1352c4: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x1352c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x1352c8: 0xacc70000  sw          $a3, 0x0($a2)
    ctx->pc = 0x1352c8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 7));
    // 0x1352cc: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1352ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1352d0: 0x8c84cb08  lw          $a0, -0x34F8($a0)
    ctx->pc = 0x1352d0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4DCB08u));
    // 0x1352d4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1352d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1352d8: 0xac64cb08  sw          $a0, -0x34F8($v1)
    ctx->pc = 0x1352d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4DCB08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCB08u, _value); } while (0);
    // 0x1352dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1352DCu;
    {
        const bool branch_taken_0x1352dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1352E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1352DCu;
        // 0x1352e0: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1352dc) {
            ctx->pc = 0x1352F0u;
            goto label_1352f0;
        }
    }
    ctx->pc = 0x1352E4u;
label_1352e4:
    // 0x1352e4: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1352E4u;
    {
        const bool branch_taken_0x1352e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1352E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1352E4u;
        // 0x1352e8: 0xacabcb10  sw          $t3, -0x34F0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4294953744), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1352e4) {
            ctx->pc = 0x135288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135288;
        }
    }
    ctx->pc = 0x1352ECu;
    // 0x1352ec: 0x0  nop
    ctx->pc = 0x1352ecu;
    // NOP
label_1352f0:
    // 0x1352f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1352f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1352f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1352F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1352F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1352F4u;
        // 0x1352f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1352F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1352FCu;
    // 0x1352fc: 0x0  nop
    ctx->pc = 0x1352fcu;
    // NOP
label_135300:
    // 0x135300: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x135300u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x135304: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x135304u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x135308: 0x24a5c300  addiu       $a1, $a1, -0x3D00
    ctx->pc = 0x135308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951680));
    // 0x13530c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13530cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x135310: 0xac65cb0c  sw          $a1, -0x34F4($v1)
    ctx->pc = 0x135310u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4DCB0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCB0Cu, _value); } while (0);
    // 0x135314: 0x2484c300  addiu       $a0, $a0, -0x3D00
    ctx->pc = 0x135314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951680));
    // 0x135318: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x135318u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13531c: 0xac64cb10  sw          $a0, -0x34F0($v1)
    ctx->pc = 0x13531cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4DCB10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCB10u, _value); } while (0);
    // 0x135320: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x135320u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x135324: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x135324u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x135328: 0xac60cb00  sw          $zero, -0x3500($v1)
    ctx->pc = 0x135328u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DCB00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCB00u, _value); } while (0);
    // 0x13532c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13532cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x135330: 0xac60cb04  sw          $zero, -0x34FC($v1)
    ctx->pc = 0x135330u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DCB04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCB04u, _value); } while (0);
    // 0x135334: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x135334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x135338: 0xac65c300  sw          $a1, -0x3D00($v1)
    ctx->pc = 0x135338u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4DC300u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DC300u, _value); } while (0);
    // 0x13533c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13533cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x135340: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x135340u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x135344: 0xac65c304  sw          $a1, -0x3CFC($v1)
    ctx->pc = 0x135344u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4DC304u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DC304u, _value); } while (0);
    // 0x135348: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x135348u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x13534c: 0xac85cb08  sw          $a1, -0x34F8($a0)
    ctx->pc = 0x13534cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4DCB08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCB08u, _value); } while (0);
    // 0x135350: 0x3e00008  jr          $ra
    ctx->pc = 0x135350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x135354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135350u;
        // 0x135354: 0xac603c30  sw          $zero, 0x3C30($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 15408), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x135358u;
    // 0x135358: 0x0  nop
    ctx->pc = 0x135358u;
    // NOP
    // 0x13535c: 0x0  nop
    ctx->pc = 0x13535cu;
    // NOP
    ctx->pc = 0x135360u;
}
