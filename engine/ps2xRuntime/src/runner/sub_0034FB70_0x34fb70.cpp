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

// Function: sub_0034FB70
// Address: 0x34fb70 - 0x350220
void sub_0034FB70_0x34fb70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034FB70_0x34fb70");
#endif

    switch (ctx->pc) {
        case 0x34fbf8u: goto label_34fbf8;
        case 0x34fc1cu: goto label_34fc1c;
        case 0x34fc48u: goto label_34fc48;
        case 0x34fc4cu: goto label_34fc4c;
        case 0x34fc60u: goto label_34fc60;
        case 0x34fc78u: goto label_34fc78;
        case 0x34fc9cu: goto label_34fc9c;
        case 0x34fcc8u: goto label_34fcc8;
        case 0x34fd20u: goto label_34fd20;
        case 0x34fd38u: goto label_34fd38;
        case 0x34fd50u: goto label_34fd50;
        case 0x34fd94u: goto label_34fd94;
        case 0x34fe0cu: goto label_34fe0c;
        case 0x34fe54u: goto label_34fe54;
        case 0x34ff18u: goto label_34ff18;
        case 0x34ff2cu: goto label_34ff2c;
        case 0x34ff40u: goto label_34ff40;
        case 0x34ff48u: goto label_34ff48;
        case 0x34ff50u: goto label_34ff50;
        case 0x34ff98u: goto label_34ff98;
        case 0x34ffb8u: goto label_34ffb8;
        case 0x34ffccu: goto label_34ffcc;
        case 0x350028u: goto label_350028;
        case 0x350030u: goto label_350030;
        case 0x350038u: goto label_350038;
        case 0x350044u: goto label_350044;
        case 0x350054u: goto label_350054;
        case 0x350064u: goto label_350064;
        case 0x35008cu: goto label_35008c;
        case 0x350094u: goto label_350094;
        case 0x3500bcu: goto label_3500bc;
        case 0x3500c4u: goto label_3500c4;
        case 0x350148u: goto label_350148;
        case 0x3501a4u: goto label_3501a4;
        case 0x3501bcu: goto label_3501bc;
        case 0x3501c8u: goto label_3501c8;
        case 0x3501d0u: goto label_3501d0;
        case 0x3501e8u: goto label_3501e8;
        case 0x3501f0u: goto label_3501f0;
        default: break;
    }

    ctx->pc = 0x34fb70u;

    // 0x34fb70: 0x27bdf310  addiu       $sp, $sp, -0xCF0
    ctx->pc = 0x34fb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963984));
    // 0x34fb74: 0x24030241  addiu       $v1, $zero, 0x241
    ctx->pc = 0x34fb74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 577));
    // 0x34fb78: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x34fb78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x34fb7c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x34fb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x34fb80: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x34fb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x34fb84: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x34fb84u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34fb88: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x34fb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x34fb8c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x34fb8cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fb90: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x34fb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x34fb94: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x34fb94u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fb98: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x34fb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x34fb9c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34fb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x34fba0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x34fba0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fba4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34fba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34fba8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x34fba8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fbac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34fbacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34fbb0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x34fbb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fbb4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34fbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34fbb8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x34fbb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fbbc: 0x9382829c  lbu         $v0, -0x7D64($gp)
    ctx->pc = 0x34fbbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935196)));
    // 0x34fbc0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x34fbc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fbc4: 0x9388829d  lbu         $t0, -0x7D63($gp)
    ctx->pc = 0x34fbc4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935197)));
    // 0x34fbc8: 0x26650208  addiu       $a1, $s3, 0x208
    ctx->pc = 0x34fbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 520));
    // 0x34fbcc: 0x9387829e  lbu         $a3, -0x7D62($gp)
    ctx->pc = 0x34fbccu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935198)));
    // 0x34fbd0: 0x27a403c0  addiu       $a0, $sp, 0x3C0
    ctx->pc = 0x34fbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 960));
    // 0x34fbd4: 0x9386829f  lbu         $a2, -0x7D61($gp)
    ctx->pc = 0x34fbd4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935199)));
    // 0x34fbd8: 0xa3a00cef  sb          $zero, 0xCEF($sp)
    ctx->pc = 0x34fbd8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3311), (uint8_t)GPR_U32(ctx, 0));
    // 0x34fbdc: 0xa3a20ce8  sb          $v0, 0xCE8($sp)
    ctx->pc = 0x34fbdcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3304), (uint8_t)GPR_U32(ctx, 2));
    // 0x34fbe0: 0x27a20ce9  addiu       $v0, $sp, 0xCE9
    ctx->pc = 0x34fbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3305));
    // 0x34fbe4: 0xa0480000  sb          $t0, 0x0($v0)
    ctx->pc = 0x34fbe4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x34fbe8: 0x27a20cea  addiu       $v0, $sp, 0xCEA
    ctx->pc = 0x34fbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3306));
    // 0x34fbec: 0xa0470000  sb          $a3, 0x0($v0)
    ctx->pc = 0x34fbecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x34fbf0: 0x27a20ceb  addiu       $v0, $sp, 0xCEB
    ctx->pc = 0x34fbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3307));
    // 0x34fbf4: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x34fbf4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
label_34fbf8:
    // 0x34fbf8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x34fbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x34fbfc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x34fbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x34fc00: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x34fc00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x34fc04: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x34fc04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x34fc08: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x34fc08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x34fc0c: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x34FC0Cu;
    {
        const bool branch_taken_0x34fc0c = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x34fc0c) {
            ctx->pc = 0x34FBF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34fbf8;
        }
    }
    ctx->pc = 0x34FC14u;
    // 0x34fc14: 0xc0ae0d0  jal         func_2B8340
    ctx->pc = 0x34FC14u;
    SET_GPR_U32(ctx, 31, 0x34FC1Cu);
    ctx->pc = 0x34FC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FC14u;
    // 0x34fc18: 0x27a40cd0  addiu       $a0, $sp, 0xCD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 3280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8340u, 0x34FC14u, 0x34FC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FC1Cu;
