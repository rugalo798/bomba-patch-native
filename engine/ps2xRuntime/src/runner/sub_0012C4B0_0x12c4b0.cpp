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

// Function: sub_0012C4B0
// Address: 0x12c4b0 - 0x12c730
void sub_0012C4B0_0x12c4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C4B0_0x12c4b0");
#endif

    switch (ctx->pc) {
        case 0x12c500u: goto label_12c500;
        case 0x12c544u: goto label_12c544;
        case 0x12c588u: goto label_12c588;
        case 0x12c5ccu: goto label_12c5cc;
        case 0x12c610u: goto label_12c610;
        case 0x12c654u: goto label_12c654;
        case 0x12c688u: goto label_12c688;
        case 0x12c6b8u: goto label_12c6b8;
        case 0x12c6c8u: goto label_12c6c8;
        case 0x12c6d4u: goto label_12c6d4;
        case 0x12c6e0u: goto label_12c6e0;
        case 0x12c6ecu: goto label_12c6ec;
        case 0x12c6f8u: goto label_12c6f8;
        case 0x12c704u: goto label_12c704;
        case 0x12c710u: goto label_12c710;
        case 0x12c71cu: goto label_12c71c;
        case 0x12c728u: goto label_12c728;
        default: break;
    }

    ctx->pc = 0x12c4b0u;

    // 0x12c4b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12c4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12c4b4: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x12c4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x12c4b8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x12c4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x12c4bc: 0x94680002  lhu         $t0, 0x2($v1)
    ctx->pc = 0x12c4bcu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x12c4c0: 0x11000081  beqz        $t0, . + 4 + (0x81 << 2)
    ctx->pc = 0x12C4C0u;
    {
        const bool branch_taken_0x12c4c0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c4c0) {
            ctx->pc = 0x12C6C8u;
            goto label_12c6c8;
        }
    }
    ctx->pc = 0x12C4C8u;
    // 0x12c4c8: 0x833c3  sra         $a2, $t0, 15
    ctx->pc = 0x12c4c8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 8), 15));
    // 0x12c4cc: 0x82a83  sra         $a1, $t0, 10
    ctx->pc = 0x12c4ccu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 8), 10));
    // 0x12c4d0: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x12c4d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x12c4d4: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x12c4d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x12c4d8: 0x63fc0  sll         $a3, $a2, 31
    ctx->pc = 0x12c4d8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 31));
    // 0x12c4dc: 0x24a50070  addiu       $a1, $a1, 0x70
    ctx->pc = 0x12c4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 112));
    // 0x12c4e0: 0x535c0  sll         $a2, $a1, 23
    ctx->pc = 0x12c4e0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 23));
    // 0x12c4e4: 0x310503ff  andi        $a1, $t0, 0x3FF
    ctx->pc = 0x12c4e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1023);
    // 0x12c4e8: 0xe63025  or          $a2, $a3, $a2
    ctx->pc = 0x12c4e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x12c4ec: 0x52b40  sll         $a1, $a1, 13
    ctx->pc = 0x12c4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 13));
    // 0x12c4f0: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12c4f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12c4f4: 0xafa5001c  sw          $a1, 0x1C($sp)
    ctx->pc = 0x12c4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
    // 0x12c4f8: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x12c4f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c4fc: 0xe48000a0  swc1        $f0, 0xA0($a0)
    ctx->pc = 0x12c4fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 160), bits); }
label_12c500:
    // 0x12c500: 0x94680004  lhu         $t0, 0x4($v1)
    ctx->pc = 0x12c500u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x12c504: 0x11000073  beqz        $t0, . + 4 + (0x73 << 2)
    ctx->pc = 0x12C504u;
    {
        const bool branch_taken_0x12c504 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c504) {
            ctx->pc = 0x12C6D4u;
            goto label_12c6d4;
        }
    }
    ctx->pc = 0x12C50Cu;
    // 0x12c50c: 0x833c3  sra         $a2, $t0, 15
    ctx->pc = 0x12c50cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 8), 15));
    // 0x12c510: 0x82a83  sra         $a1, $t0, 10
    ctx->pc = 0x12c510u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 8), 10));
    // 0x12c514: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x12c514u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x12c518: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x12c518u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x12c51c: 0x63fc0  sll         $a3, $a2, 31
    ctx->pc = 0x12c51cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 31));
    // 0x12c520: 0x24a50070  addiu       $a1, $a1, 0x70
    ctx->pc = 0x12c520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 112));
    // 0x12c524: 0x535c0  sll         $a2, $a1, 23
    ctx->pc = 0x12c524u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 23));
    // 0x12c528: 0x310503ff  andi        $a1, $t0, 0x3FF
    ctx->pc = 0x12c528u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1023);
    // 0x12c52c: 0xe63025  or          $a2, $a3, $a2
    ctx->pc = 0x12c52cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x12c530: 0x52b40  sll         $a1, $a1, 13
    ctx->pc = 0x12c530u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 13));
    // 0x12c534: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12c534u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12c538: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x12c538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x12c53c: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x12c53cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c540: 0xe48000a4  swc1        $f0, 0xA4($a0)
    ctx->pc = 0x12c540u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 164), bits); }
