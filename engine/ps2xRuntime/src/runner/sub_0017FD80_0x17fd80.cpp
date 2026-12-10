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

// Function: sub_0017FD80
// Address: 0x17fd80 - 0x180230
void sub_0017FD80_0x17fd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017FD80_0x17fd80");
#endif

    switch (ctx->pc) {
        case 0x17fdb8u: goto label_17fdb8;
        case 0x17fe28u: goto label_17fe28;
        case 0x17fe90u: goto label_17fe90;
        case 0x17fec8u: goto label_17fec8;
        case 0x17ff80u: goto label_17ff80;
        case 0x17ff9cu: goto label_17ff9c;
        case 0x17ffb4u: goto label_17ffb4;
        case 0x17ffd4u: goto label_17ffd4;
        case 0x17fff4u: goto label_17fff4;
        case 0x180024u: goto label_180024;
        case 0x180048u: goto label_180048;
        case 0x18006cu: goto label_18006c;
        case 0x1800e4u: goto label_1800e4;
        case 0x1800f4u: goto label_1800f4;
        case 0x180118u: goto label_180118;
        case 0x180138u: goto label_180138;
        case 0x180158u: goto label_180158;
        case 0x1801b8u: goto label_1801b8;
        case 0x1801c0u: goto label_1801c0;
        case 0x1801dcu: goto label_1801dc;
        case 0x1801f0u: goto label_1801f0;
        case 0x1801f8u: goto label_1801f8;
        default: break;
    }

    ctx->pc = 0x17fd80u;

    // 0x17fd80: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x17fd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x17fd84: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17fd84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17fd88: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x17fd88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x17fd8c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x17fd8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x17fd90: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x17fd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x17fd94: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x17fd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x17fd98: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x17fd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x17fd9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x17fd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x17fda0: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x17fda0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x17fda4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x17fda4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x17fda8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x17fda8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x17fdac: 0x8444fa32  lh          $a0, -0x5CE($v0)
    ctx->pc = 0x17fdacu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA32u));
    // 0x17fdb0: 0xc053d08  jal         func_14F420
    ctx->pc = 0x17FDB0u;
    SET_GPR_U32(ctx, 31, 0x17FDB8u);
    ctx->pc = 0x17FDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FDB0u;
    // 0x17fdb4: 0x24050de4  addiu       $a1, $zero, 0xDE4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3556));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x17FDB0u, 0x17FDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FDB8u;
