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

// Function: sub_002CAF70
// Address: 0x2caf70 - 0x2cb170
void sub_002CAF70_0x2caf70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CAF70_0x2caf70");
#endif

    switch (ctx->pc) {
        case 0x2cafd0u: goto label_2cafd0;
        case 0x2cafd8u: goto label_2cafd8;
        case 0x2cafe4u: goto label_2cafe4;
        case 0x2cb018u: goto label_2cb018;
        case 0x2cb024u: goto label_2cb024;
        case 0x2cb058u: goto label_2cb058;
        case 0x2cb090u: goto label_2cb090;
        case 0x2cb0a0u: goto label_2cb0a0;
        case 0x2cb0d8u: goto label_2cb0d8;
        case 0x2cb0e4u: goto label_2cb0e4;
        case 0x2cb0ecu: goto label_2cb0ec;
        case 0x2cb0f8u: goto label_2cb0f8;
        case 0x2cb12cu: goto label_2cb12c;
        default: break;
    }

    ctx->pc = 0x2caf70u;

    // 0x2caf70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2caf70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2caf74: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2caf74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2caf78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2caf78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2caf7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2caf7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2caf80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2caf80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2caf84: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2caf84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2caf88: 0x10830058  beq         $a0, $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x2CAF88u;
    {
        const bool branch_taken_0x2caf88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2caf88) {
            ctx->pc = 0x2CB0ECu;
            goto label_2cb0ec;
        }
    }
    ctx->pc = 0x2CAF90u;
    // 0x2caf90: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2caf90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2caf94: 0x10830050  beq         $a0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x2CAF94u;
    {
        const bool branch_taken_0x2caf94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2caf94) {
            ctx->pc = 0x2CB0D8u;
            goto label_2cb0d8;
        }
    }
    ctx->pc = 0x2CAF9Cu;
    // 0x2caf9c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2caf9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2cafa0: 0x1083003f  beq         $a0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x2CAFA0u;
    {
        const bool branch_taken_0x2cafa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2cafa0) {
            ctx->pc = 0x2CB0A0u;
            goto label_2cb0a0;
        }
    }
    ctx->pc = 0x2CAFA8u;
    // 0x2cafa8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2cafa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2cafac: 0x1083002a  beq         $a0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x2CAFACu;
    {
        const bool branch_taken_0x2cafac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2cafac) {
            ctx->pc = 0x2CB058u;
            goto label_2cb058;
        }
    }
    ctx->pc = 0x2CAFB4u;
    // 0x2cafb4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2cafb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cafb8: 0x10850017  beq         $a0, $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x2CAFB8u;
    {
        const bool branch_taken_0x2cafb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x2cafb8) {
            ctx->pc = 0x2CB018u;
            goto label_2cb018;
        }
    }
    ctx->pc = 0x2CAFC0u;
    // 0x2cafc0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CAFC0u;
    {
        const bool branch_taken_0x2cafc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cafc0) {
            ctx->pc = 0x2CAFD0u;
            goto label_2cafd0;
        }
    }
    ctx->pc = 0x2CAFC8u;
    // 0x2cafc8: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x2CAFC8u;
    {
        const bool branch_taken_0x2cafc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cafc8) {
            ctx->pc = 0x2CB12Cu;
            goto label_2cb12c;
        }
    }
    ctx->pc = 0x2CAFD0u;
label_2cafd0:
    // 0x2cafd0: 0xc0b2f88  jal         func_2CBE20
    ctx->pc = 0x2CAFD0u;
    SET_GPR_U32(ctx, 31, 0x2CAFD8u);
    ctx->pc = 0x2CAFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAFD0u;
    // 0x2cafd4: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBE20u, 0x2CAFD0u, 0x2CAFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAFD8u;
label_2cafd8:
    // 0x2cafd8: 0x2604004c  addiu       $a0, $s0, 0x4C
    ctx->pc = 0x2cafd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x2cafdc: 0xc0b2f88  jal         func_2CBE20
    ctx->pc = 0x2CAFDCu;
    SET_GPR_U32(ctx, 31, 0x2CAFE4u);
    ctx->pc = 0x2CAFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAFDCu;
    // 0x2cafe0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBE20u, 0x2CAFDCu, 0x2CAFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAFE4u;
