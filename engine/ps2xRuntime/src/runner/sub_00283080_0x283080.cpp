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

// Function: sub_00283080
// Address: 0x283080 - 0x2839e0
void sub_00283080_0x283080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00283080_0x283080");
#endif

    switch (ctx->pc) {
        case 0x2830d8u: goto label_2830d8;
        case 0x2830f0u: goto label_2830f0;
        case 0x28311cu: goto label_28311c;
        case 0x283130u: goto label_283130;
        case 0x283138u: goto label_283138;
        case 0x283178u: goto label_283178;
        case 0x283228u: goto label_283228;
        case 0x283280u: goto label_283280;
        case 0x2832e8u: goto label_2832e8;
        case 0x2832fcu: goto label_2832fc;
        case 0x283328u: goto label_283328;
        case 0x283354u: goto label_283354;
        case 0x283378u: goto label_283378;
        case 0x2833a0u: goto label_2833a0;
        case 0x2833b0u: goto label_2833b0;
        case 0x2833bcu: goto label_2833bc;
        case 0x283404u: goto label_283404;
        case 0x28348cu: goto label_28348c;
        case 0x2834a8u: goto label_2834a8;
        case 0x2834c0u: goto label_2834c0;
        case 0x2834d8u: goto label_2834d8;
        case 0x2834fcu: goto label_2834fc;
        case 0x283550u: goto label_283550;
        case 0x28359cu: goto label_28359c;
        case 0x2835b8u: goto label_2835b8;
        case 0x2835e8u: goto label_2835e8;
        case 0x28361cu: goto label_28361c;
        case 0x283640u: goto label_283640;
        case 0x283668u: goto label_283668;
        case 0x283680u: goto label_283680;
        case 0x283698u: goto label_283698;
        case 0x2836d8u: goto label_2836d8;
        case 0x2836e4u: goto label_2836e4;
        case 0x283708u: goto label_283708;
        case 0x283720u: goto label_283720;
        case 0x283740u: goto label_283740;
        case 0x283750u: goto label_283750;
        case 0x283770u: goto label_283770;
        case 0x2837e0u: goto label_2837e0;
        case 0x2837fcu: goto label_2837fc;
        case 0x283820u: goto label_283820;
        case 0x283878u: goto label_283878;
        case 0x2838c8u: goto label_2838c8;
        case 0x2839a0u: goto label_2839a0;
        case 0x2839a8u: goto label_2839a8;
        default: break;
    }

    ctx->pc = 0x283080u;

    // 0x283080: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x283080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x283084: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x283084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x283088: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x283088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x28308c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x28308cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x283090: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x283090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x283094: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x283094u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283098: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x283098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x28309c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x28309cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2830a0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x2830a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2830a4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2830a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2830a8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2830a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2830ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2830acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2830b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2830b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2830b4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2830b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2830b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2830b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2830bc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2830bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2830c0: 0x90b30003  lbu         $s3, 0x3($a1)
    ctx->pc = 0x2830c0u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x2830c4: 0x27b001a0  addiu       $s0, $sp, 0x1A0
    ctx->pc = 0x2830c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x2830c8: 0xafa8017c  sw          $t0, 0x17C($sp)
    ctx->pc = 0x2830c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 8));
    // 0x2830cc: 0xafa90178  sw          $t1, 0x178($sp)
    ctx->pc = 0x2830ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 9));
    // 0x2830d0: 0xafaa0174  sw          $t2, 0x174($sp)
    ctx->pc = 0x2830d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 10));
    // 0x2830d4: 0xa3ab0173  sb          $t3, 0x173($sp)
    ctx->pc = 0x2830d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 371), (uint8_t)GPR_U32(ctx, 11));
label_2830d8:
    // 0x2830d8: 0x8fa7017c  lw          $a3, 0x17C($sp)
    ctx->pc = 0x2830d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x2830dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2830dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2830e0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2830e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2830e4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2830e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2830e8: 0xc0a0e78  jal         func_2839E0
    ctx->pc = 0x2830E8u;
    SET_GPR_U32(ctx, 31, 0x2830F0u);
    ctx->pc = 0x2830ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2830E8u;
    // 0x2830ec: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2839E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2839E0u, 0x2830E8u, 0x2830F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2830F0u;
label_2830f0:
    // 0x2830f0: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x2830f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2830f4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2830f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2830f8: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x2830f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2830fc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2830FCu;
    {
        const bool branch_taken_0x2830fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x283100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2830FCu;
        // 0x283100: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2830fc) {
            ctx->pc = 0x2830D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2830d8;
        }
    }
    ctx->pc = 0x283104u;
    // 0x283104: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x283104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x283108: 0xafa00160  sw          $zero, 0x160($sp)
    ctx->pc = 0x283108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
    // 0x28310c: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x28310cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x283110: 0x93a201c0  lbu         $v0, 0x1C0($sp)
    ctx->pc = 0x283110u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x283114: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x283114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x283118: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x283118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
label_28311c:
    // 0x28311c: 0x8fb30174  lw          $s3, 0x174($sp)
    ctx->pc = 0x28311cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x283120: 0x27a201a0  addiu       $v0, $sp, 0x1A0
    ctx->pc = 0x283120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x283124: 0xafa00140  sw          $zero, 0x140($sp)
    ctx->pc = 0x283124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 0));
    // 0x283128: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x283128u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28312c: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x28312cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
label_283130:
    // 0x283130: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x283130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283134: 0x27a30180  addiu       $v1, $sp, 0x180
    ctx->pc = 0x283134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