label_34fc1c:
    // 0x34fc1c: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x34fc1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x34fc20: 0x92430002  lbu         $v1, 0x2($s2)
    ctx->pc = 0x34fc20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x34fc24: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x34fc24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x34fc28: 0x14600126  bnez        $v1, . + 4 + (0x126 << 2)
    ctx->pc = 0x34FC28u;
    {
        const bool branch_taken_0x34fc28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x34FC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FC28u;
        // 0x34fc2c: 0xafa200a0  sw          $v0, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34fc28) {
            ctx->pc = 0x3500C4u;
            goto label_3500c4;
        }
    }
    ctx->pc = 0x34FC30u;
    // 0x34fc30: 0x92420003  lbu         $v0, 0x3($s2)
    ctx->pc = 0x34fc30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x34fc34: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x34FC34u;
    {
        const bool branch_taken_0x34fc34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34fc34) {
            ctx->pc = 0x34FC38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34FC34u;
            // 0x34fc38: 0x64020002  daddiu      $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x34FC48u;
            goto label_34fc48;
        }
    }
    ctx->pc = 0x34FC3Cu;
    // 0x34fc3c: 0x64020001  daddiu      $v0, $zero, 0x1
    ctx->pc = 0x34fc3cu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x34fc40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x34FC40u;
    {
        const bool branch_taken_0x34fc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34FC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FC40u;
        // 0x34fc44: 0xa3a200b0  sb          $v0, 0xB0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 176), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34fc40) {
            ctx->pc = 0x34FC4Cu;
            goto label_34fc4c;
        }
    }
    ctx->pc = 0x34FC48u;
label_34fc48:
    // 0x34fc48: 0xa3a200b0  sb          $v0, 0xB0($sp)
    ctx->pc = 0x34fc48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 176), (uint8_t)GPR_U32(ctx, 2));
label_34fc4c:
    // 0x34fc4c: 0x26640208  addiu       $a0, $s3, 0x208
    ctx->pc = 0x34fc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 520));
    // 0x34fc50: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x34fc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x34fc54: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x34fc54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x34fc58: 0xc0d3c94  jal         func_34F250
    ctx->pc = 0x34FC58u;
    SET_GPR_U32(ctx, 31, 0x34FC60u);
    ctx->pc = 0x34FC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FC58u;
    // 0x34fc5c: 0x27a70cef  addiu       $a3, $sp, 0xCEF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 3311));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F250u, 0x34FC58u, 0x34FC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FC60u;
label_34fc60:
    // 0x34fc60: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34fc60u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34fc64: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x34fc64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x34fc68: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x34fc68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x34fc6c: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x34fc6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x34fc70: 0xc07002a  jal         func_1C00A8
    ctx->pc = 0x34FC70u;
    SET_GPR_U32(ctx, 31, 0x34FC78u);
    ctx->pc = 0x34FC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FC70u;
    // 0x34fc74: 0x24e70220  addiu       $a3, $a3, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C00A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C00A8u, 0x34FC70u, 0x34FC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FC78u;
label_34fc78:
    // 0x34fc78: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x34fc78u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fc7c: 0x27a800c0  addiu       $t0, $sp, 0xC0
    ctx->pc = 0x34fc7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x34fc80: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x34fc80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x34fc84: 0x6402001f  daddiu      $v0, $zero, 0x1F
    ctx->pc = 0x34fc84u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)31);
    // 0x34fc88: 0x640a0023  daddiu      $t2, $zero, 0x23
    ctx->pc = 0x34fc88u;
    SET_GPR_S64(ctx, 10, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)35);
    // 0x34fc8c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x34fc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x34fc90: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x34fc90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x34fc94: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x34fc94u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34fc98: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x34fc98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_34fc9c:
    // 0x34fc9c: 0x91070010  lbu         $a3, 0x10($t0)
    ctx->pc = 0x34fc9cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x34fca0: 0x10e60025  beq         $a3, $a2, . + 4 + (0x25 << 2)
    ctx->pc = 0x34FCA0u;
    {
        const bool branch_taken_0x34fca0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x34fca0) {
            ctx->pc = 0x34FD38u;
            goto label_34fd38;
        }
    }
    ctx->pc = 0x34FCA8u;
    // 0x34fca8: 0x10e5001d  beq         $a3, $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x34FCA8u;
    {
        const bool branch_taken_0x34fca8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        if (branch_taken_0x34fca8) {
            ctx->pc = 0x34FD20u;
            goto label_34fd20;
        }
    }
    ctx->pc = 0x34FCB0u;
    // 0x34fcb0: 0x10e40015  beq         $a3, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x34FCB0u;
    {
        const bool branch_taken_0x34fcb0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x34fcb0) {
            ctx->pc = 0x34FD08u;
            goto label_34fd08;
        }
    }
    ctx->pc = 0x34FCB8u;
    // 0x34fcb8: 0x10e30003  beq         $a3, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x34FCB8u;
    {
        const bool branch_taken_0x34fcb8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x34fcb8) {
            ctx->pc = 0x34FCC8u;
            goto label_34fcc8;
        }
    }
    ctx->pc = 0x34FCC0u;
    // 0x34fcc0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x34FCC0u;
    {
        const bool branch_taken_0x34fcc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34fcc0) {
            ctx->pc = 0x34FD58u;
            goto label_34fd58;
        }
    }
    ctx->pc = 0x34FCC8u;
