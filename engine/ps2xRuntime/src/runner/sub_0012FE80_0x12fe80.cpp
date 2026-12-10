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

// Function: sub_0012FE80
// Address: 0x12fe80 - 0x130440
void sub_0012FE80_0x12fe80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FE80_0x12fe80");
#endif

    switch (ctx->pc) {
        case 0x12ff10u: goto label_12ff10;
        case 0x12ff18u: goto label_12ff18;
        case 0x12ff24u: goto label_12ff24;
        case 0x12ff28u: goto label_12ff28;
        case 0x12ff94u: goto label_12ff94;
        case 0x12ffc8u: goto label_12ffc8;
        case 0x12fff8u: goto label_12fff8;
        case 0x130000u: goto label_130000;
        case 0x130008u: goto label_130008;
        case 0x13002cu: goto label_13002c;
        case 0x130038u: goto label_130038;
        case 0x13005cu: goto label_13005c;
        case 0x130074u: goto label_130074;
        case 0x13007cu: goto label_13007c;
        case 0x13008cu: goto label_13008c;
        case 0x130098u: goto label_130098;
        case 0x1300b0u: goto label_1300b0;
        case 0x1300c0u: goto label_1300c0;
        case 0x1300d4u: goto label_1300d4;
        case 0x1300e0u: goto label_1300e0;
        case 0x1300fcu: goto label_1300fc;
        case 0x13010cu: goto label_13010c;
        case 0x130114u: goto label_130114;
        case 0x130120u: goto label_130120;
        case 0x130154u: goto label_130154;
        case 0x130170u: goto label_130170;
        case 0x13017cu: goto label_13017c;
        case 0x130198u: goto label_130198;
        case 0x1301bcu: goto label_1301bc;
        case 0x1301e0u: goto label_1301e0;
        case 0x1301f0u: goto label_1301f0;
        case 0x130200u: goto label_130200;
        case 0x130220u: goto label_130220;
        case 0x13027cu: goto label_13027c;
        case 0x13028cu: goto label_13028c;
        case 0x1302a0u: goto label_1302a0;
        case 0x1302c4u: goto label_1302c4;
        case 0x1302f0u: goto label_1302f0;
        case 0x13031cu: goto label_13031c;
        case 0x130324u: goto label_130324;
        case 0x13032cu: goto label_13032c;
        case 0x130374u: goto label_130374;
        case 0x130390u: goto label_130390;
        case 0x1303c8u: goto label_1303c8;
        case 0x1303f4u: goto label_1303f4;
        case 0x130408u: goto label_130408;
        case 0x130410u: goto label_130410;
        default: break;
    }

    ctx->pc = 0x12fe80u;

    // 0x12fe80: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x12fe80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x12fe84: 0x4193c  dsll32      $v1, $a0, 4
    ctx->pc = 0x12fe84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 4));
    // 0x12fe88: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x12fe88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x12fe8c: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x12fe8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fe90: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x12fe90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x12fe94: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x12fe94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x12fe98: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x12fe98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x12fe9c: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x12fe9cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fea0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x12fea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x12fea4: 0x2b903  sra         $s7, $v0, 4
    ctx->pc = 0x12fea4u;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 2), 4));
    // 0x12fea8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x12fea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x12feac: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x12feacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x12feb0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12feb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x12feb4: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x12feb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x12feb8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12feb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12febc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x12febcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fec0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12fec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12fec4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12fec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12fec8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12fec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12fecc: 0x1e8903  sra         $s1, $fp, 4
    ctx->pc = 0x12feccu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 30), 4));
    // 0x12fed0: 0xdc4983e0  ld          $t1, -0x7C20($v0)
    ctx->pc = 0x12fed0u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 2), 4294935520)));
    // 0x12fed4: 0xafa700a8  sw          $a3, 0xA8($sp)
    ctx->pc = 0x12fed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 7));
    // 0x12fed8: 0xafa600ac  sw          $a2, 0xAC($sp)
    ctx->pc = 0x12fed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 6));
    // 0x12fedc: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x12fedcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x12fee0: 0xffa900c0  sd          $t1, 0xC0($sp)
    ctx->pc = 0x12fee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 9));
    // 0x12fee4: 0xdc4883e8  ld          $t0, -0x7C18($v0)
    ctx->pc = 0x12fee4u;
    SET_GPR_U64(ctx, 8, FAST_READ64(0x3583E8u));
    // 0x12fee8: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x12fee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x12feec: 0xffa800c8  sd          $t0, 0xC8($sp)
    ctx->pc = 0x12feecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 8));
    // 0x12fef0: 0xdc4783f0  ld          $a3, -0x7C10($v0)
    ctx->pc = 0x12fef0u;
    SET_GPR_U64(ctx, 7, FAST_READ64(0x3583F0u));
    // 0x12fef4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x12fef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x12fef8: 0xffa700b0  sd          $a3, 0xB0($sp)
    ctx->pc = 0x12fef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 7));
    // 0x12fefc: 0xdc4683f8  ld          $a2, -0x7C08($v0)
    ctx->pc = 0x12fefcu;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x3583F8u));
    // 0x12ff00: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x12ff00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x12ff04: 0xffa600b8  sd          $a2, 0xB8($sp)
    ctx->pc = 0x12ff04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 6));
    // 0x12ff08: 0xc040bf6  jal         func_102FD8
    ctx->pc = 0x12FF08u;
    SET_GPR_U32(ctx, 31, 0x12FF10u);
    ctx->pc = 0x12FF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FF08u;
    // 0x12ff0c: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102FD8u, 0x12FF08u, 0x12FF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FF10u;