label_283138:
    // 0x283138: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x283138u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x28313c: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x28313cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x283140: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x283140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x283144: 0xa0600002  sb          $zero, 0x2($v1)
    ctx->pc = 0x283144u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x283148: 0x28820020  slti        $v0, $a0, 0x20
    ctx->pc = 0x283148u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x28314c: 0xa0600003  sb          $zero, 0x3($v1)
    ctx->pc = 0x28314cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x283150: 0xa0600004  sb          $zero, 0x4($v1)
    ctx->pc = 0x283150u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x283154: 0xa0600005  sb          $zero, 0x5($v1)
    ctx->pc = 0x283154u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x283158: 0xa0600006  sb          $zero, 0x6($v1)
    ctx->pc = 0x283158u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x28315c: 0xa0600007  sb          $zero, 0x7($v1)
    ctx->pc = 0x28315cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x283160: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x283160u;
    {
        const bool branch_taken_0x283160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x283164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283160u;
        // 0x283164: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283160) {
            ctx->pc = 0x283138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283138;
        }
    }
    ctx->pc = 0x283168u;
    // 0x283168: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x283168u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28316c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x28316cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283170: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x283170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x283174: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x283174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_283178:
    // 0x283178: 0x7ba300f0  lq          $v1, 0xF0($sp)
    ctx->pc = 0x283178u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x28317c: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x28317cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x283180: 0x90670000  lbu         $a3, 0x0($v1)
    ctx->pc = 0x283180u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x283184: 0x10e6000e  beq         $a3, $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x283184u;
    {
        const bool branch_taken_0x283184 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x283184) {
            ctx->pc = 0x2831C0u;
            goto label_2831c0;
        }
    }
    ctx->pc = 0x28318Cu;
    // 0x28318c: 0xfd1821  addu        $v1, $a3, $sp
    ctx->pc = 0x28318cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 29)));
    // 0x283190: 0x24650180  addiu       $a1, $v1, 0x180
    ctx->pc = 0x283190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 384));
    // 0x283194: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x283194u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x283198: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x283198u;
    {
        const bool branch_taken_0x283198 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x283198) {
            ctx->pc = 0x2831C0u;
            goto label_2831c0;
        }
    }
    ctx->pc = 0x2831A0u;
    // 0x2831a0: 0x2a71821  addu        $v1, $s5, $a3
    ctx->pc = 0x2831a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 7)));
    // 0x2831a4: 0x90630085  lbu         $v1, 0x85($v1)
    ctx->pc = 0x2831a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 133)));
    // 0x2831a8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2831A8u;
    {
        const bool branch_taken_0x2831a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2831a8) {
            ctx->pc = 0x2831C0u;
            goto label_2831c0;
        }
    }
    ctx->pc = 0x2831B0u;
    // 0x2831b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2831b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2831b4: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x2831b4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2831b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2831b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2831bc: 0x0  nop
    ctx->pc = 0x2831bcu;
    // NOP
label_2831c0:
    // 0x2831c0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2831c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2831c4: 0x2903000b  slti        $v1, $t0, 0xB
    ctx->pc = 0x2831c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2831c8: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2831C8u;
    {
        const bool branch_taken_0x2831c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2831c8) {
            ctx->pc = 0x283178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283178;
        }
    }
    ctx->pc = 0x2831D0u;
    // 0x2831d0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2831d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2831d4: 0xafa30150  sw          $v1, 0x150($sp)
    ctx->pc = 0x2831d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 3));
    // 0x2831d8: 0x7ba300f0  lq          $v1, 0xF0($sp)
    ctx->pc = 0x2831d8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2831dc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2831dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2831e0: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x2831e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2831e4: 0x7fa300d0  sq          $v1, 0xD0($sp)
    ctx->pc = 0x2831e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 3));
    // 0x2831e8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2831e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2831ec: 0x1483004e  bne         $a0, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x2831ECu;
    {
        const bool branch_taken_0x2831ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2831ec) {
            ctx->pc = 0x283328u;
            goto label_283328;
        }
    }
    ctx->pc = 0x2831F4u;
    // 0x2831f4: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x2831f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2831f8: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x2831f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2831fc: 0x8fa30160  lw          $v1, 0x160($sp)
    ctx->pc = 0x2831fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x283200: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x283200u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x283204: 0x14200048  bnez        $at, . + 4 + (0x48 << 2)
    ctx->pc = 0x283204u;
    {
        const bool branch_taken_0x283204 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x283204) {
            ctx->pc = 0x283328u;
            goto label_283328;
        }
    }
    ctx->pc = 0x28320Cu;
    // 0x28320c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x28320cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x283210: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x283210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283214: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x283214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x283218: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x283218u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28321c: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x28321cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x283220: 0x245e0128  addiu       $fp, $v0, 0x128
    ctx->pc = 0x283220u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 296));
    // 0x283224: 0x0  nop
    ctx->pc = 0x283224u;
    // NOP
label_283228:
    // 0x283228: 0x8fa20178  lw          $v0, 0x178($sp)
    ctx->pc = 0x283228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x28322c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x28322cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x283230: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x283230u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x283234: 0x14400134  bnez        $v0, . + 4 + (0x134 << 2)
    ctx->pc = 0x283234u;
    {
        const bool branch_taken_0x283234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x283234) {
            ctx->pc = 0x283708u;
            goto label_283708;
        }
    }
    ctx->pc = 0x28323Cu;
    // 0x28323c: 0x2901021  addu        $v0, $s4, $s0
    ctx->pc = 0x28323cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x283240: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x283240u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x283244: 0x10400130  beqz        $v0, . + 4 + (0x130 << 2)
    ctx->pc = 0x283244u;
    {
        const bool branch_taken_0x283244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x283244) {
            ctx->pc = 0x283708u;
            goto label_283708;
        }
    }
    ctx->pc = 0x28324Cu;
    // 0x28324c: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x28324cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x283250: 0x90420085  lbu         $v0, 0x85($v0)
    ctx->pc = 0x283250u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 133)));
    // 0x283254: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x283254u;
    {
        const bool branch_taken_0x283254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x283254) {
            ctx->pc = 0x283270u;
            goto label_283270;
        }
    }
    ctx->pc = 0x28325Cu;
    // 0x28325c: 0x7ba300c0  lq          $v1, 0xC0($sp)
    ctx->pc = 0x28325cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x283260: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x283260u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x283264: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x283264u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x283268: 0x10200127  beqz        $at, . + 4 + (0x127 << 2)
    ctx->pc = 0x283268u;
    {
        const bool branch_taken_0x283268 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x283268) {
            ctx->pc = 0x283708u;
            goto label_283708;
        }
    }
    ctx->pc = 0x283270u;
label_283270:
    // 0x283270: 0x93a20173  lbu         $v0, 0x173($sp)
    ctx->pc = 0x283270u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 371)));
    // 0x283274: 0x10400118  beqz        $v0, . + 4 + (0x118 << 2)
    ctx->pc = 0x283274u;
    {
        const bool branch_taken_0x283274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x283278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283274u;
        // 0x283278: 0x8e5600a8  lw          $s6, 0xA8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283274) {
            ctx->pc = 0x2836D8u;
            goto label_2836d8;
        }
    }
    ctx->pc = 0x28327Cu;
    // 0x28327c: 0x0  nop
    ctx->pc = 0x28327cu;
    // NOP
label_283280:
    // 0x283280: 0x92a20001  lbu         $v0, 0x1($s5)
    ctx->pc = 0x283280u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x283284: 0x1040011e  beqz        $v0, . + 4 + (0x11E << 2)
    ctx->pc = 0x283284u;
    {
        const bool branch_taken_0x283284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x283284) {
            ctx->pc = 0x283700u;
            goto label_283700;
        }
    }
    ctx->pc = 0x28328Cu;
    // 0x28328c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x28328cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x283290: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x283290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x283294: 0x2a33021  addu        $a2, $s5, $v1
    ctx->pc = 0x283294u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x283298: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x283298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x28329c: 0x90c30167  lbu         $v1, 0x167($a2)
    ctx->pc = 0x28329cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 359)));
    // 0x2832a0: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2832a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2832a4: 0x32fc2  srl         $a1, $v1, 31
    ctx->pc = 0x2832a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2832a8: 0x0  nop
    ctx->pc = 0x2832a8u;
    // NOP
    // 0x2832ac: 0x2010  mfhi        $a0
    ctx->pc = 0x2832acu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2832b0: 0x90c20147  lbu         $v0, 0x147($a2)
    ctx->pc = 0x2832b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 327)));
    // 0x2832b4: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x2832b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2832b8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2832b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2832bc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2832bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2832c0: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x2832c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2832c4: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x2832c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x2832c8: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x2832c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x2832cc: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2832ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2832d0: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x2832d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2832d4: 0x0  nop
    ctx->pc = 0x2832d4u;
    // NOP
    // 0x2832d8: 0x1010  mfhi        $v0
    ctx->pc = 0x2832d8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2832dc: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2832dcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2832e0: 0x434021  addu        $t0, $v0, $v1
    ctx->pc = 0x2832e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2832e4: 0x0  nop
    ctx->pc = 0x2832e4u;
    // NOP