label_2cafe4:
    // 0x2cafe4: 0x1200005d  beqz        $s0, . + 4 + (0x5D << 2)
    ctx->pc = 0x2CAFE4u;
    {
        const bool branch_taken_0x2cafe4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cafe4) {
            ctx->pc = 0x2CB15Cu;
            goto label_2cb15c;
        }
    }
    ctx->pc = 0x2CAFECu;
    // 0x2cafec: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2cafecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2caff0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2caff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2caff4: 0x24635220  addiu       $v1, $v1, 0x5220
    ctx->pc = 0x2caff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21024));
    // 0x2caff8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2caff8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2caffc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2caffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2cb000: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2cb000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cb004: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2cb004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2cb008: 0x60082a  slt         $at, $v1, $zero
    ctx->pc = 0x2cb008u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2cb00c: 0x1180a  movz        $v1, $zero, $at
    ctx->pc = 0x2cb00cu;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x2cb010: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x2CB010u;
    {
        const bool branch_taken_0x2cb010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB010u;
        // 0x2cb014: 0xa2030009  sb          $v1, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb010) {
            ctx->pc = 0x2CB15Cu;
            goto label_2cb15c;
        }
    }
    ctx->pc = 0x2CB018u;
label_2cb018:
    // 0x2cb018: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2cb018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2cb01c: 0xc0b2f88  jal         func_2CBE20
    ctx->pc = 0x2CB01Cu;
    SET_GPR_U32(ctx, 31, 0x2CB024u);
    ctx->pc = 0x2CB020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB01Cu;
    // 0x2cb020: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBE20u, 0x2CB01Cu, 0x2CB024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB024u;
label_2cb024:
    // 0x2cb024: 0x1200004d  beqz        $s0, . + 4 + (0x4D << 2)
    ctx->pc = 0x2CB024u;
    {
        const bool branch_taken_0x2cb024 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb024) {
            ctx->pc = 0x2CB15Cu;
            goto label_2cb15c;
        }
    }
    ctx->pc = 0x2CB02Cu;
    // 0x2cb02c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2cb02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2cb030: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2cb030u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2cb034: 0x24635220  addiu       $v1, $v1, 0x5220
    ctx->pc = 0x2cb034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21024));
    // 0x2cb038: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2cb038u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2cb03c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2cb03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2cb040: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2cb040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cb044: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2cb044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2cb048: 0x60082a  slt         $at, $v1, $zero
    ctx->pc = 0x2cb048u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2cb04c: 0x1180a  movz        $v1, $zero, $at
    ctx->pc = 0x2cb04cu;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x2cb050: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x2CB050u;
    {
        const bool branch_taken_0x2cb050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB050u;
        // 0x2cb054: 0xa2030009  sb          $v1, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb050) {
            ctx->pc = 0x2CB15Cu;
            goto label_2cb15c;
        }
    }
    ctx->pc = 0x2CB058u;
label_2cb058:
    // 0x2cb058: 0x12000040  beqz        $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x2CB058u;
    {
        const bool branch_taken_0x2cb058 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb058) {
            ctx->pc = 0x2CB15Cu;
            goto label_2cb15c;
        }
    }
    ctx->pc = 0x2CB060u;
    // 0x2cb060: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2cb060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2cb064: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2cb064u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2cb068: 0x24635220  addiu       $v1, $v1, 0x5220
    ctx->pc = 0x2cb068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21024));
    // 0x2cb06c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2cb06cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2cb070: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2cb070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2cb074: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2cb074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cb078: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2cb078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2cb07c: 0x2861000c  slti        $at, $v1, 0xC
    ctx->pc = 0x2cb07cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x2cb080: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CB080u;
    {
        const bool branch_taken_0x2cb080 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb080) {
            ctx->pc = 0x2CB090u;
            goto label_2cb090;
        }
    }
    ctx->pc = 0x2CB088u;
    // 0x2cb088: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2CB088u;
    {
        const bool branch_taken_0x2cb088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB088u;
        // 0x2cb08c: 0xa2030009  sb          $v1, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb088) {
            ctx->pc = 0x2CB098u;
            goto label_2cb098;
        }
    }
    ctx->pc = 0x2CB090u;
label_2cb090:
    // 0x2cb090: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2cb090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2cb094: 0xa2030009  sb          $v1, 0x9($s0)
    ctx->pc = 0x2cb094u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 3));
label_2cb098:
    // 0x2cb098: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2CB098u;
    {
        const bool branch_taken_0x2cb098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb098) {
            ctx->pc = 0x2CB15Cu;
            goto label_2cb15c;
        }
    }
    ctx->pc = 0x2CB0A0u;