label_12ff10:
    // 0x12ff10: 0xc040bfa  jal         func_102FE8
    ctx->pc = 0x12FF10u;
    SET_GPR_U32(ctx, 31, 0x12FF18u);
    ctx->pc = 0x12FF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FF10u;
    // 0x12ff14: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102FE8u, 0x12FF10u, 0x12FF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FF18u;
label_12ff18:
    // 0x12ff18: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x12ff18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x12ff1c: 0x5040003a  beql        $v0, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x12FF1Cu;
    {
        const bool branch_taken_0x12ff1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ff1c) {
            ctx->pc = 0x12FF20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12FF1Cu;
            // 0x12ff20: 0x8f839ab0  lw          $v1, -0x6550($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x130008u;
            goto label_130008;
        }
    }
    ctx->pc = 0x12FF24u;
label_12ff24:
    // 0x12ff24: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x12ff24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_12ff28:
    // 0x12ff28: 0x1e9100  sll         $s2, $fp, 4
    ctx->pc = 0x12ff28u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 30), 4));
    // 0x12ff2c: 0x28900  sll         $s1, $v0, 4
    ctx->pc = 0x12ff2cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12ff30: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12FF30u;
    {
        const bool branch_taken_0x12ff30 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x12FF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FF30u;
        // 0x12ff34: 0x22043  sra         $a0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ff30) {
            ctx->pc = 0x12FF40u;
            goto label_12ff40;
        }
    }
    ctx->pc = 0x12FF38u;
    // 0x12ff38: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12ff38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x12ff3c: 0x22043  sra         $a0, $v0, 1
    ctx->pc = 0x12ff3cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
label_12ff40:
    // 0x12ff40: 0x8f839ab0  lw          $v1, -0x6550($gp)
    ctx->pc = 0x12ff40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x12ff44: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x12ff44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x12ff48: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x12ff48u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x12ff4c: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x12ff4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x12ff50: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x12ff50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x12ff54: 0x9042d0fc  lbu         $v0, -0x2F04($v0)
    ctx->pc = 0x12ff54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294955260)));
    // 0x12ff58: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x12FF58u;
    {
        const bool branch_taken_0x12ff58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FF58u;
        // 0x12ff5c: 0x48100  sll         $s0, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ff58) {
            ctx->pc = 0x12FF94u;
            goto label_12ff94;
        }
    }
    ctx->pc = 0x12FF60u;
    // 0x12ff60: 0x7c10003  bgez        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x12FF60u;
    {
        const bool branch_taken_0x12ff60 = (GPR_S64(ctx, 30) >= 0);
        ctx->pc = 0x12FF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FF60u;
        // 0x12ff64: 0x1e2043  sra         $a0, $fp, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ff60) {
            ctx->pc = 0x12FF70u;
            goto label_12ff70;
        }
    }
    ctx->pc = 0x12FF68u;
    // 0x12ff68: 0x27c20001  addiu       $v0, $fp, 0x1
    ctx->pc = 0x12ff68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x12ff6c: 0x22043  sra         $a0, $v0, 1
    ctx->pc = 0x12ff6cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