label_2832e8:
    // 0x2832e8: 0x93c60000  lbu         $a2, 0x0($fp)
    ctx->pc = 0x2832e8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2832ec: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2832ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2832f0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2832f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2832f4: 0xc0a0f34  jal         func_283CD0
    ctx->pc = 0x2832F4u;
    SET_GPR_U32(ctx, 31, 0x2832FCu);
    ctx->pc = 0x2832F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2832F4u;
    // 0x2832f8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283CD0u, 0x2832F4u, 0x2832FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2832FCu;
label_2832fc:
    // 0x2832fc: 0x8fa30150  lw          $v1, 0x150($sp)
    ctx->pc = 0x2832fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x283300: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x283300u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x283304: 0x10200100  beqz        $at, . + 4 + (0x100 << 2)
    ctx->pc = 0x283304u;
    {
        const bool branch_taken_0x283304 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x283304) {
            ctx->pc = 0x283708u;
            goto label_283708;
        }
    }
    ctx->pc = 0x28330Cu;
    // 0x28330c: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x28330cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x283310: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x283310u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x283314: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x283314u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x283318: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x283318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28331c: 0x100000fa  b           . + 4 + (0xFA << 2)
    ctx->pc = 0x28331Cu;
    {
        const bool branch_taken_0x28331c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28331Cu;
        // 0x283320: 0xafa20140  sw          $v0, 0x140($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28331c) {
            ctx->pc = 0x283708u;
            goto label_283708;
        }
    }
    ctx->pc = 0x283324u;
    // 0x283324: 0x0  nop
    ctx->pc = 0x283324u;
    // NOP
label_283328:
    // 0x283328: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x283328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x28332c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x28332cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x283330: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x283330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x283334: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x283334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x283338: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x283338u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x28333c: 0x1440ff7c  bnez        $v0, . + 4 + (-0x84 << 2)
    ctx->pc = 0x28333Cu;
    {
        const bool branch_taken_0x28333c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x283340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28333Cu;
        // 0x283340: 0x2673000c  addiu       $s3, $s3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28333c) {
            ctx->pc = 0x283130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283130;
        }
    }
    ctx->pc = 0x283344u;
    // 0x283344: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x283344u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283348: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x283348u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28334c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x28334cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x283350: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x283350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_283354:
    // 0x283354: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x283354u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x283358: 0x493821  addu        $a3, $v0, $t1
    ctx->pc = 0x283358u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x28335c: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x28335cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x283360: 0x1045000f  beq         $v0, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x283360u;
    {
        const bool branch_taken_0x283360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x283360) {
            ctx->pc = 0x2833A0u;
            goto label_2833a0;
        }
    }
    ctx->pc = 0x283368u;
    // 0x283368: 0x25280001  addiu       $t0, $t1, 0x1
    ctx->pc = 0x283368u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x28336c: 0x2901000b  slti        $at, $t0, 0xB
    ctx->pc = 0x28336cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x283370: 0x102000ef  beqz        $at, . + 4 + (0xEF << 2)
    ctx->pc = 0x283370u;
    {
        const bool branch_taken_0x283370 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x283370) {
            ctx->pc = 0x283730u;
            goto label_283730;
        }
    }
    ctx->pc = 0x283378u;
label_283378:
    // 0x283378: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x283378u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x28337c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x28337cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x283380: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x283380u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x283384: 0x108500e6  beq         $a0, $a1, . + 4 + (0xE6 << 2)
    ctx->pc = 0x283384u;
    {
        const bool branch_taken_0x283384 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x283384) {
            ctx->pc = 0x283720u;
            goto label_283720;
        }
    }
    ctx->pc = 0x28338Cu;
    // 0x28338c: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x28338cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x283390: 0x144400e3  bne         $v0, $a0, . + 4 + (0xE3 << 2)
    ctx->pc = 0x283390u;
    {
        const bool branch_taken_0x283390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x283390) {
            ctx->pc = 0x283720u;
            goto label_283720;
        }
    }
    ctx->pc = 0x283398u;
    // 0x283398: 0x100000e5  b           . + 4 + (0xE5 << 2)
    ctx->pc = 0x283398u;
    {
        const bool branch_taken_0x283398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283398u;
        // 0x28339c: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283398) {
            ctx->pc = 0x283730u;
            goto label_283730;
        }
    }
    ctx->pc = 0x2833A0u;
label_2833a0:
    // 0x2833a0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2833a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2833a4: 0x2922000b  slti        $v0, $t1, 0xB
    ctx->pc = 0x2833a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2833a8: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x2833A8u;
    {
        const bool branch_taken_0x2833a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2833a8) {
            ctx->pc = 0x283354u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283354;
        }
    }
    ctx->pc = 0x2833B0u;
label_2833b0:
    // 0x2833b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2833b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2833b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2833b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2833b8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2833b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2833bc:
    // 0x2833bc: 0x7ba400f0  lq          $a0, 0xF0($sp)
    ctx->pc = 0x2833bcu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2833c0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2833c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2833c4: 0x90880000  lbu         $t0, 0x0($a0)
    ctx->pc = 0x2833c4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2833c8: 0x1103002a  beq         $t0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x2833C8u;
    {
        const bool branch_taken_0x2833c8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
        if (branch_taken_0x2833c8) {
            ctx->pc = 0x283474u;
            goto label_283474;
        }
    }
    ctx->pc = 0x2833D0u;
    // 0x2833d0: 0x8fa70178  lw          $a3, 0x178($sp)
    ctx->pc = 0x2833d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x2833d4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x2833d4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2833d8: 0xe84021  addu        $t0, $a3, $t0
    ctx->pc = 0x2833d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2833dc: 0x8fa7017c  lw          $a3, 0x17C($sp)
    ctx->pc = 0x2833dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x2833e0: 0xe55021  addu        $t2, $a3, $a1
    ctx->pc = 0x2833e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2833e4: 0x91470000  lbu         $a3, 0x0($t2)
    ctx->pc = 0x2833e4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2833e8: 0x7382b  sltu        $a3, $zero, $a3
    ctx->pc = 0x2833e8u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x2833ec: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x2833ecu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2833f0: 0x38e90001  xori        $t1, $a3, 0x1
    ctx->pc = 0x2833f0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)1);
    // 0x2833f4: 0x90870000  lbu         $a3, 0x0($a0)
    ctx->pc = 0x2833f4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2833f8: 0x2873821  addu        $a3, $s4, $a3
    ctx->pc = 0x2833f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 7)));
    // 0x2833fc: 0xa0e00000  sb          $zero, 0x0($a3)
    ctx->pc = 0x2833fcu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x283400: 0xa1420000  sb          $v0, 0x0($t2)
    ctx->pc = 0x283400u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 2));