label_34fcc8:
    // 0x34fcc8: 0x320b00ff  andi        $t3, $s0, 0xFF
    ctx->pc = 0x34fcc8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x34fccc: 0x29610003  slti        $at, $t3, 0x3
    ctx->pc = 0x34fcccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x34fcd0: 0x10200021  beqz        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x34FCD0u;
    {
        const bool branch_taken_0x34fcd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34fcd0) {
            ctx->pc = 0x34FD58u;
            goto label_34fd58;
        }
    }
    ctx->pc = 0x34FCD8u;
    // 0x34fcd8: 0x322b00ff  andi        $t3, $s1, 0xFF
    ctx->pc = 0x34fcd8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x34fcdc: 0x15600006  bnez        $t3, . + 4 + (0x6 << 2)
    ctx->pc = 0x34FCDCu;
    {
        const bool branch_taken_0x34fcdc = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x34fcdc) {
            ctx->pc = 0x34FCF8u;
            goto label_34fcf8;
        }
    }
    ctx->pc = 0x34FCE4u;
    // 0x34fce4: 0x910b0012  lbu         $t3, 0x12($t0)
    ctx->pc = 0x34fce4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 18)));
    // 0x34fce8: 0x59600003  blezl       $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x34FCE8u;
    {
        const bool branch_taken_0x34fce8 = (GPR_S64(ctx, 11) <= 0);
        if (branch_taken_0x34fce8) {
            ctx->pc = 0x34FCECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34FCE8u;
            // 0x34fcec: 0x140a82d  daddu       $s5, $t2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34FCF8u;
            goto label_34fcf8;
        }
    }
    ctx->pc = 0x34FCF0u;
    // 0x34fcf0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x34fcf0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fcf4: 0x0  nop
    ctx->pc = 0x34fcf4u;
    // NOP
label_34fcf8:
    // 0x34fcf8: 0x262b0001  addiu       $t3, $s1, 0x1
    ctx->pc = 0x34fcf8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x34fcfc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x34FCFCu;
    {
        const bool branch_taken_0x34fcfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34FD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FCFCu;
        // 0x34fd00: 0x317100ff  andi        $s1, $t3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34fcfc) {
            ctx->pc = 0x34FD58u;
            goto label_34fd58;
        }
    }
    ctx->pc = 0x34FD04u;
    // 0x34fd04: 0x0  nop
    ctx->pc = 0x34fd04u;
    // NOP
label_34fd08:
    // 0x34fd08: 0x320b00ff  andi        $t3, $s0, 0xFF
    ctx->pc = 0x34fd08u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x34fd0c: 0x29610003  slti        $at, $t3, 0x3
    ctx->pc = 0x34fd0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x34fd10: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x34FD10u;
    {
        const bool branch_taken_0x34fd10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34fd10) {
            ctx->pc = 0x34FD58u;
            goto label_34fd58;
        }
    }
    ctx->pc = 0x34FD18u;
    // 0x34fd18: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x34FD18u;
    {
        const bool branch_taken_0x34fd18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34FD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FD18u;
        // 0x34fd1c: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34fd18) {
            ctx->pc = 0x34FD58u;
            goto label_34fd58;
        }
    }
    ctx->pc = 0x34FD20u;
label_34fd20:
    // 0x34fd20: 0x320b00ff  andi        $t3, $s0, 0xFF
    ctx->pc = 0x34fd20u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x34fd24: 0x29610005  slti        $at, $t3, 0x5
    ctx->pc = 0x34fd24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x34fd28: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x34FD28u;
    {
        const bool branch_taken_0x34fd28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34fd28) {
            ctx->pc = 0x34FD58u;
            goto label_34fd58;
        }
    }
    ctx->pc = 0x34FD30u;
    // 0x34fd30: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x34FD30u;
    {
        const bool branch_taken_0x34fd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FD30u;
        // 0x34fd34: 0x180a02d  daddu       $s4, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34fd30) {
            ctx->pc = 0x34FD58u;
            goto label_34fd58;
        }
    }
    ctx->pc = 0x34FD38u;
label_34fd38:
    // 0x34fd38: 0x320b00ff  andi        $t3, $s0, 0xFF
    ctx->pc = 0x34fd38u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x34fd3c: 0x29610005  slti        $at, $t3, 0x5
    ctx->pc = 0x34fd3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x34fd40: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x34FD40u;
    {
        const bool branch_taken_0x34fd40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34fd40) {
            ctx->pc = 0x34FD58u;
            goto label_34fd58;
        }
    }
    ctx->pc = 0x34FD48u;
    // 0x34fd48: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x34FD48u;
    {
        const bool branch_taken_0x34fd48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34FD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FD48u;
        // 0x34fd4c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34fd48) {
            ctx->pc = 0x34FD58u;
            goto label_34fd58;
        }
    }
    ctx->pc = 0x34FD50u;
label_34fd50:
    // 0x34fd50: 0x180b82d  daddu       $s7, $t4, $zero
    ctx->pc = 0x34fd50u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fd54: 0x0  nop
    ctx->pc = 0x34fd54u;
    // NOP
label_34fd58:
    // 0x34fd58: 0x28e10006  slti        $at, $a3, 0x6
    ctx->pc = 0x34fd58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x34fd5c: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x34FD5Cu;
    {
        const bool branch_taken_0x34fd5c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x34fd5c) {
            ctx->pc = 0x34FD78u;
            goto label_34fd78;
        }
    }
    ctx->pc = 0x34FD64u;
    // 0x34fd64: 0x26070001  addiu       $a3, $s0, 0x1
    ctx->pc = 0x34fd64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x34fd68: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x34fd68u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x34fd6c: 0x2a010005  slti        $at, $s0, 0x5
    ctx->pc = 0x34fd6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x34fd70: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x34FD70u;
    {
        const bool branch_taken_0x34fd70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34fd70) {
            ctx->pc = 0x34FD88u;
            goto label_34fd88;
        }
    }
    ctx->pc = 0x34FD78u;
label_34fd78:
    // 0x34fd78: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x34fd78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x34fd7c: 0x29270020  slti        $a3, $t1, 0x20
    ctx->pc = 0x34fd7cu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x34fd80: 0x14e0ffc6  bnez        $a3, . + 4 + (-0x3A << 2)
    ctx->pc = 0x34FD80u;
    {
        const bool branch_taken_0x34fd80 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x34FD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FD80u;
        // 0x34fd84: 0x25080018  addiu       $t0, $t0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34fd80) {
            ctx->pc = 0x34FC9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34fc9c;
        }
    }
    ctx->pc = 0x34FD88u;