label_12c544:
    // 0x12c544: 0x94680006  lhu         $t0, 0x6($v1)
    ctx->pc = 0x12c544u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x12c548: 0x11000065  beqz        $t0, . + 4 + (0x65 << 2)
    ctx->pc = 0x12C548u;
    {
        const bool branch_taken_0x12c548 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c548) {
            ctx->pc = 0x12C6E0u;
            goto label_12c6e0;
        }
    }
    ctx->pc = 0x12C550u;
    // 0x12c550: 0x833c3  sra         $a2, $t0, 15
    ctx->pc = 0x12c550u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 8), 15));
    // 0x12c554: 0x82a83  sra         $a1, $t0, 10
    ctx->pc = 0x12c554u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 8), 10));
    // 0x12c558: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x12c558u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x12c55c: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x12c55cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x12c560: 0x63fc0  sll         $a3, $a2, 31
    ctx->pc = 0x12c560u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 31));
    // 0x12c564: 0x24a50070  addiu       $a1, $a1, 0x70
    ctx->pc = 0x12c564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 112));
    // 0x12c568: 0x535c0  sll         $a2, $a1, 23
    ctx->pc = 0x12c568u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 23));
    // 0x12c56c: 0x310503ff  andi        $a1, $t0, 0x3FF
    ctx->pc = 0x12c56cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1023);
    // 0x12c570: 0xe63025  or          $a2, $a3, $a2
    ctx->pc = 0x12c570u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x12c574: 0x52b40  sll         $a1, $a1, 13
    ctx->pc = 0x12c574u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 13));
    // 0x12c578: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12c578u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12c57c: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x12c57cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x12c580: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x12c580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c584: 0xe48000a8  swc1        $f0, 0xA8($a0)
    ctx->pc = 0x12c584u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 168), bits); }
label_12c588:
    // 0x12c588: 0x9468000a  lhu         $t0, 0xA($v1)
    ctx->pc = 0x12c588u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x12c58c: 0x11000057  beqz        $t0, . + 4 + (0x57 << 2)
    ctx->pc = 0x12C58Cu;
    {
        const bool branch_taken_0x12c58c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c58c) {
            ctx->pc = 0x12C6ECu;
            goto label_12c6ec;
        }
    }
    ctx->pc = 0x12C594u;
    // 0x12c594: 0x833c3  sra         $a2, $t0, 15
    ctx->pc = 0x12c594u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 8), 15));
    // 0x12c598: 0x82a83  sra         $a1, $t0, 10
    ctx->pc = 0x12c598u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 8), 10));
    // 0x12c59c: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x12c59cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x12c5a0: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x12c5a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x12c5a4: 0x63fc0  sll         $a3, $a2, 31
    ctx->pc = 0x12c5a4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 31));
    // 0x12c5a8: 0x24a50070  addiu       $a1, $a1, 0x70
    ctx->pc = 0x12c5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 112));
    // 0x12c5ac: 0x535c0  sll         $a2, $a1, 23
    ctx->pc = 0x12c5acu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 23));
    // 0x12c5b0: 0x310503ff  andi        $a1, $t0, 0x3FF
    ctx->pc = 0x12c5b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1023);
    // 0x12c5b4: 0xe63025  or          $a2, $a3, $a2
    ctx->pc = 0x12c5b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x12c5b8: 0x52b40  sll         $a1, $a1, 13
    ctx->pc = 0x12c5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 13));
    // 0x12c5bc: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12c5bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12c5c0: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x12c5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x12c5c4: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x12c5c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c5c8: 0xe48000b0  swc1        $f0, 0xB0($a0)
    ctx->pc = 0x12c5c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 176), bits); }