label_283404:
    // 0x283404: 0x10ab0008  beq         $a1, $t3, . + 4 + (0x8 << 2)
    ctx->pc = 0x283404u;
    {
        const bool branch_taken_0x283404 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 11));
        if (branch_taken_0x283404) {
            ctx->pc = 0x283428u;
            goto label_283428;
        }
    }
    ctx->pc = 0x28340Cu;
    // 0x28340c: 0x7ba700f0  lq          $a3, 0xF0($sp)
    ctx->pc = 0x28340cu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x283410: 0x90880000  lbu         $t0, 0x0($a0)
    ctx->pc = 0x283410u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x283414: 0xeb3821  addu        $a3, $a3, $t3
    ctx->pc = 0x283414u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x283418: 0x90e70000  lbu         $a3, 0x0($a3)
    ctx->pc = 0x283418u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x28341c: 0x15070002  bne         $t0, $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x28341Cu;
    {
        const bool branch_taken_0x28341c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 7));
        if (branch_taken_0x28341c) {
            ctx->pc = 0x283428u;
            goto label_283428;
        }
    }
    ctx->pc = 0x283424u;
    // 0x283424: 0xa1400000  sb          $zero, 0x0($t2)
    ctx->pc = 0x283424u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 0));
label_283428:
    // 0x283428: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x283428u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x28342c: 0x2967000b  slti        $a3, $t3, 0xB
    ctx->pc = 0x28342cu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x283430: 0x14e0fff4  bnez        $a3, . + 4 + (-0xC << 2)
    ctx->pc = 0x283430u;
    {
        const bool branch_taken_0x283430 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x283430) {
            ctx->pc = 0x283404u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283404;
        }
    }
    ctx->pc = 0x283438u;
    // 0x283438: 0x1120000e  beqz        $t1, . + 4 + (0xE << 2)
    ctx->pc = 0x283438u;
    {
        const bool branch_taken_0x283438 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x283438) {
            ctx->pc = 0x283474u;
            goto label_283474;
        }
    }
    ctx->pc = 0x283440u;
    // 0x283440: 0x91470000  lbu         $a3, 0x0($t2)
    ctx->pc = 0x283440u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x283444: 0x10e0000b  beqz        $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x283444u;
    {
        const bool branch_taken_0x283444 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x283444) {
            ctx->pc = 0x283474u;
            goto label_283474;
        }
    }
    ctx->pc = 0x28344Cu;
    // 0x28344c: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x28344Cu;
    {
        const bool branch_taken_0x28344c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x28344c) {
            ctx->pc = 0x283474u;
            goto label_283474;
        }
    }
    ctx->pc = 0x283454u;
    // 0x283454: 0x90870000  lbu         $a3, 0x0($a0)
    ctx->pc = 0x283454u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x283458: 0x2873821  addu        $a3, $s4, $a3
    ctx->pc = 0x283458u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 7)));
    // 0x28345c: 0xa0e20000  sb          $v0, 0x0($a3)
    ctx->pc = 0x28345cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x283460: 0x90880000  lbu         $t0, 0x0($a0)
    ctx->pc = 0x283460u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x283464: 0x8fa70178  lw          $a3, 0x178($sp)
    ctx->pc = 0x283464u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x283468: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x283468u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x28346c: 0xa0e00000  sb          $zero, 0x0($a3)
    ctx->pc = 0x28346cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x283470: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x283470u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_283474:
    // 0x283474: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x283474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x283478: 0x28a4000b  slti        $a0, $a1, 0xB
    ctx->pc = 0x283478u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x28347c: 0x1480ffcf  bnez        $a0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x28347Cu;
    {
        const bool branch_taken_0x28347c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x28347c) {
            ctx->pc = 0x2833BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2833bc;
        }
    }
    ctx->pc = 0x283484u;
    // 0x283484: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x283484u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283488: 0x27b201a0  addiu       $s2, $sp, 0x1A0
    ctx->pc = 0x283488u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
label_28348c:
    // 0x28348c: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x28348cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x283490: 0x518021  addu        $s0, $v0, $s1
    ctx->pc = 0x283490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x283494: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x283494u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x283498: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x283498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x28349c: 0x146200a8  bne         $v1, $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x28349Cu;
    {
        const bool branch_taken_0x28349c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x28349c) {
            ctx->pc = 0x283740u;
            goto label_283740;
        }
    }
    ctx->pc = 0x2834A4u;
    // 0x2834a4: 0x0  nop
    ctx->pc = 0x2834a4u;
    // NOP
label_2834a8:
    // 0x2834a8: 0x8fa7017c  lw          $a3, 0x17C($sp)
    ctx->pc = 0x2834a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x2834ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2834acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2834b0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2834b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2834b4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2834b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2834b8: 0xc0a0e78  jal         func_2839E0
    ctx->pc = 0x2834B8u;
    SET_GPR_U32(ctx, 31, 0x2834C0u);
    ctx->pc = 0x2834BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2834B8u;
    // 0x2834bc: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2839E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2839E0u, 0x2834B8u, 0x2834C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2834C0u;
label_2834c0:
    // 0x2834c0: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x2834c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2834c4: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x2834c4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2834c8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2834c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2834cc: 0x146200a0  bne         $v1, $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x2834CCu;
    {
        const bool branch_taken_0x2834cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2834cc) {
            ctx->pc = 0x283750u;
            goto label_283750;
        }
    }
    ctx->pc = 0x2834D4u;
    // 0x2834d4: 0x0  nop
    ctx->pc = 0x2834d4u;
    // NOP
label_2834d8:
    // 0x2834d8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2834d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2834dc: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x2834dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2834e0: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x2834E0u;
    {
        const bool branch_taken_0x2834e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2834E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2834E0u;
        // 0x2834e4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2834e0) {
            ctx->pc = 0x28348Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28348c;
        }
    }
    ctx->pc = 0x2834E8u;
    // 0x2834e8: 0x8fa20174  lw          $v0, 0x174($sp)
    ctx->pc = 0x2834e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x2834ec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2834ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2834f0: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x2834f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    // 0x2834f4: 0x27a201a0  addiu       $v0, $sp, 0x1A0
    ctx->pc = 0x2834f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x2834f8: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x2834f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