label_17fdb8:
    // 0x17fdb8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17fdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17fdbc: 0x1040010e  beqz        $v0, . + 4 + (0x10E << 2)
    ctx->pc = 0x17FDBCu;
    {
        const bool branch_taken_0x17fdbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FDBCu;
        // 0x17fdc0: 0xac62fa38  sw          $v0, -0x5C8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294965816), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fdbc) {
            ctx->pc = 0x1801F8u;
            goto label_1801f8;
        }
    }
    ctx->pc = 0x17FDC4u;
    // 0x17fdc4: 0x24090048  addiu       $t1, $zero, 0x48
    ctx->pc = 0x17fdc4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x17fdc8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17fdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17fdcc: 0xa4490004  sh          $t1, 0x4($v0)
    ctx->pc = 0x17fdccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 9));
    // 0x17fdd0: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x17fdd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x17fdd4: 0x8c68fa38  lw          $t0, -0x5C8($v1)
    ctx->pc = 0x17fdd4u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17fdd8: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x17fdd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x17fddc: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x17fddcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x17fde0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17fde0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17fde4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x17fde4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17fde8: 0xa5090006  sh          $t1, 0x6($t0)
    ctx->pc = 0x17fde8u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 6), (uint16_t)GPR_U32(ctx, 9));
    // 0x17fdec: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17fdecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17fdf0: 0x8cc6fa38  lw          $a2, -0x5C8($a2)
    ctx->pc = 0x17fdf0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17fdf4: 0xa4c00008  sh          $zero, 0x8($a2)
    ctx->pc = 0x17fdf4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x17fdf8: 0x8ca5fa38  lw          $a1, -0x5C8($a1)
    ctx->pc = 0x17fdf8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17fdfc: 0xa4a0000a  sh          $zero, 0xA($a1)
    ctx->pc = 0x17fdfcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x17fe00: 0x8c84fa38  lw          $a0, -0x5C8($a0)
    ctx->pc = 0x17fe00u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17fe04: 0xa0800002  sb          $zero, 0x2($a0)
    ctx->pc = 0x17fe04u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x17fe08: 0x8c63fa38  lw          $v1, -0x5C8($v1)
    ctx->pc = 0x17fe08u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17fe0c: 0xa0600003  sb          $zero, 0x3($v1)
    ctx->pc = 0x17fe0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x17fe10: 0x9042f9d2  lbu         $v0, -0x62E($v0)
    ctx->pc = 0x17fe10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4FF9D2u));
    // 0x17fe14: 0x144700e8  bne         $v0, $a3, . + 4 + (0xE8 << 2)
    ctx->pc = 0x17FE14u;
    {
        const bool branch_taken_0x17fe14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x17fe14) {
            ctx->pc = 0x1801B8u;
            goto label_1801b8;
        }
    }
    ctx->pc = 0x17FE1Cu;
    // 0x17fe1c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17fe1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17fe20: 0x8c42fa38  lw          $v0, -0x5C8($v0)
    ctx->pc = 0x17fe20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17fe24: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x17fe24u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
label_17fe28:
    // 0x17fe28: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17fe28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17fe2c: 0x3c0b457a  lui         $t3, 0x457A
    ctx->pc = 0x17fe2cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)17786 << 16));
    // 0x17fe30: 0x8c4afa38  lw          $t2, -0x5C8($v0)
    ctx->pc = 0x17fe30u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17fe34: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x17fe34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x17fe38: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x17fe38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x17fe3c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x17fe3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x17fe40: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17fe40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17fe44: 0xad4b003c  sw          $t3, 0x3C($t2)
    ctx->pc = 0x17fe44u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 60), GPR_U32(ctx, 11));
    // 0x17fe48: 0x3c02456d  lui         $v0, 0x456D
    ctx->pc = 0x17fe48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17773 << 16));
    // 0x17fe4c: 0x8cc6fa38  lw          $a2, -0x5C8($a2)
    ctx->pc = 0x17fe4cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17fe50: 0x34498000  ori         $t1, $v0, 0x8000
    ctx->pc = 0x17fe50u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x17fe54: 0x3c0244bb  lui         $v0, 0x44BB
    ctx->pc = 0x17fe54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17595 << 16));
    // 0x17fe58: 0x34488000  ori         $t0, $v0, 0x8000
    ctx->pc = 0x17fe58u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x17fe5c: 0x3c0244a2  lui         $v0, 0x44A2
    ctx->pc = 0x17fe5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17570 << 16));
    // 0x17fe60: 0x34478000  ori         $a3, $v0, 0x8000
    ctx->pc = 0x17fe60u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x17fe64: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17fe64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17fe68: 0xaccb0044  sw          $t3, 0x44($a2)
    ctx->pc = 0x17fe68u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 68), GPR_U32(ctx, 11));
    // 0x17fe6c: 0x8ca5fa38  lw          $a1, -0x5C8($a1)
    ctx->pc = 0x17fe6cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17fe70: 0xaca90040  sw          $t1, 0x40($a1)
    ctx->pc = 0x17fe70u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 64), GPR_U32(ctx, 9));
    // 0x17fe74: 0x8c84fa38  lw          $a0, -0x5C8($a0)
    ctx->pc = 0x17fe74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17fe78: 0xac880048  sw          $t0, 0x48($a0)
    ctx->pc = 0x17fe78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 8));
    // 0x17fe7c: 0x8c63fa38  lw          $v1, -0x5C8($v1)
    ctx->pc = 0x17fe7cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17fe80: 0xac680050  sw          $t0, 0x50($v1)
    ctx->pc = 0x17fe80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 8));
    // 0x17fe84: 0x8c42fa38  lw          $v0, -0x5C8($v0)
    ctx->pc = 0x17fe84u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17fe88: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x17FE88u;
    SET_GPR_U32(ctx, 31, 0x17FE90u);
    ctx->pc = 0x17FE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FE88u;
    // 0x17fe8c: 0xac47004c  sw          $a3, 0x4C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x17FE88u, 0x17FE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FE90u;