label_12c5cc:
    // 0x12c5cc: 0x9468000c  lhu         $t0, 0xC($v1)
    ctx->pc = 0x12c5ccu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x12c5d0: 0x11000049  beqz        $t0, . + 4 + (0x49 << 2)
    ctx->pc = 0x12C5D0u;
    {
        const bool branch_taken_0x12c5d0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c5d0) {
            ctx->pc = 0x12C6F8u;
            goto label_12c6f8;
        }
    }
    ctx->pc = 0x12C5D8u;
    // 0x12c5d8: 0x833c3  sra         $a2, $t0, 15
    ctx->pc = 0x12c5d8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 8), 15));
    // 0x12c5dc: 0x82a83  sra         $a1, $t0, 10
    ctx->pc = 0x12c5dcu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 8), 10));
    // 0x12c5e0: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x12c5e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x12c5e4: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x12c5e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x12c5e8: 0x63fc0  sll         $a3, $a2, 31
    ctx->pc = 0x12c5e8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 31));
    // 0x12c5ec: 0x24a50070  addiu       $a1, $a1, 0x70
    ctx->pc = 0x12c5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 112));
    // 0x12c5f0: 0x535c0  sll         $a2, $a1, 23
    ctx->pc = 0x12c5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 23));
    // 0x12c5f4: 0x310503ff  andi        $a1, $t0, 0x3FF
    ctx->pc = 0x12c5f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1023);
    // 0x12c5f8: 0xe63025  or          $a2, $a3, $a2
    ctx->pc = 0x12c5f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x12c5fc: 0x52b40  sll         $a1, $a1, 13
    ctx->pc = 0x12c5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 13));
    // 0x12c600: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12c600u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12c604: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x12c604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x12c608: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x12c608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c60c: 0xe48000b4  swc1        $f0, 0xB4($a0)
    ctx->pc = 0x12c60cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 180), bits); }
label_12c610:
    // 0x12c610: 0x9468000e  lhu         $t0, 0xE($v1)
    ctx->pc = 0x12c610u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x12c614: 0x1100003b  beqz        $t0, . + 4 + (0x3B << 2)
    ctx->pc = 0x12C614u;
    {
        const bool branch_taken_0x12c614 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c614) {
            ctx->pc = 0x12C704u;
            goto label_12c704;
        }
    }
    ctx->pc = 0x12C61Cu;
    // 0x12c61c: 0x833c3  sra         $a2, $t0, 15
    ctx->pc = 0x12c61cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 8), 15));
    // 0x12c620: 0x82a83  sra         $a1, $t0, 10
    ctx->pc = 0x12c620u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 8), 10));
    // 0x12c624: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x12c624u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x12c628: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x12c628u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x12c62c: 0x63fc0  sll         $a3, $a2, 31
    ctx->pc = 0x12c62cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 31));
    // 0x12c630: 0x24a50070  addiu       $a1, $a1, 0x70
    ctx->pc = 0x12c630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 112));
    // 0x12c634: 0x535c0  sll         $a2, $a1, 23
    ctx->pc = 0x12c634u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 23));
    // 0x12c638: 0x310503ff  andi        $a1, $t0, 0x3FF
    ctx->pc = 0x12c638u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1023);
    // 0x12c63c: 0xe63025  or          $a2, $a3, $a2
    ctx->pc = 0x12c63cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x12c640: 0x52b40  sll         $a1, $a1, 13
    ctx->pc = 0x12c640u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 13));
    // 0x12c644: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12c644u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12c648: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x12c648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x12c64c: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x12c64cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c650: 0xe48000b8  swc1        $f0, 0xB8($a0)
    ctx->pc = 0x12c650u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 184), bits); }
label_12c654:
    // 0x12c654: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x12c654u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12c658: 0x10a0002d  beqz        $a1, . + 4 + (0x2D << 2)
    ctx->pc = 0x12C658u;
    {
        const bool branch_taken_0x12c658 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c658) {
            ctx->pc = 0x12C710u;
            goto label_12c710;
        }
    }
    ctx->pc = 0x12C660u;
    // 0x12c660: 0x532c3  sra         $a2, $a1, 11
    ctx->pc = 0x12c660u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 5), 11));
    // 0x12c664: 0x30c6001f  andi        $a2, $a2, 0x1F
    ctx->pc = 0x12c664u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x12c668: 0x30a507ff  andi        $a1, $a1, 0x7FF
    ctx->pc = 0x12c668u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2047);
    // 0x12c66c: 0x24c60070  addiu       $a2, $a2, 0x70
    ctx->pc = 0x12c66cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 112));
    // 0x12c670: 0x52b00  sll         $a1, $a1, 12
    ctx->pc = 0x12c670u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 12));
    // 0x12c674: 0x635c0  sll         $a2, $a2, 23
    ctx->pc = 0x12c674u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 23));
    // 0x12c678: 0xc52825  or          $a1, $a2, $a1
    ctx->pc = 0x12c678u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x12c67c: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x12c67cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x12c680: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x12c680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12c684: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x12c684u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_12c688:
    // 0x12c688: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x12C688u;
    {
        const bool branch_taken_0x12c688 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c688) {
            ctx->pc = 0x12C71Cu;
            goto label_12c71c;
        }
    }
    ctx->pc = 0x12C690u;
    // 0x12c690: 0x32ac3  sra         $a1, $v1, 11
    ctx->pc = 0x12c690u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 11));
    // 0x12c694: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x12c694u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x12c698: 0x306307ff  andi        $v1, $v1, 0x7FF
    ctx->pc = 0x12c698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2047);
    // 0x12c69c: 0x24a50070  addiu       $a1, $a1, 0x70
    ctx->pc = 0x12c69cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 112));
    // 0x12c6a0: 0x31b00  sll         $v1, $v1, 12
    ctx->pc = 0x12c6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
    // 0x12c6a4: 0x52dc0  sll         $a1, $a1, 23
    ctx->pc = 0x12c6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 23));
    // 0x12c6a8: 0xa31825  or          $v1, $a1, $v1
    ctx->pc = 0x12c6a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x12c6ac: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x12c6acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x12c6b0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x12c6b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c6b4: 0x46020041  sub.s       $f1, $f0, $f2
    ctx->pc = 0x12c6b4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_12c6b8:
    // 0x12c6b8: 0x46026001  sub.s       $f0, $f12, $f2
    ctx->pc = 0x12c6b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[2]);
    // 0x12c6bc: 0xe48100c8  swc1        $f1, 0xC8($a0)
    ctx->pc = 0x12c6bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 200), bits); }
    // 0x12c6c0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x12C6C0u;
    {
        const bool branch_taken_0x12c6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C6C0u;
        // 0x12c6c4: 0xe48000cc  swc1        $f0, 0xCC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 204), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c6c0) {
            ctx->pc = 0x12C728u;
            goto label_12c728;
        }
    }
    ctx->pc = 0x12C6C8u;