label_34fd88:
    // 0x34fd88: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x34fd88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x34fd8c: 0x146000d0  bnez        $v1, . + 4 + (0xD0 << 2)
    ctx->pc = 0x34FD8Cu;
    {
        const bool branch_taken_0x34fd8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x34fd8c) {
            ctx->pc = 0x3500D0u;
            goto label_3500d0;
        }
    }
    ctx->pc = 0x34FD94u;
label_34fd94:
    // 0x34fd94: 0x546000ec  bnel        $v1, $zero, . + 4 + (0xEC << 2)
    ctx->pc = 0x34FD94u;
    {
        const bool branch_taken_0x34fd94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x34fd94) {
            ctx->pc = 0x34FD98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34FD94u;
            // 0x34fd98: 0x3c02011d  lui         $v0, 0x11D (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)285 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350148u;
            goto label_350148;
        }
    }
    ctx->pc = 0x34FD9Cu;
    // 0x34fd9c: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x34fd9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x34fda0: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x34FDA0u;
    {
        const bool branch_taken_0x34fda0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34fda0) {
            ctx->pc = 0x34FDA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34FDA0u;
            // 0x34fda4: 0x27b00afe  addiu       $s0, $sp, 0xAFE (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 2814));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34FE0Cu;
            goto label_34fe0c;
        }
    }
    ctx->pc = 0x34FDA8u;
    // 0x34fda8: 0x3c03011d  lui         $v1, 0x11D
    ctx->pc = 0x34fda8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)285 << 16));
    // 0x34fdac: 0x27b00afe  addiu       $s0, $sp, 0xAFE
    ctx->pc = 0x34fdacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 2814));
    // 0x34fdb0: 0x34640017  ori         $a0, $v1, 0x17
    ctx->pc = 0x34fdb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)23);
    // 0x34fdb4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x34fdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34fdb8: 0xaec40004  sw          $a0, 0x4($s6)
    ctx->pc = 0x34fdb8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 4));
    // 0x34fdbc: 0x64030002  daddiu      $v1, $zero, 0x2
    ctx->pc = 0x34fdbcu;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x34fdc0: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x34fdc0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x34fdc4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x34fdc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x34fdc8: 0xa3a40cd1  sb          $a0, 0xCD1($sp)
    ctx->pc = 0x34fdc8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3281), (uint8_t)GPR_U32(ctx, 4));
    // 0x34fdcc: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x34fdccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x34fdd0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x34fdd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x34fdd4: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x34fdd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x34fdd8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x34fdd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x34fddc: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x34fddcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x34fde0: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x34fde0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x34fde4: 0xa0820be2  sb          $v0, 0xBE2($a0)
    ctx->pc = 0x34fde4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3042), (uint8_t)GPR_U32(ctx, 2));
    // 0x34fde8: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x34fde8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x34fdec: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x34fdecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x34fdf0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x34fdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x34fdf4: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x34fdf4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x34fdf8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x34fdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x34fdfc: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x34fdfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x34fe00: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x34fe00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x34fe04: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x34FE04u;
    {
        const bool branch_taken_0x34fe04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34FE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FE04u;
        // 0x34fe08: 0xa0820be4  sb          $v0, 0xBE4($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 3044), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34fe04) {
            ctx->pc = 0x34FE54u;
            goto label_34fe54;
        }
    }
    ctx->pc = 0x34FE0Cu;
label_34fe0c:
    // 0x34fe0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34fe0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34fe10: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x34fe10u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x34fe14: 0x64030003  daddiu      $v1, $zero, 0x3
    ctx->pc = 0x34fe14u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)3);
    // 0x34fe18: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x34fe18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x34fe1c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x34fe1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x34fe20: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x34fe20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x34fe24: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x34fe24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x34fe28: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x34fe28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x34fe2c: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x34fe2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x34fe30: 0xa0820be2  sb          $v0, 0xBE2($a0)
    ctx->pc = 0x34fe30u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3042), (uint8_t)GPR_U32(ctx, 2));
    // 0x34fe34: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x34fe34u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x34fe38: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x34fe38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x34fe3c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x34fe3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x34fe40: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x34fe40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x34fe44: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x34fe44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x34fe48: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x34fe48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x34fe4c: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x34fe4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x34fe50: 0xa0820be4  sb          $v0, 0xBE4($a0)
    ctx->pc = 0x34fe50u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3044), (uint8_t)GPR_U32(ctx, 2));
label_34fe54:
    // 0x34fe54: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x34fe54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x34fe58: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x34fe58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x34fe5c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34fe5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fe60: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x34fe60u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x34fe64: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x34fe64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x34fe68: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x34fe68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x34fe6c: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x34fe6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x34fe70: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x34fe70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x34fe74: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x34fe74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x34fe78: 0x248402f0  addiu       $a0, $a0, 0x2F0
    ctx->pc = 0x34fe78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 752));
    // 0x34fe7c: 0x244202f1  addiu       $v0, $v0, 0x2F1
    ctx->pc = 0x34fe7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 753));
    // 0x34fe80: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x34fe80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x34fe84: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x34fe84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x34fe88: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x34fe88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x34fe8c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x34fe8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x34fe90: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x34fe90u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x34fe94: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x34fe94u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x34fe98: 0xa3a50ce8  sb          $a1, 0xCE8($sp)
    ctx->pc = 0x34fe98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3304), (uint8_t)GPR_U32(ctx, 5));
    // 0x34fe9c: 0x27a20cea  addiu       $v0, $sp, 0xCEA
    ctx->pc = 0x34fe9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3306));
    // 0x34fea0: 0x13c0000a  beqz        $fp, . + 4 + (0xA << 2)
    ctx->pc = 0x34FEA0u;
    {
        const bool branch_taken_0x34fea0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x34FEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FEA0u;
        // 0x34fea4: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34fea0) {
            ctx->pc = 0x34FECCu;
            goto label_34fecc;
        }
    }
    ctx->pc = 0x34FEA8u;
    // 0x34fea8: 0x93a40ce8  lbu         $a0, 0xCE8($sp)
    ctx->pc = 0x34fea8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3304)));
    // 0x34feac: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x34feacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x34feb0: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x34FEB0u;
    {
        const bool branch_taken_0x34feb0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x34feb0) {
            ctx->pc = 0x34FECCu;
            goto label_34fecc;
        }
    }
    ctx->pc = 0x34FEB8u;
    // 0x34feb8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x34feb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x34febc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x34febcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34fec0: 0x27a20cea  addiu       $v0, $sp, 0xCEA
    ctx->pc = 0x34fec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3306));
    // 0x34fec4: 0xa3a50ce8  sb          $a1, 0xCE8($sp)
    ctx->pc = 0x34fec4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3304), (uint8_t)GPR_U32(ctx, 5));
    // 0x34fec8: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x34fec8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