label_17fe90:
    // 0x17fe90: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x17FE90u;
    {
        const bool branch_taken_0x17fe90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17fe90) {
            ctx->pc = 0x17FEC8u;
            goto label_17fec8;
        }
    }
    ctx->pc = 0x17FE98u;
    // 0x17fe98: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17fe98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17fe9c: 0x3c064100  lui         $a2, 0x4100
    ctx->pc = 0x17fe9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16640 << 16));
    // 0x17fea0: 0x8c45fa38  lw          $a1, -0x5C8($v0)
    ctx->pc = 0x17fea0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17fea4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17fea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17fea8: 0x3c044320  lui         $a0, 0x4320
    ctx->pc = 0x17fea8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17184 << 16));
    // 0x17feac: 0xaca6000c  sw          $a2, 0xC($a1)
    ctx->pc = 0x17feacu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 6));
    // 0x17feb0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17feb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17feb4: 0x8c63fa38  lw          $v1, -0x5C8($v1)
    ctx->pc = 0x17feb4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17feb8: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x17feb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
    // 0x17febc: 0x8c42fa38  lw          $v0, -0x5C8($v0)
    ctx->pc = 0x17febcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17fec0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x17FEC0u;
    {
        const bool branch_taken_0x17fec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FEC0u;
        // 0x17fec4: 0xac460014  sw          $a2, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fec0) {
            ctx->pc = 0x17FEF8u;
            goto label_17fef8;
        }
    }
    ctx->pc = 0x17FEC8u;
label_17fec8:
    // 0x17fec8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17fec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17fecc: 0x3c034119  lui         $v1, 0x4119
    ctx->pc = 0x17feccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16665 << 16));
    // 0x17fed0: 0x8c45fa38  lw          $a1, -0x5C8($v0)
    ctx->pc = 0x17fed0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17fed4: 0x3466999a  ori         $a2, $v1, 0x999A
    ctx->pc = 0x17fed4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x17fed8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17fed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17fedc: 0x3c044340  lui         $a0, 0x4340
    ctx->pc = 0x17fedcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17216 << 16));
    // 0x17fee0: 0xaca6000c  sw          $a2, 0xC($a1)
    ctx->pc = 0x17fee0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 6));
    // 0x17fee4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17fee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17fee8: 0x8c63fa38  lw          $v1, -0x5C8($v1)
    ctx->pc = 0x17fee8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17feec: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x17feecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
    // 0x17fef0: 0x8c42fa38  lw          $v0, -0x5C8($v0)
    ctx->pc = 0x17fef0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17fef4: 0xac460014  sw          $a2, 0x14($v0)
    ctx->pc = 0x17fef4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 6));