label_2834fc:
    // 0x2834fc: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x2834fcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x283500: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x283500u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x283504: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x283504u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x283508: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x283508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x28350c: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x28350Cu;
    {
        const bool branch_taken_0x28350c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28350c) {
            ctx->pc = 0x2835E8u;
            goto label_2835e8;
        }
    }
    ctx->pc = 0x283514u;
    // 0x283514: 0x26510001  addiu       $s1, $s2, 0x1
    ctx->pc = 0x283514u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x283518: 0x2a21000b  slti        $at, $s1, 0xB
    ctx->pc = 0x283518u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x28351c: 0x10200032  beqz        $at, . + 4 + (0x32 << 2)
    ctx->pc = 0x28351Cu;
    {
        const bool branch_taken_0x28351c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28351c) {
            ctx->pc = 0x2835E8u;
            goto label_2835e8;
        }
    }
    ctx->pc = 0x283524u;
    // 0x283524: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x283524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x283528: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x283528u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x28352c: 0x244201a0  addiu       $v0, $v0, 0x1A0
    ctx->pc = 0x28352cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 416));
    // 0x283530: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x283530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x283534: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x283534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    // 0x283538: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x283538u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x28353c: 0x8fa20174  lw          $v0, 0x174($sp)
    ctx->pc = 0x28353cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x283540: 0x2b21821  addu        $v1, $s5, $s2
    ctx->pc = 0x283540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x283544: 0x44f021  addu        $fp, $v0, $a0
    ctx->pc = 0x283544u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x283548: 0x24620128  addiu       $v0, $v1, 0x128
    ctx->pc = 0x283548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 296));
    // 0x28354c: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x28354cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
label_283550:
    // 0x283550: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x283550u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x283554: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x283554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x283558: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x283558u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28355c: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x28355cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x283560: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x283560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x283564: 0x10620102  beq         $v1, $v0, . + 4 + (0x102 << 2)
    ctx->pc = 0x283564u;
    {
        const bool branch_taken_0x283564 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x283564) {
            ctx->pc = 0x283970u;
            goto label_283970;
        }
    }
    ctx->pc = 0x28356Cu;
    // 0x28356c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x28356cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x283570: 0x144300ff  bne         $v0, $v1, . + 4 + (0xFF << 2)
    ctx->pc = 0x283570u;
    {
        const bool branch_taken_0x283570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x283570) {
            ctx->pc = 0x283970u;
            goto label_283970;
        }
    }
    ctx->pc = 0x283578u;
    // 0x283578: 0x8fa7017c  lw          $a3, 0x17C($sp)
    ctx->pc = 0x283578u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x28357c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x28357cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x283580: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x283580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x283584: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x283584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283588: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x283588u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x28358c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x28358cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283590: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x283590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283594: 0xc0a0e78  jal         func_2839E0
    ctx->pc = 0x283594u;
    SET_GPR_U32(ctx, 31, 0x28359Cu);
    ctx->pc = 0x283598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283594u;
    // 0x283598: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2839E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2839E0u, 0x283594u, 0x28359Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28359Cu;
label_28359c:
    // 0x28359c: 0x8fa7017c  lw          $a3, 0x17C($sp)
    ctx->pc = 0x28359cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x2835a0: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x2835a0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2835a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2835a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2835a8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2835a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2835ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2835acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2835b0: 0xc0a0e78  jal         func_2839E0
    ctx->pc = 0x2835B0u;
    SET_GPR_U32(ctx, 31, 0x2835B8u);
    ctx->pc = 0x2835B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2835B0u;
    // 0x2835b4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2839E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2839E0u, 0x2835B0u, 0x2835B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2835B8u;
label_2835b8:
    // 0x2835b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2835b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2835bc: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x2835bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2835c0: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x2835c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2835c4: 0x1263006a  beq         $s3, $v1, . + 4 + (0x6A << 2)
    ctx->pc = 0x2835C4u;
    {
        const bool branch_taken_0x2835c4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        ctx->pc = 0x2835C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2835C4u;
        // 0x2835c8: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2835c4) {
            ctx->pc = 0x283770u;
            goto label_283770;
        }
    }
    ctx->pc = 0x2835CCu;
    // 0x2835cc: 0x12600064  beqz        $s3, . + 4 + (0x64 << 2)
    ctx->pc = 0x2835CCu;
    {
        const bool branch_taken_0x2835cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2835cc) {
            ctx->pc = 0x283760u;
            goto label_283760;
        }
    }
    ctx->pc = 0x2835D4u;
    // 0x2835d4: 0x14600066  bnez        $v1, . + 4 + (0x66 << 2)
    ctx->pc = 0x2835D4u;
    {
        const bool branch_taken_0x2835d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2835d4) {
            ctx->pc = 0x283770u;
            goto label_283770;
        }
    }
    ctx->pc = 0x2835DCu;
    // 0x2835dc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2835dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2835e0: 0x100000e3  b           . + 4 + (0xE3 << 2)
    ctx->pc = 0x2835E0u;
    {
        const bool branch_taken_0x2835e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2835E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2835E0u;
        // 0x2835e4: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2835e0) {
            ctx->pc = 0x283970u;
            goto label_283970;
        }
    }
    ctx->pc = 0x2835E8u;
label_2835e8:
    // 0x2835e8: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x2835e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2835ec: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2835ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2835f0: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x2835f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x2835f4: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x2835f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    // 0x2835f8: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x2835f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2835fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2835fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x283600: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x283600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x283604: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x283604u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x283608: 0x1440ffbc  bnez        $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x283608u;
    {
        const bool branch_taken_0x283608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x283608) {
            ctx->pc = 0x2834FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2834fc;
        }
    }
    ctx->pc = 0x283610u;
    // 0x283610: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x283610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283614: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x283614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x283618: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x283618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_28361c:
    // 0x28361c: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x28361cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x283620: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x283620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x283624: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x283624u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x283628: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x283628u;
    {
        const bool branch_taken_0x283628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x283628) {
            ctx->pc = 0x283640u;
            goto label_283640;
        }
    }
    ctx->pc = 0x283630u;
    // 0x283630: 0x8fa2017c  lw          $v0, 0x17C($sp)
    ctx->pc = 0x283630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x283634: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x283634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x283638: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x283638u;
    {
        const bool branch_taken_0x283638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28363Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283638u;
        // 0x28363c: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283638) {
            ctx->pc = 0x283650u;
            goto label_283650;
        }
    }
    ctx->pc = 0x283640u;
label_283640:
    // 0x283640: 0x8fa2017c  lw          $v0, 0x17C($sp)
    ctx->pc = 0x283640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x283644: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x283644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x283648: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x283648u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x28364c: 0x0  nop
    ctx->pc = 0x28364cu;
    // NOP
label_283650:
    // 0x283650: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x283650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x283654: 0x28a2000b  slti        $v0, $a1, 0xB
    ctx->pc = 0x283654u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x283658: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x283658u;
    {
        const bool branch_taken_0x283658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x283658) {
            ctx->pc = 0x28361Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28361c;
        }
    }
    ctx->pc = 0x283660u;
    // 0x283660: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x283660u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283664: 0x27b101a0  addiu       $s1, $sp, 0x1A0
    ctx->pc = 0x283664u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