label_34fecc:
    // 0x34fecc: 0x12e00021  beqz        $s7, . + 4 + (0x21 << 2)
    ctx->pc = 0x34FECCu;
    {
        const bool branch_taken_0x34fecc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x34fecc) {
            ctx->pc = 0x34FF54u;
            goto label_34ff54;
        }
    }
    ctx->pc = 0x34FED4u;
    // 0x34fed4: 0x93a40ce8  lbu         $a0, 0xCE8($sp)
    ctx->pc = 0x34fed4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3304)));
    // 0x34fed8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x34fed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x34fedc: 0x5082001c  beql        $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x34FEDCu;
    {
        const bool branch_taken_0x34fedc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x34fedc) {
            ctx->pc = 0x34FEE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34FEDCu;
            // 0x34fee0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34FF50u;
            goto label_34ff50;
        }
    }
    ctx->pc = 0x34FEE4u;
    // 0x34fee4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x34fee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x34fee8: 0x50820017  beql        $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x34FEE8u;
    {
        const bool branch_taken_0x34fee8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x34fee8) {
            ctx->pc = 0x34FEECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34FEE8u;
            // 0x34feec: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34FF48u;
            goto label_34ff48;
        }
    }
    ctx->pc = 0x34FEF0u;
    // 0x34fef0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x34fef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x34fef4: 0x50820012  beql        $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x34FEF4u;
    {
        const bool branch_taken_0x34fef4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x34fef4) {
            ctx->pc = 0x34FEF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34FEF4u;
            // 0x34fef8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34FF40u;
            goto label_34ff40;
        }
    }
    ctx->pc = 0x34FEFCu;
    // 0x34fefc: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x34FEFCu;
    {
        const bool branch_taken_0x34fefc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34fefc) {
            ctx->pc = 0x34FF2Cu;
            goto label_34ff2c;
        }
    }
    ctx->pc = 0x34FF04u;
    // 0x34ff04: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x34ff04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34ff08: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x34FF08u;
    {
        const bool branch_taken_0x34ff08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x34ff08) {
            ctx->pc = 0x34FF18u;
            goto label_34ff18;
        }
    }
    ctx->pc = 0x34FF10u;
    // 0x34ff10: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x34FF10u;
    {
        const bool branch_taken_0x34ff10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34FF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FF10u;
        // 0x34ff14: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ff10) {
            ctx->pc = 0x34FF58u;
            goto label_34ff58;
        }
    }
    ctx->pc = 0x34FF18u;
label_34ff18:
    // 0x34ff18: 0x1680000e  bnez        $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x34FF18u;
    {
        const bool branch_taken_0x34ff18 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x34ff18) {
            ctx->pc = 0x34FF54u;
            goto label_34ff54;
        }
    }
    ctx->pc = 0x34FF20u;
    // 0x34ff20: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x34ff20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x34ff24: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x34FF24u;
    {
        const bool branch_taken_0x34ff24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34FF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FF24u;
        // 0x34ff28: 0xa3a20ce8  sb          $v0, 0xCE8($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 3304), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ff24) {
            ctx->pc = 0x34FF54u;
            goto label_34ff54;
        }
    }
    ctx->pc = 0x34FF2Cu;
label_34ff2c:
    // 0x34ff2c: 0x16800009  bnez        $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x34FF2Cu;
    {
        const bool branch_taken_0x34ff2c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x34ff2c) {
            ctx->pc = 0x34FF54u;
            goto label_34ff54;
        }
    }
    ctx->pc = 0x34FF34u;
    // 0x34ff34: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x34ff34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34ff38: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x34FF38u;
    {
        const bool branch_taken_0x34ff38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34FF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FF38u;
        // 0x34ff3c: 0xa3a20ce8  sb          $v0, 0xCE8($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 3304), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ff38) {
            ctx->pc = 0x34FF54u;
            goto label_34ff54;
        }
    }
    ctx->pc = 0x34FF40u;
label_34ff40:
    // 0x34ff40: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x34FF40u;
    {
        const bool branch_taken_0x34ff40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34FF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FF40u;
        // 0x34ff44: 0xa3a20ce8  sb          $v0, 0xCE8($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 3304), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ff40) {
            ctx->pc = 0x34FF54u;
            goto label_34ff54;
        }
    }
    ctx->pc = 0x34FF48u;
label_34ff48:
    // 0x34ff48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x34FF48u;
    {
        const bool branch_taken_0x34ff48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34FF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FF48u;
        // 0x34ff4c: 0xa3a20ce8  sb          $v0, 0xCE8($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 3304), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ff48) {
            ctx->pc = 0x34FF54u;
            goto label_34ff54;
        }
    }
    ctx->pc = 0x34FF50u;
label_34ff50:
    // 0x34ff50: 0xa3a20ce8  sb          $v0, 0xCE8($sp)
    ctx->pc = 0x34ff50u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3304), (uint8_t)GPR_U32(ctx, 2));