label_17fef8:
    // 0x17fef8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17fef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17fefc: 0x3c0ec110  lui         $t6, 0xC110
    ctx->pc = 0x17fefcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)49424 << 16));
    // 0x17ff00: 0x8c4dfa38  lw          $t5, -0x5C8($v0)
    ctx->pc = 0x17ff00u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17ff04: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x17ff04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x17ff08: 0x3c0cc334  lui         $t4, 0xC334
    ctx->pc = 0x17ff08u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)49972 << 16));
    // 0x17ff0c: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x17ff0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x17ff10: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x17ff10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x17ff14: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x17ff14u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17ff18: 0x240a0048  addiu       $t2, $zero, 0x48
    ctx->pc = 0x17ff18u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x17ff1c: 0x240900db  addiu       $t1, $zero, 0xDB
    ctx->pc = 0x17ff1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 219));
    // 0x17ff20: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x17ff20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x17ff24: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17ff24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17ff28: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x17ff28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17ff2c: 0xadae0018  sw          $t6, 0x18($t5)
    ctx->pc = 0x17ff2cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 14));
    // 0x17ff30: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17ff30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17ff34: 0x8ce7fa38  lw          $a3, -0x5C8($a3)
    ctx->pc = 0x17ff34u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17ff38: 0xacec001c  sw          $t4, 0x1C($a3)
    ctx->pc = 0x17ff38u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 12));
    // 0x17ff3c: 0x8cc6fa38  lw          $a2, -0x5C8($a2)
    ctx->pc = 0x17ff3cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17ff40: 0xacce0020  sw          $t6, 0x20($a2)
    ctx->pc = 0x17ff40u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 14));
    // 0x17ff44: 0x8ca5fa38  lw          $a1, -0x5C8($a1)
    ctx->pc = 0x17ff44u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17ff48: 0xa4ab0054  sh          $t3, 0x54($a1)
    ctx->pc = 0x17ff48u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 84), (uint16_t)GPR_U32(ctx, 11));
    // 0x17ff4c: 0xa4aa0056  sh          $t2, 0x56($a1)
    ctx->pc = 0x17ff4cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 86), (uint16_t)GPR_U32(ctx, 10));
    // 0x17ff50: 0xa0a90058  sb          $t1, 0x58($a1)
    ctx->pc = 0x17ff50u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 88), (uint8_t)GPR_U32(ctx, 9));
    // 0x17ff54: 0xa0a90059  sb          $t1, 0x59($a1)
    ctx->pc = 0x17ff54u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 89), (uint8_t)GPR_U32(ctx, 9));
    // 0x17ff58: 0xa0a9005a  sb          $t1, 0x5A($a1)
    ctx->pc = 0x17ff58u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 90), (uint8_t)GPR_U32(ctx, 9));
    // 0x17ff5c: 0xa0a8005b  sb          $t0, 0x5B($a1)
    ctx->pc = 0x17ff5cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 91), (uint8_t)GPR_U32(ctx, 8));
    // 0x17ff60: 0x8c63fa38  lw          $v1, -0x5C8($v1)
    ctx->pc = 0x17ff60u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17ff64: 0x24630064  addiu       $v1, $v1, 0x64
    ctx->pc = 0x17ff64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
    // 0x17ff68: 0xaca3005c  sw          $v1, 0x5C($a1)
    ctx->pc = 0x17ff68u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 92), GPR_U32(ctx, 3));
    // 0x17ff6c: 0xaca00060  sw          $zero, 0x60($a1)
    ctx->pc = 0x17ff6cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 96), GPR_U32(ctx, 0));
    // 0x17ff70: 0x8c42fa38  lw          $v0, -0x5C8($v0)
    ctx->pc = 0x17ff70u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17ff74: 0x24510024  addiu       $s1, $v0, 0x24
    ctx->pc = 0x17ff74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x17ff78: 0xc067af4  jal         func_19EBD0
    ctx->pc = 0x17FF78u;
    SET_GPR_U32(ctx, 31, 0x17FF80u);
    ctx->pc = 0x17FF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FF78u;
    // 0x17ff7c: 0x24520030  addiu       $s2, $v0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EBD0u, 0x17FF78u, 0x17FF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FF80u;