label_12ff70:
    // 0x12ff70: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12FF70u;
    {
        const bool branch_taken_0x12ff70 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x12FF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FF70u;
        // 0x12ff74: 0x41843  sra         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ff70) {
            ctx->pc = 0x12FF80u;
            goto label_12ff80;
        }
    }
    ctx->pc = 0x12FF78u;
    // 0x12ff78: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x12ff78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x12ff7c: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x12ff7cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_12ff80:
    // 0x12ff80: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x12ff80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x12ff84: 0x4a100  sll         $s4, $a0, 4
    ctx->pc = 0x12ff84u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x12ff88: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12ff88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ff8c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x12FF8Cu;
    {
        const bool branch_taken_0x12ff8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FF8Cu;
        // 0x12ff90: 0x29900  sll         $s3, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ff8c) {
            ctx->pc = 0x12FFB4u;
            goto label_12ffb4;
        }
    }
    ctx->pc = 0x12FF94u;
label_12ff94:
    // 0x12ff94: 0x7c10003  bgez        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x12FF94u;
    {
        const bool branch_taken_0x12ff94 = (GPR_S64(ctx, 30) >= 0);
        ctx->pc = 0x12FF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FF94u;
        // 0x12ff98: 0x1e1843  sra         $v1, $fp, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ff94) {
            ctx->pc = 0x12FFA4u;
            goto label_12ffa4;
        }
    }
    ctx->pc = 0x12FF9Cu;
    // 0x12ff9c: 0x27c20001  addiu       $v0, $fp, 0x1
    ctx->pc = 0x12ff9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x12ffa0: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x12ffa0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_12ffa4:
    // 0x12ffa4: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x12ffa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x12ffa8: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x12ffa8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ffac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12ffacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ffb0: 0x29900  sll         $s3, $v0, 4
    ctx->pc = 0x12ffb0u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_12ffb4:
    // 0x12ffb4: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x12ffb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x12ffb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12ffb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ffbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x12ffbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ffc0: 0xc040c58  jal         func_103160
    ctx->pc = 0x12FFC0u;
    SET_GPR_U32(ctx, 31, 0x12FFC8u);
    ctx->pc = 0x12FFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FFC0u;
    // 0x12ffc4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103160u, 0x12FFC0u, 0x12FFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FFC8u;
label_12ffc8:
    // 0x12ffc8: 0x8f839ab0  lw          $v1, -0x6550($gp)
    ctx->pc = 0x12ffc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x12ffcc: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x12ffccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x12ffd0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x12ffd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x12ffd4: 0x9042d0fc  lbu         $v0, -0x2F04($v0)
    ctx->pc = 0x12ffd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294955260)));
    // 0x12ffd8: 0x14400065  bnez        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x12FFD8u;
    {
        const bool branch_taken_0x12ffd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12ffd8) {
            ctx->pc = 0x130170u;
            goto label_130170;
        }
    }
    ctx->pc = 0x12FFE0u;
    // 0x12ffe0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12ffe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12ffe4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x12FFE4u;
    {
        const bool branch_taken_0x12ffe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12ffe4) {
            ctx->pc = 0x12FFF8u;
            goto label_12fff8;
        }
    }
    ctx->pc = 0x12FFECu;
    // 0x12ffec: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x12ffecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x12fff0: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x12FFF0u;
    {
        const bool branch_taken_0x12fff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fff0) {
            ctx->pc = 0x130170u;
            goto label_130170;
        }
    }
    ctx->pc = 0x12FFF8u;
label_12fff8:
    // 0x12fff8: 0xc040bfe  jal         func_102FF8
    ctx->pc = 0x12FFF8u;
    SET_GPR_U32(ctx, 31, 0x130000u);
    ctx->pc = 0x12FFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FFF8u;
    // 0x12fffc: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102FF8u, 0x12FFF8u, 0x130000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130000u;
label_130000:
    // 0x130000: 0x10000103  b           . + 4 + (0x103 << 2)
    ctx->pc = 0x130000u;
    {
        const bool branch_taken_0x130000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x130004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130000u;
        // 0x130004: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130000) {
            ctx->pc = 0x130410u;
            goto label_130410;
        }
    }
    ctx->pc = 0x130008u;
label_130008:
    // 0x130008: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x130008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x13000c: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x13000cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x130010: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x130010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130014: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x130014u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130018: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x130018u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13001c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x13001cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x130020: 0x8c42d0f4  lw          $v0, -0x2F0C($v0)
    ctx->pc = 0x130020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955252)));
    // 0x130024: 0xc040c14  jal         func_103050
    ctx->pc = 0x130024u;
    SET_GPR_U32(ctx, 31, 0x13002Cu);
    ctx->pc = 0x130028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130024u;
    // 0x130028: 0x28182  srl         $s0, $v0, 6 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103050u, 0x130024u, 0x13002Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13002Cu;