label_34ff54:
    // 0x34ff54: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x34ff54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_34ff58:
    // 0x34ff58: 0x18a00019  blez        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x34FF58u;
    {
        const bool branch_taken_0x34ff58 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x34ff58) {
            ctx->pc = 0x34FFC0u;
            goto label_34ffc0;
        }
    }
    ctx->pc = 0x34FF60u;
    // 0x34ff60: 0x93a40ce8  lbu         $a0, 0xCE8($sp)
    ctx->pc = 0x34ff60u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3304)));
    // 0x34ff64: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x34ff64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x34ff68: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x34FF68u;
    {
        const bool branch_taken_0x34ff68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x34ff68) {
            ctx->pc = 0x34FFC0u;
            goto label_34ffc0;
        }
    }
    ctx->pc = 0x34FF70u;
    // 0x34ff70: 0x28a10002  slti        $at, $a1, 0x2
    ctx->pc = 0x34ff70u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x34ff74: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x34FF74u;
    {
        const bool branch_taken_0x34ff74 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x34ff74) {
            ctx->pc = 0x34FF98u;
            goto label_34ff98;
        }
    }
    ctx->pc = 0x34FF7Cu;
    // 0x34ff7c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x34ff7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x34ff80: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x34FF80u;
    {
        const bool branch_taken_0x34ff80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x34ff80) {
            ctx->pc = 0x34FF98u;
            goto label_34ff98;
        }
    }
    ctx->pc = 0x34FF88u;
    // 0x34ff88: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x34ff88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34ff8c: 0x27a20ceb  addiu       $v0, $sp, 0xCEB
    ctx->pc = 0x34ff8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3307));
    // 0x34ff90: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x34FF90u;
    {
        const bool branch_taken_0x34ff90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34FF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FF90u;
        // 0x34ff94: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ff90) {
            ctx->pc = 0x34FFC0u;
            goto label_34ffc0;
        }
    }
    ctx->pc = 0x34FF98u;
label_34ff98:
    // 0x34ff98: 0x32a400ff  andi        $a0, $s5, 0xFF
    ctx->pc = 0x34ff98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x34ff9c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x34ff9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x34ffa0: 0x54820005  bnel        $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x34FFA0u;
    {
        const bool branch_taken_0x34ffa0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x34ffa0) {
            ctx->pc = 0x34FFA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34FFA0u;
            // 0x34ffa4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34FFB8u;
            goto label_34ffb8;
        }
    }
    ctx->pc = 0x34FFA8u;
    // 0x34ffa8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x34ffa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34ffac: 0x27a20ceb  addiu       $v0, $sp, 0xCEB
    ctx->pc = 0x34ffacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3307));
    // 0x34ffb0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x34FFB0u;
    {
        const bool branch_taken_0x34ffb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34FFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FFB0u;
        // 0x34ffb4: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ffb0) {
            ctx->pc = 0x34FFC0u;
            goto label_34ffc0;
        }
    }
    ctx->pc = 0x34FFB8u;
label_34ffb8:
    // 0x34ffb8: 0x27a20ceb  addiu       $v0, $sp, 0xCEB
    ctx->pc = 0x34ffb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3307));
    // 0x34ffbc: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x34ffbcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
label_34ffc0:
    // 0x34ffc0: 0x92420006  lbu         $v0, 0x6($s2)
    ctx->pc = 0x34ffc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x34ffc4: 0x54400077  bnel        $v0, $zero, . + 4 + (0x77 << 2)
    ctx->pc = 0x34FFC4u;
    {
        const bool branch_taken_0x34ffc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34ffc4) {
            ctx->pc = 0x34FFC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34FFC4u;
            // 0x34ffc8: 0x3c02011d  lui         $v0, 0x11D (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)285 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3501A4u;
            goto label_3501a4;
        }
    }
    ctx->pc = 0x34FFCCu;
label_34ffcc:
    // 0x34ffcc: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x34ffccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x34ffd0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x34ffd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x34ffd4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x34ffd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34ffd8: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x34ffd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x34ffdc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x34ffdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x34ffe0: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x34ffe0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x34ffe4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x34ffe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x34ffe8: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x34ffe8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x34ffec: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x34ffecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x34fff0: 0x14620072  bne         $v1, $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x34FFF0u;
    {
        const bool branch_taken_0x34fff0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x34FFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FFF0u;
        // 0x34fff4: 0x24840b96  addiu       $a0, $a0, 0xB96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2966));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34fff0) {
            ctx->pc = 0x3501BCu;
            goto label_3501bc;
        }
    }
    ctx->pc = 0x34FFF8u;
    // 0x34fff8: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x34fff8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x34fffc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x34fffcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350000: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x350000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x350004: 0x1462006d  bne         $v1, $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x350004u;
    {
        const bool branch_taken_0x350004 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x350004) {
            ctx->pc = 0x3501BCu;
            goto label_3501bc;
        }
    }
    ctx->pc = 0x35000Cu;
    // 0x35000c: 0x27a20ce9  addiu       $v0, $sp, 0xCE9
    ctx->pc = 0x35000cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3305));
    // 0x350010: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x350010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x350014: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x350014u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x350018: 0x54450005  bnel        $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x350018u;
    {
        const bool branch_taken_0x350018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x350018) {
            ctx->pc = 0x35001Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350018u;
            // 0x35001c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350030u;
            goto label_350030;
        }
    }
    ctx->pc = 0x350020u;
    // 0x350020: 0xc0d3a24  jal         func_34E890
    ctx->pc = 0x350020u;
    SET_GPR_U32(ctx, 31, 0x350028u);
    ctx->pc = 0x34E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E890u, 0x350020u, 0x350028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350028u;
label_350028:
    // 0x350028: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x350028u;
    {
        const bool branch_taken_0x350028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350028u;
        // 0x35002c: 0x27a403c0  addiu       $a0, $sp, 0x3C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350028) {
            ctx->pc = 0x35003Cu;
            goto label_35003c;
        }
    }
    ctx->pc = 0x350030u;
label_350030:
    // 0x350030: 0xc0d3a24  jal         func_34E890
    ctx->pc = 0x350030u;
    SET_GPR_U32(ctx, 31, 0x350038u);
    ctx->pc = 0x34E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E890u, 0x350030u, 0x350038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350038u;
label_350038:
    // 0x350038: 0x27a403c0  addiu       $a0, $sp, 0x3C0
    ctx->pc = 0x350038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 960));