label_17ff80:
    // 0x17ff80: 0x27b00074  addiu       $s0, $sp, 0x74
    ctx->pc = 0x17ff80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x17ff84: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x17ff84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17ff88: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x17ff88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17ff8c: 0x0  nop
    ctx->pc = 0x17ff8cu;
    // NOP
    // 0x17ff90: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x17ff90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17ff94: 0x45000096  bc1f        . + 4 + (0x96 << 2)
    ctx->pc = 0x17FF94u;
    {
        const bool branch_taken_0x17ff94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17ff94) {
            ctx->pc = 0x1801F0u;
            goto label_1801f0;
        }
    }
    ctx->pc = 0x17FF9Cu;
label_17ff9c:
    // 0x17ff9c: 0x1240001a  beqz        $s2, . + 4 + (0x1A << 2)
    ctx->pc = 0x17FF9Cu;
    {
        const bool branch_taken_0x17ff9c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ff9c) {
            ctx->pc = 0x180008u;
            goto label_180008;
        }
    }
    ctx->pc = 0x17FFA4u;
    // 0x17ffa4: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x17ffa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x17ffa8: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x17ffa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x17ffac: 0xc067b0c  jal         func_19EC30
    ctx->pc = 0x17FFACu;
    SET_GPR_U32(ctx, 31, 0x17FFB4u);
    ctx->pc = 0x17FFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FFACu;
    // 0x17ffb0: 0xc7b40070  lwc1        $f20, 0x70($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC30u, 0x17FFACu, 0x17FFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FFB4u;
label_17ffb4:
    // 0x17ffb4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x17ffb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17ffb8: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x17ffb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x17ffbc: 0x4482b000  mtc1        $v0, $f22
    ctx->pc = 0x17ffbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x17ffc0: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x17ffc0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x17ffc4: 0x4614a81c  madd.s      $f0, $f21, $f20
    ctx->pc = 0x17ffc4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[20]));
    // 0x17ffc8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x17ffc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x17ffcc: 0xc067b08  jal         func_19EC20
    ctx->pc = 0x17FFCCu;
    SET_GPR_U32(ctx, 31, 0x17FFD4u);
    ctx->pc = 0x17FFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FFCCu;
    // 0x17ffd0: 0xc6140000  lwc1        $f20, 0x0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC20u, 0x17FFCCu, 0x17FFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FFD4u;
label_17ffd4:
    // 0x17ffd4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x17ffd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17ffd8: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x17ffd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x17ffdc: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x17ffdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x17ffe0: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x17ffe0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x17ffe4: 0x4614b01c  madd.s      $f0, $f22, $f20
    ctx->pc = 0x17ffe4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[22], ctx->f[20]));
    // 0x17ffe8: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x17ffe8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x17ffec: 0xc067b04  jal         func_19EC10
    ctx->pc = 0x17FFECu;
    SET_GPR_U32(ctx, 31, 0x17FFF4u);
    ctx->pc = 0x17FFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FFECu;
    // 0x17fff0: 0xc7b40078  lwc1        $f20, 0x78($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC10u, 0x17FFECu, 0x17FFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FFF4u;
label_17fff4:
    // 0x17fff4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x17fff4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17fff8: 0x0  nop
    ctx->pc = 0x17fff8u;
    // NOP
    // 0x17fffc: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x17fffcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x180000: 0x4614a81c  madd.s      $f0, $f21, $f20
    ctx->pc = 0x180000u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[20]));
    // 0x180004: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x180004u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
label_180008:
    // 0x180008: 0x1220001d  beqz        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x180008u;
    {
        const bool branch_taken_0x180008 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x180008) {
            ctx->pc = 0x180080u;
            goto label_180080;
        }
    }
    ctx->pc = 0x180010u;
    // 0x180010: 0x3c0245da  lui         $v0, 0x45DA
    ctx->pc = 0x180010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17882 << 16));
    // 0x180014: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x180014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x180018: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x180018u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x18001c: 0xc067b0c  jal         func_19EC30
    ctx->pc = 0x18001Cu;
    SET_GPR_U32(ctx, 31, 0x180024u);
    ctx->pc = 0x180020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18001Cu;
    // 0x180020: 0xc7b40070  lwc1        $f20, 0x70($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC30u, 0x18001Cu, 0x180024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180024u;