label_13002c:
    // 0x13002c: 0x7ba500c0  lq          $a1, 0xC0($sp)
    ctx->pc = 0x13002cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x130030: 0xc040c7c  jal         func_1031F0
    ctx->pc = 0x130030u;
    SET_GPR_U32(ctx, 31, 0x130038u);
    ctx->pc = 0x130034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130030u;
    // 0x130034: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1031F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1031F0u, 0x130030u, 0x130038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130038u;
label_130038:
    // 0x130038: 0x10183c  dsll32      $v1, $s0, 0
    ctx->pc = 0x130038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 0));
    // 0x13003c: 0x3c02000c  lui         $v0, 0xC
    ctx->pc = 0x13003cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
    // 0x130040: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x130040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x130044: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x130044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x130048: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x130048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13004c: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x13004cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x130050: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x130050u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x130054: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x130054u;
    SET_GPR_U32(ctx, 31, 0x13005Cu);
    ctx->pc = 0x130058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130054u;
    // 0x130058: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x130054u, 0x13005Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13005Cu;
label_13005c:
    // 0x13005c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x13005cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x130060: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x130060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x130064: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x130064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x130068: 0x24050052  addiu       $a1, $zero, 0x52
    ctx->pc = 0x130068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x13006c: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13006Cu;
    SET_GPR_U32(ctx, 31, 0x130074u);
    ctx->pc = 0x130070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13006Cu;
    // 0x130070: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13006Cu, 0x130074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130074u;
label_130074:
    // 0x130074: 0xc040c82  jal         func_103208
    ctx->pc = 0x130074u;
    SET_GPR_U32(ctx, 31, 0x13007Cu);
    ctx->pc = 0x130078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130074u;
    // 0x130078: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103208u, 0x130074u, 0x13007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13007Cu;
label_13007c:
    // 0x13007c: 0x17082a  slt         $at, $zero, $s7
    ctx->pc = 0x13007cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x130080: 0x1020ffa8  beqz        $at, . + 4 + (-0x58 << 2)
    ctx->pc = 0x130080u;
    {
        const bool branch_taken_0x130080 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x130084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130080u;
        // 0x130084: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130080) {
            ctx->pc = 0x12FF24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ff24;
        }
    }
    ctx->pc = 0x130088u;
    // 0x130088: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x130088u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13008c:
    // 0x13008c: 0x11102a  slt         $v0, $zero, $s1
    ctx->pc = 0x13008cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x130090: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x130090u;
    {
        const bool branch_taken_0x130090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x130094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130090u;
        // 0x130094: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130090) {
            ctx->pc = 0x1300B0u;
            goto label_1300b0;
        }
    }
    ctx->pc = 0x130098u;
label_130098:
    // 0x130098: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x130098u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x13009c: 0x2b7102a  slt         $v0, $s5, $s7
    ctx->pc = 0x13009cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1300a0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1300A0u;
    {
        const bool branch_taken_0x1300a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1300A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1300A0u;
        // 0x1300a4: 0x26d60010  addiu       $s6, $s6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1300a0) {
            ctx->pc = 0x13008Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13008c;
        }
    }
    ctx->pc = 0x1300A8u;
    // 0x1300a8: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x1300A8u;
    {
        const bool branch_taken_0x1300a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1300ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1300A8u;
        // 0x1300ac: 0x8fa200a8  lw          $v0, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1300a8) {
            ctx->pc = 0x12FF28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ff28;
        }
    }
    ctx->pc = 0x1300B0u;
label_1300b0:
    // 0x1300b0: 0x16103c  dsll32      $v0, $s6, 0
    ctx->pc = 0x1300b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 0));
    // 0x1300b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1300b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1300b8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1300b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1300bc: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x1300bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
label_1300c0:
    // 0x1300c0: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1300c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1300c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1300c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1300c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1300c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1300cc: 0xc040c14  jal         func_103050
    ctx->pc = 0x1300CCu;
    SET_GPR_U32(ctx, 31, 0x1300D4u);
    ctx->pc = 0x1300D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1300CCu;
    // 0x1300d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103050u, 0x1300CCu, 0x1300D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1300D4u;