label_2cb0a0:
    // 0x2cb0a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2cb0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cb0a4: 0x1200002d  beqz        $s0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2CB0A4u;
    {
        const bool branch_taken_0x2cb0a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB0A4u;
        // 0x2cb0a8: 0xa2030008  sb          $v1, 0x8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb0a4) {
            ctx->pc = 0x2CB15Cu;
            goto label_2cb15c;
        }
    }
    ctx->pc = 0x2CB0ACu;
    // 0x2cb0ac: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2cb0acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2cb0b0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2cb0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2cb0b4: 0x24635220  addiu       $v1, $v1, 0x5220
    ctx->pc = 0x2cb0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21024));
    // 0x2cb0b8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2cb0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2cb0bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2cb0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2cb0c0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2cb0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cb0c4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2cb0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2cb0c8: 0x60082a  slt         $at, $v1, $zero
    ctx->pc = 0x2cb0c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2cb0cc: 0x1180a  movz        $v1, $zero, $at
    ctx->pc = 0x2cb0ccu;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x2cb0d0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2CB0D0u;
    {
        const bool branch_taken_0x2cb0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB0D0u;
        // 0x2cb0d4: 0xa2030009  sb          $v1, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb0d0) {
            ctx->pc = 0x2CB15Cu;
            goto label_2cb15c;
        }
    }
    ctx->pc = 0x2CB0D8u;
label_2cb0d8:
    // 0x2cb0d8: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2cb0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2cb0dc: 0xc0b2f88  jal         func_2CBE20
    ctx->pc = 0x2CB0DCu;
    SET_GPR_U32(ctx, 31, 0x2CB0E4u);
    ctx->pc = 0x2CB0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB0DCu;
    // 0x2cb0e0: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBE20u, 0x2CB0DCu, 0x2CB0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB0E4u;
label_2cb0e4:
    // 0x2cb0e4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2CB0E4u;
    {
        const bool branch_taken_0x2cb0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb0e4) {
            ctx->pc = 0x2CB15Cu;
            goto label_2cb15c;
        }
    }
    ctx->pc = 0x2CB0ECu;
label_2cb0ec:
    // 0x2cb0ec: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2cb0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2cb0f0: 0xc0b2f88  jal         func_2CBE20
    ctx->pc = 0x2CB0F0u;
    SET_GPR_U32(ctx, 31, 0x2CB0F8u);
    ctx->pc = 0x2CB0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB0F0u;
    // 0x2cb0f4: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBE20u, 0x2CB0F0u, 0x2CB0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB0F8u;
label_2cb0f8:
    // 0x2cb0f8: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2CB0F8u;
    {
        const bool branch_taken_0x2cb0f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb0f8) {
            ctx->pc = 0x2CB15Cu;
            goto label_2cb15c;
        }
    }
    ctx->pc = 0x2CB100u;
    // 0x2cb100: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2cb100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2cb104: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2cb104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2cb108: 0x24635220  addiu       $v1, $v1, 0x5220
    ctx->pc = 0x2cb108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21024));
    // 0x2cb10c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2cb10cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2cb110: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2cb110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2cb114: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2cb114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cb118: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2cb118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2cb11c: 0x60082a  slt         $at, $v1, $zero
    ctx->pc = 0x2cb11cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2cb120: 0x1180a  movz        $v1, $zero, $at
    ctx->pc = 0x2cb120u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x2cb124: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2CB124u;
    {
        const bool branch_taken_0x2cb124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB124u;
        // 0x2cb128: 0xa2030009  sb          $v1, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb124) {
            ctx->pc = 0x2CB15Cu;
            goto label_2cb15c;
        }
    }
    ctx->pc = 0x2CB12Cu;
label_2cb12c:
    // 0x2cb12c: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x2CB12Cu;
    {
        const bool branch_taken_0x2cb12c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb12c) {
            ctx->pc = 0x2CB15Cu;
            goto label_2cb15c;
        }
    }
    ctx->pc = 0x2CB134u;
    // 0x2cb134: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2cb134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2cb138: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2cb138u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2cb13c: 0x24635220  addiu       $v1, $v1, 0x5220
    ctx->pc = 0x2cb13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21024));
    // 0x2cb140: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2cb140u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2cb144: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2cb144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2cb148: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2cb148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cb14c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2cb14cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2cb150: 0x60082a  slt         $at, $v1, $zero
    ctx->pc = 0x2cb150u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2cb154: 0x1180a  movz        $v1, $zero, $at
    ctx->pc = 0x2cb154u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x2cb158: 0xa2030009  sb          $v1, 0x9($s0)
    ctx->pc = 0x2cb158u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 3));
label_2cb15c:
    // 0x2cb15c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2cb15cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cb160: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cb160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cb164: 0x3e00008  jr          $ra
    ctx->pc = 0x2CB164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CB168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB164u;
        // 0x2cb168: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CB164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CB16Cu;
    // 0x2cb16c: 0x0  nop
    ctx->pc = 0x2cb16cu;
    // NOP
    ctx->pc = 0x2cb170u;
}