label_12c6c8:
    // 0x12c6c8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12c6c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12c6cc: 0x1000ff8c  b           . + 4 + (-0x74 << 2)
    ctx->pc = 0x12C6CCu;
    {
        const bool branch_taken_0x12c6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C6CCu;
        // 0x12c6d0: 0xe48000a0  swc1        $f0, 0xA0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c6cc) {
            ctx->pc = 0x12C500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c500;
        }
    }
    ctx->pc = 0x12C6D4u;
label_12c6d4:
    // 0x12c6d4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12c6d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12c6d8: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
    ctx->pc = 0x12C6D8u;
    {
        const bool branch_taken_0x12c6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C6D8u;
        // 0x12c6dc: 0xe48000a4  swc1        $f0, 0xA4($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 164), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c6d8) {
            ctx->pc = 0x12C544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c544;
        }
    }
    ctx->pc = 0x12C6E0u;
label_12c6e0:
    // 0x12c6e0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12c6e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12c6e4: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x12C6E4u;
    {
        const bool branch_taken_0x12c6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C6E4u;
        // 0x12c6e8: 0xe48000a8  swc1        $f0, 0xA8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c6e4) {
            ctx->pc = 0x12C588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c588;
        }
    }
    ctx->pc = 0x12C6ECu;
label_12c6ec:
    // 0x12c6ec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12c6ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12c6f0: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x12C6F0u;
    {
        const bool branch_taken_0x12c6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C6F0u;
        // 0x12c6f4: 0xe48000b0  swc1        $f0, 0xB0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 176), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c6f0) {
            ctx->pc = 0x12C5CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c5cc;
        }
    }
    ctx->pc = 0x12C6F8u;
label_12c6f8:
    // 0x12c6f8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12c6f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12c6fc: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x12C6FCu;
    {
        const bool branch_taken_0x12c6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C6FCu;
        // 0x12c700: 0xe48000b4  swc1        $f0, 0xB4($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 180), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c6fc) {
            ctx->pc = 0x12C610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c610;
        }
    }
    ctx->pc = 0x12C704u;
label_12c704:
    // 0x12c704: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12c704u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12c708: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x12C708u;
    {
        const bool branch_taken_0x12c708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C708u;
        // 0x12c70c: 0xe48000b8  swc1        $f0, 0xB8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 184), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c708) {
            ctx->pc = 0x12C654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c654;
        }
    }
    ctx->pc = 0x12C710u;
label_12c710:
    // 0x12c710: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x12c710u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x12c714: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x12C714u;
    {
        const bool branch_taken_0x12c714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C714u;
        // 0x12c718: 0x94630008  lhu         $v1, 0x8($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c714) {
            ctx->pc = 0x12C688u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c688;
        }
    }
    ctx->pc = 0x12C71Cu;
label_12c71c:
    // 0x12c71c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12c71cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12c720: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x12C720u;
    {
        const bool branch_taken_0x12c720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C720u;
        // 0x12c724: 0x46020041  sub.s       $f1, $f0, $f2 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c720) {
            ctx->pc = 0x12C6B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c6b8;
        }
    }
    ctx->pc = 0x12C728u;
label_12c728:
    // 0x12c728: 0x3e00008  jr          $ra
    ctx->pc = 0x12C728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C728u;
        // 0x12c72c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C730u;
}