label_1300d4:
    // 0x1300d4: 0x7ba500c0  lq          $a1, 0xC0($sp)
    ctx->pc = 0x1300d4u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1300d8: 0xc040c7c  jal         func_1031F0
    ctx->pc = 0x1300D8u;
    SET_GPR_U32(ctx, 31, 0x1300E0u);
    ctx->pc = 0x1300DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1300D8u;
    // 0x1300dc: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1031F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1031F0u, 0x1300D8u, 0x1300E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1300E0u;
label_1300e0:
    // 0x1300e0: 0x12103c  dsll32      $v0, $s2, 0
    ctx->pc = 0x1300e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 0));
    // 0x1300e4: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1300e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1300e8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1300e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1300ec: 0x24050051  addiu       $a1, $zero, 0x51
    ctx->pc = 0x1300ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1300f0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1300f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1300f4: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x1300F4u;
    SET_GPR_U32(ctx, 31, 0x1300FCu);
    ctx->pc = 0x1300F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1300F4u;
    // 0x1300f8: 0x2023025  or          $a2, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x1300F4u, 0x1300FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1300FCu;
label_1300fc:
    // 0x1300fc: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1300fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x130100: 0x24050053  addiu       $a1, $zero, 0x53
    ctx->pc = 0x130100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x130104: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x130104u;
    SET_GPR_U32(ctx, 31, 0x13010Cu);
    ctx->pc = 0x130108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130104u;
    // 0x130108: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x130104u, 0x13010Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13010Cu;
label_13010c:
    // 0x13010c: 0xc040c82  jal         func_103208
    ctx->pc = 0x13010Cu;
    SET_GPR_U32(ctx, 31, 0x130114u);
    ctx->pc = 0x130110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13010Cu;
    // 0x130110: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103208u, 0x13010Cu, 0x130114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130114u;
label_130114:
    // 0x130114: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x130114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x130118: 0xc040c76  jal         func_1031D8
    ctx->pc = 0x130118u;
    SET_GPR_U32(ctx, 31, 0x130120u);
    ctx->pc = 0x13011Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130118u;
    // 0x13011c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1031D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1031D8u, 0x130118u, 0x130120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130120u;
label_130120:
    // 0x130120: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x130120u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
    // 0x130124: 0x14293c  dsll32      $a1, $s4, 4
    ctx->pc = 0x130124u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) << (32 + 4));
    // 0x130128: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x130128u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x13012c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x13012cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x130130: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x130130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x130134: 0x5293e  dsrl32      $a1, $a1, 4
    ctx->pc = 0x130134u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 4));
    // 0x130138: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x130138u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x13013c: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x13013cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x130140: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x130140u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130144: 0xfc400008  sd          $zero, 0x8($v0)
    ctx->pc = 0x130144u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 0));
    // 0x130148: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x130148u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13014c: 0xc040c32  jal         func_1030C8
    ctx->pc = 0x13014Cu;
    SET_GPR_U32(ctx, 31, 0x130154u);
    ctx->pc = 0x130150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13014Cu;
    // 0x130150: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1030C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1030C8u, 0x13014Cu, 0x130154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130154u;
label_130154:
    // 0x130154: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x130154u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x130158: 0x26940400  addiu       $s4, $s4, 0x400
    ctx->pc = 0x130158u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1024));
    // 0x13015c: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x13015cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x130160: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x130160u;
    {
        const bool branch_taken_0x130160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x130164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130160u;
        // 0x130164: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130160) {
            ctx->pc = 0x1300C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1300c0;
        }
    }
    ctx->pc = 0x130168u;
    // 0x130168: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x130168u;
    {
        const bool branch_taken_0x130168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x130168) {
            ctx->pc = 0x130098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130098;
        }
    }
    ctx->pc = 0x130170u;
label_130170:
    // 0x130170: 0x7ba500b0  lq          $a1, 0xB0($sp)
    ctx->pc = 0x130170u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x130174: 0xc040c7c  jal         func_1031F0
    ctx->pc = 0x130174u;
    SET_GPR_U32(ctx, 31, 0x13017Cu);
    ctx->pc = 0x130178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130174u;
    // 0x130178: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1031F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1031F0u, 0x130174u, 0x13017Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13017Cu;