label_180024:
    // 0x180024: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x180024u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x180028: 0x3c0245da  lui         $v0, 0x45DA
    ctx->pc = 0x180028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17882 << 16));
    // 0x18002c: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x18002cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x180030: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x180030u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x180034: 0x4614a81c  madd.s      $f0, $f21, $f20
    ctx->pc = 0x180034u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[20]));
    // 0x180038: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x180038u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x18003c: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x18003cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x180040: 0xc067b08  jal         func_19EC20
    ctx->pc = 0x180040u;
    SET_GPR_U32(ctx, 31, 0x180048u);
    ctx->pc = 0x180044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180040u;
    // 0x180044: 0xc6140000  lwc1        $f20, 0x0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC20u, 0x180040u, 0x180048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180048u;
label_180048:
    // 0x180048: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x180048u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18004c: 0x3c0245da  lui         $v0, 0x45DA
    ctx->pc = 0x18004cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17882 << 16));
    // 0x180050: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x180050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x180054: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x180054u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x180058: 0x4614a81c  madd.s      $f0, $f21, $f20
    ctx->pc = 0x180058u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[20]));
    // 0x18005c: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x18005cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x180060: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x180060u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x180064: 0xc067b04  jal         func_19EC10
    ctx->pc = 0x180064u;
    SET_GPR_U32(ctx, 31, 0x18006Cu);
    ctx->pc = 0x180068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180064u;
    // 0x180068: 0xc7b40078  lwc1        $f20, 0x78($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC10u, 0x180064u, 0x18006Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18006Cu;
label_18006c:
    // 0x18006c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x18006cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x180070: 0x0  nop
    ctx->pc = 0x180070u;
    // NOP
    // 0x180074: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x180074u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x180078: 0x4614a81c  madd.s      $f0, $f21, $f20
    ctx->pc = 0x180078u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[20]));
    // 0x18007c: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x18007cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_180080:
    // 0x180080: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x180080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x180084: 0x27a30084  addiu       $v1, $sp, 0x84
    ctx->pc = 0x180084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x180088: 0x8c44fa38  lw          $a0, -0x5C8($v0)
    ctx->pc = 0x180088u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x18008c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x18008cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180090: 0x27b10094  addiu       $s1, $sp, 0x94
    ctx->pc = 0x180090u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x180094: 0x27b00098  addiu       $s0, $sp, 0x98
    ctx->pc = 0x180094u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x180098: 0xc4850024  lwc1        $f5, 0x24($a0)
    ctx->pc = 0x180098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18009c: 0x27a20088  addiu       $v0, $sp, 0x88
    ctx->pc = 0x18009cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1800a0: 0xc480003c  lwc1        $f0, 0x3C($a0)
    ctx->pc = 0x1800a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1800a4: 0x2492003c  addiu       $s2, $a0, 0x3C
    ctx->pc = 0x1800a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
    // 0x1800a8: 0xc4840028  lwc1        $f4, 0x28($a0)
    ctx->pc = 0x1800a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1800ac: 0x24930064  addiu       $s3, $a0, 0x64
    ctx->pc = 0x1800acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 100));
    // 0x1800b0: 0xc482002c  lwc1        $f2, 0x2C($a0)
    ctx->pc = 0x1800b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1800b4: 0xc4830040  lwc1        $f3, 0x40($a0)
    ctx->pc = 0x1800b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1800b8: 0xc4810044  lwc1        $f1, 0x44($a0)
    ctx->pc = 0x1800b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1800bc: 0x46002801  sub.s       $f0, $f5, $f0
    ctx->pc = 0x1800bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
    // 0x1800c0: 0xe7a40084  swc1        $f4, 0x84($sp)
    ctx->pc = 0x1800c0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1800c4: 0xe7a20088  swc1        $f2, 0x88($sp)
    ctx->pc = 0x1800c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1800c8: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x1800c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1800cc: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x1800ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1800d0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1800d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1800d4: 0x46031541  sub.s       $f21, $f2, $f3
    ctx->pc = 0x1800d4u;
    ctx->f[21] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x1800d8: 0x46010501  sub.s       $f20, $f0, $f1
    ctx->pc = 0x1800d8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1800dc: 0xe4750000  swc1        $f21, 0x0($v1)
    ctx->pc = 0x1800dcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1800e0: 0xe4540000  swc1        $f20, 0x0($v0)
    ctx->pc = 0x1800e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1800e4:
    // 0x1800e4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1800e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1800e8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1800e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1800ec: 0xc05345c  jal         func_14D170
    ctx->pc = 0x1800ECu;
    SET_GPR_U32(ctx, 31, 0x1800F4u);
    ctx->pc = 0x1800F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1800ECu;
    // 0x1800f0: 0xc6560000  lwc1        $f22, 0x0($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1800ECu, 0x1800F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1800F4u;