label_283668:
    // 0x283668: 0x8fa7017c  lw          $a3, 0x17C($sp)
    ctx->pc = 0x283668u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x28366c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x28366cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283670: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x283670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283674: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x283674u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283678: 0xc0a0e78  jal         func_2839E0
    ctx->pc = 0x283678u;
    SET_GPR_U32(ctx, 31, 0x283680u);
    ctx->pc = 0x28367Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283678u;
    // 0x28367c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2839E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2839E0u, 0x283678u, 0x283680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283680u;
label_283680:
    // 0x283680: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x283680u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x283684: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x283684u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x283688: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x283688u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x28368c: 0x146000c4  bnez        $v1, . + 4 + (0xC4 << 2)
    ctx->pc = 0x28368Cu;
    {
        const bool branch_taken_0x28368c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x28368c) {
            ctx->pc = 0x2839A0u;
            goto label_2839a0;
        }
    }
    ctx->pc = 0x283694u;
    // 0x283694: 0x0  nop
    ctx->pc = 0x283694u;
    // NOP
label_283698:
    // 0x283698: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x283698u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x28369c: 0x2a03000b  slti        $v1, $s0, 0xB
    ctx->pc = 0x28369cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2836a0: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x2836A0u;
    {
        const bool branch_taken_0x2836a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2836A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2836A0u;
        // 0x2836a4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2836a0) {
            ctx->pc = 0x283668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283668;
        }
    }
    ctx->pc = 0x2836A8u;
    // 0x2836a8: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x2836a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2836ac: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2836ACu;
    {
        const bool branch_taken_0x2836ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2836ac) {
            ctx->pc = 0x2836BCu;
            goto label_2836bc;
        }
    }
    ctx->pc = 0x2836B4u;
    // 0x2836b4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2836b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2836b8: 0xafa30160  sw          $v1, 0x160($sp)
    ctx->pc = 0x2836b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 3));
label_2836bc:
    // 0x2836bc: 0x8fa30160  lw          $v1, 0x160($sp)
    ctx->pc = 0x2836bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2836c0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2836c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2836c4: 0x28610008  slti        $at, $v1, 0x8
    ctx->pc = 0x2836c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2836c8: 0x1420fe94  bnez        $at, . + 4 + (-0x16C << 2)
    ctx->pc = 0x2836C8u;
    {
        const bool branch_taken_0x2836c8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2836CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2836C8u;
        // 0x2836cc: 0xafa30160  sw          $v1, 0x160($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2836c8) {
            ctx->pc = 0x28311Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28311c;
        }
    }
    ctx->pc = 0x2836D0u;
    // 0x2836d0: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x2836D0u;
    {
        const bool branch_taken_0x2836d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2836d0) {
            ctx->pc = 0x2839A8u;
            goto label_2839a8;
        }
    }
    ctx->pc = 0x2836D8u;
label_2836d8:
    // 0x2836d8: 0x93c50000  lbu         $a1, 0x0($fp)
    ctx->pc = 0x2836d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2836dc: 0xc0ad150  jal         func_2B4540
    ctx->pc = 0x2836DCu;
    SET_GPR_U32(ctx, 31, 0x2836E4u);
    ctx->pc = 0x2836E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2836DCu;
    // 0x2836e0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4540u, 0x2836DCu, 0x2836E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2836E4u;
label_2836e4:
    // 0x2836e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2836e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2836e8: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x2836e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2836ec: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2836ECu;
    {
        const bool branch_taken_0x2836ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2836ec) {
            ctx->pc = 0x283708u;
            goto label_283708;
        }
    }
    ctx->pc = 0x2836F4u;
    // 0x2836f4: 0x1000fee2  b           . + 4 + (-0x11E << 2)
    ctx->pc = 0x2836F4u;
    {
        const bool branch_taken_0x2836f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2836f4) {
            ctx->pc = 0x283280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283280;
        }
    }
    ctx->pc = 0x2836FCu;
    // 0x2836fc: 0x0  nop
    ctx->pc = 0x2836fcu;
    // NOP
label_283700:
    // 0x283700: 0x1000fef9  b           . + 4 + (-0x107 << 2)
    ctx->pc = 0x283700u;
    {
        const bool branch_taken_0x283700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283700u;
        // 0x283704: 0x24080064  addiu       $t0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283700) {
            ctx->pc = 0x2832E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2832e8;
        }
    }
    ctx->pc = 0x283708u;
label_283708:
    // 0x283708: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x283708u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x28370c: 0x2a020020  slti        $v0, $s0, 0x20
    ctx->pc = 0x28370cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x283710: 0x1440fec5  bnez        $v0, . + 4 + (-0x13B << 2)
    ctx->pc = 0x283710u;
    {
        const bool branch_taken_0x283710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x283714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283710u;
        // 0x283714: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283710) {
            ctx->pc = 0x283228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283228;
        }
    }
    ctx->pc = 0x283718u;
    // 0x283718: 0x1000ff03  b           . + 4 + (-0xFD << 2)
    ctx->pc = 0x283718u;
    {
        const bool branch_taken_0x283718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x283718) {
            ctx->pc = 0x283328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283328;
        }
    }
    ctx->pc = 0x283720u;
label_283720:
    // 0x283720: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x283720u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x283724: 0x2902000b  slti        $v0, $t0, 0xB
    ctx->pc = 0x283724u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x283728: 0x1440ff13  bnez        $v0, . + 4 + (-0xED << 2)
    ctx->pc = 0x283728u;
    {
        const bool branch_taken_0x283728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x283728) {
            ctx->pc = 0x283378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283378;
        }
    }
    ctx->pc = 0x283730u;
label_283730:
    // 0x283730: 0x14c0ff1f  bnez        $a2, . + 4 + (-0xE1 << 2)
    ctx->pc = 0x283730u;
    {
        const bool branch_taken_0x283730 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x283730) {
            ctx->pc = 0x2833B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2833b0;
        }
    }
    ctx->pc = 0x283738u;
    // 0x283738: 0x1000ff19  b           . + 4 + (-0xE7 << 2)
    ctx->pc = 0x283738u;
    {
        const bool branch_taken_0x283738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x283738) {
            ctx->pc = 0x2833A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2833a0;
        }
    }
    ctx->pc = 0x283740u;
label_283740:
    // 0x283740: 0x2831021  addu        $v0, $s4, $v1
    ctx->pc = 0x283740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x283744: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x283744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x283748: 0x1000ff57  b           . + 4 + (-0xA9 << 2)
    ctx->pc = 0x283748u;
    {
        const bool branch_taken_0x283748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283748u;
        // 0x28374c: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283748) {
            ctx->pc = 0x2834A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2834a8;
        }
    }
    ctx->pc = 0x283750u;