label_13017c:
    // 0x13017c: 0x8f849ab0  lw          $a0, -0x6550($gp)
    ctx->pc = 0x13017cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130180: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x130180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x130184: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x130184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x130188: 0x9042d0fc  lbu         $v0, -0x2F04($v0)
    ctx->pc = 0x130188u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294955260)));
    // 0x13018c: 0x50400067  beql        $v0, $zero, . + 4 + (0x67 << 2)
    ctx->pc = 0x13018Cu;
    {
        const bool branch_taken_0x13018c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13018c) {
            ctx->pc = 0x130190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13018Cu;
            // 0x130190: 0x3c020054  lui         $v0, 0x54 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13032Cu;
            goto label_13032c;
        }
    }
    ctx->pc = 0x130194u;
    // 0x130194: 0x8f839ab0  lw          $v1, -0x6550($gp)
    ctx->pc = 0x130194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
label_130198:
    // 0x130198: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x130198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x13019c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x13019cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1301a0: 0x9042d0fd  lbu         $v0, -0x2F03($v0)
    ctx->pc = 0x1301a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294955261)));
    // 0x1301a4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1301A4u;
    {
        const bool branch_taken_0x1301a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1301a4) {
            ctx->pc = 0x1301E0u;
            goto label_1301e0;
        }
    }
    ctx->pc = 0x1301ACu;
    // 0x1301ac: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1301acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1301b0: 0x24050045  addiu       $a1, $zero, 0x45
    ctx->pc = 0x1301b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x1301b4: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x1301B4u;
    SET_GPR_U32(ctx, 31, 0x1301BCu);
    ctx->pc = 0x1301B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1301B4u;
    // 0x1301b8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x1301B4u, 0x1301BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1301BCu;
label_1301bc:
    // 0x1301bc: 0x3c036071  lui         $v1, 0x6071
    ctx->pc = 0x1301bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24689 << 16));
    // 0x1301c0: 0x3c027160  lui         $v0, 0x7160
    ctx->pc = 0x1301c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29024 << 16));
    // 0x1301c4: 0x34632435  ori         $v1, $v1, 0x2435
    ctx->pc = 0x1301c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)9269);
    // 0x1301c8: 0x34423524  ori         $v0, $v0, 0x3524
    ctx->pc = 0x1301c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13604);
    // 0x1301cc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1301ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1301d0: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1301d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1301d4: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1301d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1301d8: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x1301D8u;
    SET_GPR_U32(ctx, 31, 0x1301E0u);
    ctx->pc = 0x1301DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1301D8u;
    // 0x1301dc: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x1301D8u, 0x1301E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1301E0u;
label_1301e0:
    // 0x1301e0: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1301e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1301e4: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x1301e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1301e8: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x1301E8u;
    SET_GPR_U32(ctx, 31, 0x1301F0u);
    ctx->pc = 0x1301ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1301E8u;
    // 0x1301ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x1301E8u, 0x1301F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1301F0u;
label_1301f0:
    // 0x1301f0: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1301f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1301f4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1301f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1301f8: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x1301F8u;
    SET_GPR_U32(ctx, 31, 0x130200u);
    ctx->pc = 0x1301FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1301F8u;
    // 0x1301fc: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x1301F8u, 0x130200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130200u;
label_130200:
    // 0x130200: 0x8f849ab0  lw          $a0, -0x6550($gp)
    ctx->pc = 0x130200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130204: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x130204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x130208: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x130208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x13020c: 0x9042d0fd  lbu         $v0, -0x2F03($v0)
    ctx->pc = 0x13020cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294955261)));
    // 0x130210: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x130210u;
    {
        const bool branch_taken_0x130210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x130210) {
            ctx->pc = 0x130214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x130210u;
            // 0x130214: 0x3c020054  lui         $v0, 0x54 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x130220u;
            goto label_130220;
        }
    }
    ctx->pc = 0x130218u;
    // 0x130218: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x130218u;
    {
        const bool branch_taken_0x130218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130218u;
        // 0x13021c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130218) {
            ctx->pc = 0x130228u;
            goto label_130228;
        }
    }
    ctx->pc = 0x130220u;
label_130220:
    // 0x130220: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x130220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x130224: 0x8c42d0f0  lw          $v0, -0x2F10($v0)
    ctx->pc = 0x130224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955248)));