label_35003c:
    // 0x35003c: 0xc22493c  jal         func_8924F0
    ctx->pc = 0x35003Cu;
    SET_GPR_U32(ctx, 31, 0x350044u);
    ctx->pc = 0x8924F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8924F0u, 0x35003Cu, 0x350044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350044u;
label_350044:
    // 0x350044: 0x92420005  lbu         $v0, 0x5($s2)
    ctx->pc = 0x350044u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x350048: 0x54400061  bnel        $v0, $zero, . + 4 + (0x61 << 2)
    ctx->pc = 0x350048u;
    {
        const bool branch_taken_0x350048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x350048) {
            ctx->pc = 0x35004Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350048u;
            // 0x35004c: 0x3c02011d  lui         $v0, 0x11D (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)285 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3501D0u;
            goto label_3501d0;
        }
    }
    ctx->pc = 0x350050u;
    // 0x350050: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x350050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_350054:
    // 0x350054: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x350054u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350058: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x350058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35005c: 0xc0d4098  jal         func_350260
    ctx->pc = 0x35005Cu;
    SET_GPR_U32(ctx, 31, 0x350064u);
    ctx->pc = 0x350060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35005Cu;
    // 0x350060: 0x27a503c0  addiu       $a1, $sp, 0x3C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x350260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x350260u, 0x35005Cu, 0x350064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350064u;
label_350064:
    // 0x350064: 0x92620946  lbu         $v0, 0x946($s3)
    ctx->pc = 0x350064u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2374)));
    // 0x350068: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x350068u;
    {
        const bool branch_taken_0x350068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x350068) {
            ctx->pc = 0x35008Cu;
            goto label_35008c;
        }
    }
    ctx->pc = 0x350070u;
    // 0x350070: 0x8fa700a0  lw          $a3, 0xA0($sp)
    ctx->pc = 0x350070u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x350074: 0x27a403c0  addiu       $a0, $sp, 0x3C0
    ctx->pc = 0x350074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 960));
    // 0x350078: 0x92660000  lbu         $a2, 0x0($s3)
    ctx->pc = 0x350078u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x35007c: 0x27a50cd0  addiu       $a1, $sp, 0xCD0
    ctx->pc = 0x35007cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 3280));
    // 0x350080: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x350080u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x350084: 0xc224988  jal         func_892620
    ctx->pc = 0x350084u;
    SET_GPR_U32(ctx, 31, 0x35008Cu);
    ctx->pc = 0x350088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350084u;
    // 0x350088: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x892620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x892620u, 0x350084u, 0x35008Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35008Cu;
label_35008c:
    // 0x35008c: 0x2664254c  addiu       $a0, $s3, 0x254C
    ctx->pc = 0x35008cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 9548));
    // 0x350090: 0x240300c7  addiu       $v1, $zero, 0xC7
    ctx->pc = 0x350090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 199));
label_350094:
    // 0x350094: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x350094u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x350098: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x350098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x35009c: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x35009cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x3500a0: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x3500a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x3500a4: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x3500a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x3500a8: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3500A8u;
    {
        const bool branch_taken_0x3500a8 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x3500a8) {
            ctx->pc = 0x350094u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350094;
        }
    }
    ctx->pc = 0x3500B0u;
    // 0x3500b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3500b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3500b4: 0xc222818  jal         func_88A060
    ctx->pc = 0x3500B4u;
    SET_GPR_U32(ctx, 31, 0x3500BCu);
    ctx->pc = 0x3500B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3500B4u;
    // 0x3500b8: 0x27a503c0  addiu       $a1, $sp, 0x3C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A060u, 0x3500B4u, 0x3500BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3500BCu;
label_3500bc:
    // 0x3500bc: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x3500BCu;
    {
        const bool branch_taken_0x3500bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3500C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3500BCu;
        // 0x3500c0: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3500bc) {
            ctx->pc = 0x3501F0u;
            goto label_3501f0;
        }
    }
    ctx->pc = 0x3500C4u;
label_3500c4:
    // 0x3500c4: 0x1000fee1  b           . + 4 + (-0x11F << 2)
    ctx->pc = 0x3500C4u;
    {
        const bool branch_taken_0x3500c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3500C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3500C4u;
        // 0x3500c8: 0xa3a000b0  sb          $zero, 0xB0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 176), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3500c4) {
            ctx->pc = 0x34FC4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34fc4c;
        }
    }
    ctx->pc = 0x3500CCu;
    // 0x3500cc: 0x0  nop
    ctx->pc = 0x3500ccu;
    // NOP
label_3500d0:
    // 0x3500d0: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x3500d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x3500d4: 0x1040ff2f  beqz        $v0, . + 4 + (-0xD1 << 2)
    ctx->pc = 0x3500D4u;
    {
        const bool branch_taken_0x3500d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3500d4) {
            ctx->pc = 0x34FD94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34fd94;
        }
    }
    ctx->pc = 0x3500DCu;
    // 0x3500dc: 0x3c02011d  lui         $v0, 0x11D
    ctx->pc = 0x3500dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)285 << 16));
    // 0x3500e0: 0x27b00afe  addiu       $s0, $sp, 0xAFE
    ctx->pc = 0x3500e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 2814));
    // 0x3500e4: 0x34440018  ori         $a0, $v0, 0x18
    ctx->pc = 0x3500e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x3500e8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x3500e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3500ec: 0xaec40000  sw          $a0, 0x0($s6)
    ctx->pc = 0x3500ecu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 4));
    // 0x3500f0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3500f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3500f4: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x3500f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3500f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3500f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3500fc: 0xa3a20cd0  sb          $v0, 0xCD0($sp)
    ctx->pc = 0x3500fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3280), (uint8_t)GPR_U32(ctx, 2));
    // 0x350100: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x350100u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350104: 0xa3a20cd1  sb          $v0, 0xCD1($sp)
    ctx->pc = 0x350104u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3281), (uint8_t)GPR_U32(ctx, 2));
    // 0x350108: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x350108u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x35010c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x35010cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x350110: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x350110u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x350114: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x350114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x350118: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x350118u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x35011c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x35011cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x350120: 0xa0460be2  sb          $a2, 0xBE2($v0)
    ctx->pc = 0x350120u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3042), (uint8_t)GPR_U32(ctx, 6));
    // 0x350124: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x350124u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x350128: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x350128u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x35012c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x35012cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x350130: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x350130u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x350134: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x350134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x350138: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x350138u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x35013c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x35013cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x350140: 0x1000ff44  b           . + 4 + (-0xBC << 2)
    ctx->pc = 0x350140u;
    {
        const bool branch_taken_0x350140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350140u;
        // 0x350144: 0xa0450be4  sb          $a1, 0xBE4($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 3044), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350140) {
            ctx->pc = 0x34FE54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34fe54;
        }
    }
    ctx->pc = 0x350148u;