label_283750:
    // 0x283750: 0x2831021  addu        $v0, $s4, $v1
    ctx->pc = 0x283750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x283754: 0x1000ff60  b           . + 4 + (-0xA0 << 2)
    ctx->pc = 0x283754u;
    {
        const bool branch_taken_0x283754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283754u;
        // 0x283758: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283754) {
            ctx->pc = 0x2834D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2834d8;
        }
    }
    ctx->pc = 0x28375Cu;
    // 0x28375c: 0x0  nop
    ctx->pc = 0x28375cu;
    // NOP
label_283760:
    // 0x283760: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x283760u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x283764: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x283764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x283768: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x283768u;
    {
        const bool branch_taken_0x283768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28376Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283768u;
        // 0x28376c: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283768) {
            ctx->pc = 0x283970u;
            goto label_283970;
        }
    }
    ctx->pc = 0x283770u;
label_283770:
    // 0x283770: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x283770u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x283774: 0x92a20001  lbu         $v0, 0x1($s5)
    ctx->pc = 0x283774u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x283778: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x283778u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x28377c: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x28377cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x283780: 0x10400085  beqz        $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x283780u;
    {
        const bool branch_taken_0x283780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x283784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283780u;
        // 0x283784: 0x8c7600a8  lw          $s6, 0xA8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283780) {
            ctx->pc = 0x283998u;
            goto label_283998;
        }
    }
    ctx->pc = 0x283788u;
    // 0x283788: 0x2a43021  addu        $a2, $s5, $a0
    ctx->pc = 0x283788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x28378c: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x28378cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x283790: 0x90c30167  lbu         $v1, 0x167($a2)
    ctx->pc = 0x283790u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 359)));
    // 0x283794: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x283794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x283798: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x283798u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28379c: 0x32fc2  srl         $a1, $v1, 31
    ctx->pc = 0x28379cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2837a0: 0x0  nop
    ctx->pc = 0x2837a0u;
    // NOP
    // 0x2837a4: 0x2010  mfhi        $a0
    ctx->pc = 0x2837a4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2837a8: 0x90c20147  lbu         $v0, 0x147($a2)
    ctx->pc = 0x2837a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 327)));
    // 0x2837ac: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x2837acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2837b0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2837b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2837b4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2837b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2837b8: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x2837b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2837bc: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x2837bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x2837c0: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x2837c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x2837c4: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2837c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2837c8: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x2837c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2837cc: 0x0  nop
    ctx->pc = 0x2837ccu;
    // NOP
    // 0x2837d0: 0x1010  mfhi        $v0
    ctx->pc = 0x2837d0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2837d4: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2837d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2837d8: 0x439821  addu        $s3, $v0, $v1
    ctx->pc = 0x2837d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2837dc: 0x0  nop
    ctx->pc = 0x2837dcu;
    // NOP
label_2837e0:
    // 0x2837e0: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x2837e0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2837e4: 0x8fa70130  lw          $a3, 0x130($sp)
    ctx->pc = 0x2837e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2837e8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2837e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2837ec: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2837ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2837f0: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x2837f0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2837f4: 0xc0a0f34  jal         func_283CD0
    ctx->pc = 0x2837F4u;
    SET_GPR_U32(ctx, 31, 0x2837FCu);
    ctx->pc = 0x2837F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2837F4u;
    // 0x2837f8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283CD0u, 0x2837F4u, 0x2837FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2837FCu;
label_2837fc:
    // 0x2837fc: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2837fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283800: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x283800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283804: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x283804u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283808: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x283808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28380c: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x28380cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x283810: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x283810u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283814: 0x90460128  lbu         $a2, 0x128($v0)
    ctx->pc = 0x283814u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 296)));
    // 0x283818: 0xc0a0f34  jal         func_283CD0
    ctx->pc = 0x283818u;
    SET_GPR_U32(ctx, 31, 0x283820u);
    ctx->pc = 0x28381Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283818u;
    // 0x28381c: 0x24560128  addiu       $s6, $v0, 0x128 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283CD0u, 0x283818u, 0x283820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283820u;
label_283820:
    // 0x283820: 0x1662002b  bne         $s3, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x283820u;
    {
        const bool branch_taken_0x283820 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x283820) {
            ctx->pc = 0x2838D0u;
            goto label_2838d0;
        }
    }
    ctx->pc = 0x283828u;
    // 0x283828: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x283828u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x28382c: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x28382cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x283830: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x283830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x283834: 0x14a30012  bne         $a1, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x283834u;
    {
        const bool branch_taken_0x283834 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x283834) {
            ctx->pc = 0x283880u;
            goto label_283880;
        }
    }
    ctx->pc = 0x28383Cu;
    // 0x28383c: 0x92c40000  lbu         $a0, 0x0($s6)
    ctx->pc = 0x28383cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x283840: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x283840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x283844: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x283844u;
    {
        const bool branch_taken_0x283844 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x283844) {
            ctx->pc = 0x283878u;
            goto label_283878;
        }
    }
    ctx->pc = 0x28384Cu;
    // 0x28384c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x28384cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x283850: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x283850u;
    {
        const bool branch_taken_0x283850 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x283850) {
            ctx->pc = 0x283878u;
            goto label_283878;
        }
    }
    ctx->pc = 0x283858u;
    // 0x283858: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x283858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x28385c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x28385Cu;
    {
        const bool branch_taken_0x28385c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x28385c) {
            ctx->pc = 0x283878u;
            goto label_283878;
        }
    }
    ctx->pc = 0x283864u;
    // 0x283864: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x283864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x283868: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x283868u;
    {
        const bool branch_taken_0x283868 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x283868) {
            ctx->pc = 0x283878u;
            goto label_283878;
        }
    }
    ctx->pc = 0x283870u;
    // 0x283870: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x283870u;
    {
        const bool branch_taken_0x283870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x283870) {
            ctx->pc = 0x283880u;
            goto label_283880;
        }
    }
    ctx->pc = 0x283878u;
label_283878:
    // 0x283878: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x283878u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28387c: 0x0  nop
    ctx->pc = 0x28387cu;
    // NOP