label_130228:
    // 0x130228: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x130228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13022c: 0x3c060003  lui         $a2, 0x3
    ctx->pc = 0x13022cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)3 << 16));
    // 0x130230: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x130230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x130234: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x130234u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x130238: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x130238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x13023c: 0x34538  dsll        $t0, $v1, 20
    ctx->pc = 0x13023cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) << 20);
    // 0x130240: 0x8c47d0f4  lw          $a3, -0x2F0C($v0)
    ctx->pc = 0x130240u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955252)));
    // 0x130244: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x130244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x130248: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x130248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13024c: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x13024cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x130250: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x130250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x130254: 0x3402a800  ori         $v0, $zero, 0xA800
    ctx->pc = 0x130254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43008);
    // 0x130258: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x130258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13025c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x13025cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x130260: 0x71982  srl         $v1, $a3, 6
    ctx->pc = 0x130260u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 6));
    // 0x130264: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x130264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x130268: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x130268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x13026c: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x13026cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x130270: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x130270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x130274: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x130274u;
    SET_GPR_U32(ctx, 31, 0x13027Cu);
    ctx->pc = 0x130278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130274u;
    // 0x130278: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x130274u, 0x13027Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13027Cu;
label_13027c:
    // 0x13027c: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x13027cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x130280: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x130280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130284: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x130284u;
    SET_GPR_U32(ctx, 31, 0x13028Cu);
    ctx->pc = 0x130288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130284u;
    // 0x130288: 0x24060116  addiu       $a2, $zero, 0x116 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 278));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x130284u, 0x13028Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13028Cu;
label_13028c:
    // 0x13028c: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x13028cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x130290: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x130290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x130294: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x130294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x130298: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x130298u;
    SET_GPR_U32(ctx, 31, 0x1302A0u);
    ctx->pc = 0x13029Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130298u;
    // 0x13029c: 0x34460008  ori         $a2, $v0, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x130298u, 0x1302A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1302A0u;
label_1302a0:
    // 0x1302a0: 0x13103c  dsll32      $v0, $s3, 0
    ctx->pc = 0x1302a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 0));
    // 0x1302a4: 0x10183c  dsll32      $v1, $s0, 0
    ctx->pc = 0x1302a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1302a8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1302a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1302ac: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1302acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1302b0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1302b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1302b4: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1302b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1302b8: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x1302b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1302bc: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x1302BCu;
    SET_GPR_U32(ctx, 31, 0x1302C4u);
    ctx->pc = 0x1302C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1302BCu;
    // 0x1302c0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x1302BCu, 0x1302C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1302C4u;
label_1302c4:
    // 0x1302c4: 0x26420008  addiu       $v0, $s2, 0x8
    ctx->pc = 0x1302c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x1302c8: 0x26230008  addiu       $v1, $s1, 0x8
    ctx->pc = 0x1302c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1302cc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1302ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1302d0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1302d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1302d4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1302d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1302d8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1302d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1302dc: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1302dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1302e0: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1302e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1302e4: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x1302e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1302e8: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x1302E8u;
    SET_GPR_U32(ctx, 31, 0x1302F0u);
    ctx->pc = 0x1302ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1302E8u;
    // 0x1302ec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x1302E8u, 0x1302F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1302F0u;
label_1302f0:
    // 0x1302f0: 0x2741021  addu        $v0, $s3, $s4
    ctx->pc = 0x1302f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x1302f4: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x1302f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1302f8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1302f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1302fc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1302fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x130300: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x130300u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x130304: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x130304u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x130308: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x130308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13030c: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x13030cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x130310: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x130310u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x130314: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x130314u;
    SET_GPR_U32(ctx, 31, 0x13031Cu);
    ctx->pc = 0x130318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130314u;
    // 0x130318: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x130314u, 0x13031Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13031Cu;
label_13031c:
    // 0x13031c: 0xc040c82  jal         func_103208
    ctx->pc = 0x13031Cu;
    SET_GPR_U32(ctx, 31, 0x130324u);
    ctx->pc = 0x130320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13031Cu;
    // 0x130320: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103208u, 0x13031Cu, 0x130324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130324u;
label_130324:
    // 0x130324: 0x1000ff34  b           . + 4 + (-0xCC << 2)
    ctx->pc = 0x130324u;
    {
        const bool branch_taken_0x130324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x130324) {
            ctx->pc = 0x12FFF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12fff8;
        }
    }
    ctx->pc = 0x13032Cu;
label_13032c:
    // 0x13032c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x13032cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x130330: 0x8c43d0ec  lw          $v1, -0x2F14($v0)
    ctx->pc = 0x130330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955244)));
    // 0x130334: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x130334u;
    {
        const bool branch_taken_0x130334 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x130338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130334u;
        // 0x130338: 0x312c3  sra         $v0, $v1, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130334) {
            ctx->pc = 0x130344u;
            goto label_130344;
        }
    }
    ctx->pc = 0x13033Cu;
    // 0x13033c: 0x246207ff  addiu       $v0, $v1, 0x7FF
    ctx->pc = 0x13033cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2047));
    // 0x130340: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x130340u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