label_1800f4:
    // 0x1800f4: 0x4600b042  mul.s       $f1, $f22, $f0
    ctx->pc = 0x1800f4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x1800f8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1800f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1800fc: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x1800fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180100: 0x46160841  sub.s       $f1, $f1, $f22
    ctx->pc = 0x180100u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[22]);
    // 0x180104: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x180104u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x180108: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x180108u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18010c: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x18010cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x180110: 0xc05345c  jal         func_14D170
    ctx->pc = 0x180110u;
    SET_GPR_U32(ctx, 31, 0x180118u);
    ctx->pc = 0x180114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180110u;
    // 0x180114: 0xc6560004  lwc1        $f22, 0x4($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x180110u, 0x180118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180118u;
label_180118:
    // 0x180118: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x180118u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x18011c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x18011cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x180120: 0x46160001  sub.s       $f0, $f0, $f22
    ctx->pc = 0x180120u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
    // 0x180124: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x180124u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x180128: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x180128u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x18012c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18012cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x180130: 0xc05345c  jal         func_14D170
    ctx->pc = 0x180130u;
    SET_GPR_U32(ctx, 31, 0x180138u);
    ctx->pc = 0x180134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180130u;
    // 0x180134: 0xc6560008  lwc1        $f22, 0x8($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x180130u, 0x180138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180138u;
label_180138:
    // 0x180138: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x180138u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x18013c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18013cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180140: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x180140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x180144: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x180144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x180148: 0x46160001  sub.s       $f0, $f0, $f22
    ctx->pc = 0x180148u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
    // 0x18014c: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x18014cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x180150: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x180150u;
    SET_GPR_U32(ctx, 31, 0x180158u);
    ctx->pc = 0x180154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180150u;
    // 0x180154: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x180150u, 0x180158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180158u;