label_350148:
    // 0x350148: 0x27b00afe  addiu       $s0, $sp, 0xAFE
    ctx->pc = 0x350148u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 2814));
    // 0x35014c: 0x34440016  ori         $a0, $v0, 0x16
    ctx->pc = 0x35014cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
    // 0x350150: 0x64030001  daddiu      $v1, $zero, 0x1
    ctx->pc = 0x350150u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x350154: 0xaec40000  sw          $a0, 0x0($s6)
    ctx->pc = 0x350154u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 4));
    // 0x350158: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x350158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x35015c: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x35015cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x350160: 0xa3a20cd0  sb          $v0, 0xCD0($sp)
    ctx->pc = 0x350160u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3280), (uint8_t)GPR_U32(ctx, 2));
    // 0x350164: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x350164u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x350168: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x350168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x35016c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x35016cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x350170: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x350170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x350174: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x350174u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x350178: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x350178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x35017c: 0xa0400be2  sb          $zero, 0xBE2($v0)
    ctx->pc = 0x35017cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3042), (uint8_t)GPR_U32(ctx, 0));
    // 0x350180: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x350180u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x350184: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x350184u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x350188: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x350188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x35018c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x35018cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x350190: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x350190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x350194: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x350194u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x350198: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x350198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x35019c: 0x1000ff2d  b           . + 4 + (-0xD3 << 2)
    ctx->pc = 0x35019Cu;
    {
        const bool branch_taken_0x35019c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3501A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35019Cu;
        // 0x3501a0: 0xa0400be4  sb          $zero, 0xBE4($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 3044), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35019c) {
            ctx->pc = 0x34FE54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34fe54;
        }
    }
    ctx->pc = 0x3501A4u;
label_3501a4:
    // 0x3501a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3501a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3501a8: 0x3442001d  ori         $v0, $v0, 0x1D
    ctx->pc = 0x3501a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29);
    // 0x3501ac: 0xaec20018  sw          $v0, 0x18($s6)
    ctx->pc = 0x3501acu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 24), GPR_U32(ctx, 2));
    // 0x3501b0: 0x27a20ce9  addiu       $v0, $sp, 0xCE9
    ctx->pc = 0x3501b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3305));
    // 0x3501b4: 0x1000ff85  b           . + 4 + (-0x7B << 2)
    ctx->pc = 0x3501B4u;
    {
        const bool branch_taken_0x3501b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3501B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3501B4u;
        // 0x3501b8: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3501b4) {
            ctx->pc = 0x34FFCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34ffcc;
        }
    }
    ctx->pc = 0x3501BCu;
label_3501bc:
    // 0x3501bc: 0x27a50c8c  addiu       $a1, $sp, 0xC8C
    ctx->pc = 0x3501bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 3212));
    // 0x3501c0: 0xc0ad840  jal         func_2B6100
    ctx->pc = 0x3501C0u;
    SET_GPR_U32(ctx, 31, 0x3501C8u);
    ctx->pc = 0x3501C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3501C0u;
    // 0x3501c4: 0x27a60ce8  addiu       $a2, $sp, 0xCE8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 3304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6100u, 0x3501C0u, 0x3501C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3501C8u;
label_3501c8:
    // 0x3501c8: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
    ctx->pc = 0x3501C8u;
    {
        const bool branch_taken_0x3501c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3501c8) {
            ctx->pc = 0x350038u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350038;
        }
    }
    ctx->pc = 0x3501D0u;
label_3501d0:
    // 0x3501d0: 0x27a403c0  addiu       $a0, $sp, 0x3C0
    ctx->pc = 0x3501d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 960));
    // 0x3501d4: 0x3442001c  ori         $v0, $v0, 0x1C
    ctx->pc = 0x3501d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28);
    // 0x3501d8: 0x27a50cd0  addiu       $a1, $sp, 0xCD0
    ctx->pc = 0x3501d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 3280));
    // 0x3501dc: 0xaec20014  sw          $v0, 0x14($s6)
    ctx->pc = 0x3501dcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 20), GPR_U32(ctx, 2));
    // 0x3501e0: 0xc0d4308  jal         func_350C20
    ctx->pc = 0x3501E0u;
    SET_GPR_U32(ctx, 31, 0x3501E8u);
    ctx->pc = 0x3501E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3501E0u;
    // 0x3501e4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x350C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x350C20u, 0x3501E0u, 0x3501E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3501E8u;
label_3501e8:
    // 0x3501e8: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
    ctx->pc = 0x3501E8u;
    {
        const bool branch_taken_0x3501e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3501ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3501E8u;
        // 0x3501ec: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3501e8) {
            ctx->pc = 0x350054u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350054;
        }
    }
    ctx->pc = 0x3501F0u;
label_3501f0:
    // 0x3501f0: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x3501f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3501f4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x3501f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3501f8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x3501f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3501fc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3501fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x350200: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x350200u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x350204: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x350204u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x350208: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x350208u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35020c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35020cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x350210: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x350210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x350214: 0x3e00008  jr          $ra
    ctx->pc = 0x350214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x350218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350214u;
        // 0x350218: 0x27bd0cf0  addiu       $sp, $sp, 0xCF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 3312));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35021Cu;
    // 0x35021c: 0x0  nop
    ctx->pc = 0x35021cu;
    // NOP
    ctx->pc = 0x350220u;
}