label_130344:
    // 0x130344: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x130344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x130348: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x130348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x13034c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13034cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x130350: 0x3c02000a  lui         $v0, 0xA
    ctx->pc = 0x130350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10 << 16));
    // 0x130354: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x130354u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x130358: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x130358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x13035c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x13035cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x130360: 0x8c42d0f0  lw          $v0, -0x2F10($v0)
    ctx->pc = 0x130360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955248)));
    // 0x130364: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x130364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x130368: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x130368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x13036c: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13036Cu;
    SET_GPR_U32(ctx, 31, 0x130374u);
    ctx->pc = 0x130370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13036Cu;
    // 0x130370: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13036Cu, 0x130374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130374u;
label_130374:
    // 0x130374: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x130374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x130378: 0x3c020a00  lui         $v0, 0xA00
    ctx->pc = 0x130378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2560 << 16));
    // 0x13037c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x13037cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x130380: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x130380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x130384: 0x2405004e  addiu       $a1, $zero, 0x4E
    ctx->pc = 0x130384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x130388: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x130388u;
    SET_GPR_U32(ctx, 31, 0x130390u);
    ctx->pc = 0x13038Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130388u;
    // 0x13038c: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x130388u, 0x130390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130390u;
label_130390:
    // 0x130390: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x130390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x130394: 0x8c42ab40  lw          $v0, -0x54C0($v0)
    ctx->pc = 0x130394u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3DAB40u));
    // 0x130398: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x130398u;
    {
        const bool branch_taken_0x130398 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x13039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130398u;
        // 0x13039c: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130398) {
            ctx->pc = 0x1303A8u;
            goto label_1303a8;
        }
    }
    ctx->pc = 0x1303A0u;
    // 0x1303a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1303a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1303a4: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x1303a4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_1303a8:
    // 0x1303a8: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x1303a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1303ac: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1303acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1303b0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1303b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1303b4: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x1303b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1303b8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1303b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1303bc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1303bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1303c0: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x1303C0u;
    SET_GPR_U32(ctx, 31, 0x1303C8u);
    ctx->pc = 0x1303C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1303C0u;
    // 0x1303c4: 0x34466c00  ori         $a2, $v0, 0x6C00 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27648);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x1303C0u, 0x1303C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1303C8u;
label_1303c8:
    // 0x1303c8: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1303c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1303cc: 0x3c03027f  lui         $v1, 0x27F
    ctx->pc = 0x1303ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)639 << 16));
    // 0x1303d0: 0x8c42ab40  lw          $v0, -0x54C0($v0)
    ctx->pc = 0x1303d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3DAB40u));
    // 0x1303d4: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1303d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1303d8: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1303d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1303dc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1303dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1303e0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1303e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1303e4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1303e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1303e8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1303e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1303ec: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x1303ECu;
    SET_GPR_U32(ctx, 31, 0x1303F4u);
    ctx->pc = 0x1303F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1303ECu;
    // 0x1303f0: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x1303ECu, 0x1303F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1303F4u;
label_1303f4:
    // 0x1303f4: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1303f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1303f8: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1303f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1303fc: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x1303fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x130400: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x130400u;
    SET_GPR_U32(ctx, 31, 0x130408u);
    ctx->pc = 0x130404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130400u;
    // 0x130404: 0x34460002  ori         $a2, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x130400u, 0x130408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130408u;
label_130408:
    // 0x130408: 0x1000ff63  b           . + 4 + (-0x9D << 2)
    ctx->pc = 0x130408u;
    {
        const bool branch_taken_0x130408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13040Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130408u;
        // 0x13040c: 0x8f839ab0  lw          $v1, -0x6550($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130408) {
            ctx->pc = 0x130198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130198;
        }
    }
    ctx->pc = 0x130410u;
label_130410:
    // 0x130410: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x130410u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x130414: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x130414u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x130418: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x130418u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13041c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13041cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x130420: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x130420u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x130424: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x130424u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x130428: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x130428u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13042c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13042cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130430: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x130430u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x130434: 0x3e00008  jr          $ra
    ctx->pc = 0x130434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x130438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130434u;
        // 0x130438: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13043Cu;
    // 0x13043c: 0x0  nop
    ctx->pc = 0x13043cu;
    // NOP
    ctx->pc = 0x130440u;
}