label_283880:
    // 0x283880: 0x92c40000  lbu         $a0, 0x0($s6)
    ctx->pc = 0x283880u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x283884: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x283884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x283888: 0x14830011  bne         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x283888u;
    {
        const bool branch_taken_0x283888 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x283888) {
            ctx->pc = 0x2838D0u;
            goto label_2838d0;
        }
    }
    ctx->pc = 0x283890u;
    // 0x283890: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x283890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x283894: 0x10a3000c  beq         $a1, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x283894u;
    {
        const bool branch_taken_0x283894 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x283894) {
            ctx->pc = 0x2838C8u;
            goto label_2838c8;
        }
    }
    ctx->pc = 0x28389Cu;
    // 0x28389c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x28389cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2838a0: 0x10a30009  beq         $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2838A0u;
    {
        const bool branch_taken_0x2838a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2838a0) {
            ctx->pc = 0x2838C8u;
            goto label_2838c8;
        }
    }
    ctx->pc = 0x2838A8u;
    // 0x2838a8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2838a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2838ac: 0x10a30006  beq         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2838ACu;
    {
        const bool branch_taken_0x2838ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2838ac) {
            ctx->pc = 0x2838C8u;
            goto label_2838c8;
        }
    }
    ctx->pc = 0x2838B4u;
    // 0x2838b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2838b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2838b8: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2838B8u;
    {
        const bool branch_taken_0x2838b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2838b8) {
            ctx->pc = 0x2838C8u;
            goto label_2838c8;
        }
    }
    ctx->pc = 0x2838C0u;
    // 0x2838c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2838C0u;
    {
        const bool branch_taken_0x2838c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2838c0) {
            ctx->pc = 0x2838D0u;
            goto label_2838d0;
        }
    }
    ctx->pc = 0x2838C8u;
label_2838c8:
    // 0x2838c8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2838c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2838cc: 0x0  nop
    ctx->pc = 0x2838ccu;
    // NOP
label_2838d0:
    // 0x2838d0: 0x8fa30120  lw          $v1, 0x120($sp)
    ctx->pc = 0x2838d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2838d4: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x2838d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2838d8: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x2838d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2838dc: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2838DCu;
    {
        const bool branch_taken_0x2838dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2838E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2838DCu;
        // 0x2838e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2838dc) {
            ctx->pc = 0x2838E8u;
            goto label_2838e8;
        }
    }
    ctx->pc = 0x2838E4u;
    // 0x2838e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2838e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2838e8:
    // 0x2838e8: 0x8fa30110  lw          $v1, 0x110($sp)
    ctx->pc = 0x2838e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2838ec: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2838ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2838f0: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x2838f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2838f4: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2838F4u;
    {
        const bool branch_taken_0x2838f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2838f4) {
            ctx->pc = 0x283900u;
            goto label_283900;
        }
    }
    ctx->pc = 0x2838FCu;
    // 0x2838fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2838fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_283900:
    // 0x283900: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x283900u;
    {
        const bool branch_taken_0x283900 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x283900) {
            ctx->pc = 0x283910u;
            goto label_283910;
        }
    }
    ctx->pc = 0x283908u;
    // 0x283908: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x283908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28390c: 0x0  nop
    ctx->pc = 0x28390cu;
    // NOP
label_283910:
    // 0x283910: 0x10a0000d  beqz        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x283910u;
    {
        const bool branch_taken_0x283910 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x283910) {
            ctx->pc = 0x283948u;
            goto label_283948;
        }
    }
    ctx->pc = 0x283918u;
    // 0x283918: 0x53082a  slt         $at, $v0, $s3
    ctx->pc = 0x283918u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x28391c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x28391Cu;
    {
        const bool branch_taken_0x28391c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28391c) {
            ctx->pc = 0x283938u;
            goto label_283938;
        }
    }
    ctx->pc = 0x283924u;
    // 0x283924: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x283924u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x283928: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x283928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x28392c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x28392Cu;
    {
        const bool branch_taken_0x28392c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28392Cu;
        // 0x283930: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28392c) {
            ctx->pc = 0x283970u;
            goto label_283970;
        }
    }
    ctx->pc = 0x283934u;
    // 0x283934: 0x0  nop
    ctx->pc = 0x283934u;
    // NOP
label_283938:
    // 0x283938: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x283938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x28393c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x28393Cu;
    {
        const bool branch_taken_0x28393c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28393Cu;
        // 0x283940: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28393c) {
            ctx->pc = 0x283970u;
            goto label_283970;
        }
    }
    ctx->pc = 0x283944u;
    // 0x283944: 0x0  nop
    ctx->pc = 0x283944u;
    // NOP
label_283948:
    // 0x283948: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x283948u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x28394c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x28394Cu;
    {
        const bool branch_taken_0x28394c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28394c) {
            ctx->pc = 0x283968u;
            goto label_283968;
        }
    }
    ctx->pc = 0x283954u;
    // 0x283954: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x283954u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x283958: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x283958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x28395c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x28395Cu;
    {
        const bool branch_taken_0x28395c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28395Cu;
        // 0x283960: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28395c) {
            ctx->pc = 0x283970u;
            goto label_283970;
        }
    }
    ctx->pc = 0x283964u;
    // 0x283964: 0x0  nop
    ctx->pc = 0x283964u;
    // NOP
label_283968:
    // 0x283968: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x283968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x28396c: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x28396cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_283970:
    // 0x283970: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x283970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x283974: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x283974u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x283978: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x283978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x28397c: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x28397cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    // 0x283980: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x283980u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x283984: 0x1440fef2  bnez        $v0, . + 4 + (-0x10E << 2)
    ctx->pc = 0x283984u;
    {
        const bool branch_taken_0x283984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x283988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283984u;
        // 0x283988: 0x27de000c  addiu       $fp, $fp, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283984) {
            ctx->pc = 0x283550u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283550;
        }
    }
    ctx->pc = 0x28398Cu;
    // 0x28398c: 0x1000ff16  b           . + 4 + (-0xEA << 2)
    ctx->pc = 0x28398Cu;
    {
        const bool branch_taken_0x28398c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28398c) {
            ctx->pc = 0x2835E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2835e8;
        }
    }
    ctx->pc = 0x283994u;
    // 0x283994: 0x0  nop
    ctx->pc = 0x283994u;
    // NOP
label_283998:
    // 0x283998: 0x1000ff91  b           . + 4 + (-0x6F << 2)
    ctx->pc = 0x283998u;
    {
        const bool branch_taken_0x283998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28399Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283998u;
        // 0x28399c: 0x24130064  addiu       $s3, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283998) {
            ctx->pc = 0x2837E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2837e0;
        }
    }
    ctx->pc = 0x2839A0u;
label_2839a0:
    // 0x2839a0: 0x1000ff3d  b           . + 4 + (-0xC3 << 2)
    ctx->pc = 0x2839A0u;
    {
        const bool branch_taken_0x2839a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2839A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2839A0u;
        // 0x2839a4: 0xa2240000  sb          $a0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2839a0) {
            ctx->pc = 0x283698u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283698;
        }
    }
    ctx->pc = 0x2839A8u;
label_2839a8:
    // 0x2839a8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2839a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2839ac: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2839acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2839b0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2839b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2839b4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2839b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2839b8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2839b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2839bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2839bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2839c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2839c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2839c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2839c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2839c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2839c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2839cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2839ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2839d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2839D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2839D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2839D0u;
        // 0x2839d4: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2839D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2839D8u;
    // 0x2839d8: 0x0  nop
    ctx->pc = 0x2839d8u;
    // NOP
    // 0x2839dc: 0x0  nop
    ctx->pc = 0x2839dcu;
    // NOP
    ctx->pc = 0x2839e0u;
}