label_180158:
    // 0x180158: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18015c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x18015cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x180160: 0x8c66fa38  lw          $a2, -0x5C8($v1)
    ctx->pc = 0x180160u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180164: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x180164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180168: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x180168u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18016c: 0x2a850048  slti        $a1, $s4, 0x48
    ctx->pc = 0x18016cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)72) ? 1 : 0);
    // 0x180170: 0xc4c10018  lwc1        $f1, 0x18($a2)
    ctx->pc = 0x180170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180174: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180178: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x180178u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18017c: 0xe6600018  swc1        $f0, 0x18($s3)
    ctx->pc = 0x18017cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
    // 0x180180: 0x8c84fa38  lw          $a0, -0x5C8($a0)
    ctx->pc = 0x180180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294965816)));
    // 0x180184: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x180184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180188: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x180188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18018c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x18018cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x180190: 0xe660001c  swc1        $f0, 0x1C($s3)
    ctx->pc = 0x180190u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
    // 0x180194: 0x8c63fa38  lw          $v1, -0x5C8($v1)
    ctx->pc = 0x180194u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180198: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x180198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18019c: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x18019cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1801a0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1801a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1801a4: 0xe6600020  swc1        $f0, 0x20($s3)
    ctx->pc = 0x1801a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 32), bits); }
    // 0x1801a8: 0x14a0ffce  bnez        $a1, . + 4 + (-0x32 << 2)
    ctx->pc = 0x1801A8u;
    {
        const bool branch_taken_0x1801a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1801ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1801A8u;
        // 0x1801ac: 0x26730030  addiu       $s3, $s3, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1801a8) {
            ctx->pc = 0x1800E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1800e4;
        }
    }
    ctx->pc = 0x1801B0u;
    // 0x1801b0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1801B0u;
    {
        const bool branch_taken_0x1801b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1801B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1801B0u;
        // 0x1801b4: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1801b0) {
            ctx->pc = 0x1801FCu;
            goto label_1801fc;
        }
    }
    ctx->pc = 0x1801B8u;
label_1801b8:
    // 0x1801b8: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x1801B8u;
    SET_GPR_U32(ctx, 31, 0x1801C0u);
    ctx->pc = 0x1801BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1801B8u;
    // 0x1801bc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x1801B8u, 0x1801C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1801C0u;
label_1801c0:
    // 0x1801c0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1801c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1801c4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1801C4u;
    {
        const bool branch_taken_0x1801c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1801c4) {
            ctx->pc = 0x1801DCu;
            goto label_1801dc;
        }
    }
    ctx->pc = 0x1801CCu;
    // 0x1801cc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1801ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1801d0: 0x8c42fa38  lw          $v0, -0x5C8($v0)
    ctx->pc = 0x1801d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x1801d4: 0x1000ff14  b           . + 4 + (-0xEC << 2)
    ctx->pc = 0x1801D4u;
    {
        const bool branch_taken_0x1801d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1801D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1801D4u;
        // 0x1801d8: 0xa4400000  sh          $zero, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1801d4) {
            ctx->pc = 0x17FE28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17fe28;
        }
    }
    ctx->pc = 0x1801DCu;
label_1801dc:
    // 0x1801dc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1801dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1801e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1801e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1801e4: 0x8c42fa38  lw          $v0, -0x5C8($v0)
    ctx->pc = 0x1801e4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x1801e8: 0x1000ff0f  b           . + 4 + (-0xF1 << 2)
    ctx->pc = 0x1801E8u;
    {
        const bool branch_taken_0x1801e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1801ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1801E8u;
        // 0x1801ec: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1801e8) {
            ctx->pc = 0x17FE28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17fe28;
        }
    }
    ctx->pc = 0x1801F0u;
label_1801f0:
    // 0x1801f0: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
    ctx->pc = 0x1801F0u;
    {
        const bool branch_taken_0x1801f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1801F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1801F0u;
        // 0x1801f4: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1801f0) {
            ctx->pc = 0x17FF9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17ff9c;
        }
    }
    ctx->pc = 0x1801F8u;
label_1801f8:
    // 0x1801f8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1801f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1801fc:
    // 0x1801fc: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1801fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x180200: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x180200u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x180204: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x180204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x180208: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x180208u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18020c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18020cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x180210: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x180210u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x180214: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x180214u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x180218: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x180218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18021c: 0x3e00008  jr          $ra
    ctx->pc = 0x18021Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18021Cu;
        // 0x180220: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18021Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180224u;
    // 0x180224: 0x0  nop
    ctx->pc = 0x180224u;
    // NOP
    // 0x180228: 0x0  nop
    ctx->pc = 0x180228u;
    // NOP
    // 0x18022c: 0x0  nop
    ctx->pc = 0x18022cu;
    // NOP
    ctx->pc = 0x180230u;
}
